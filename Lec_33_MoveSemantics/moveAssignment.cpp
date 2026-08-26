#include <iostream>
#include <cstring>
#include <cstdint>
#include <utility>
/*This code demonstrates move semantics — how C++ can avoid unnecessary copies when a temporary object is being used, using the classes and moves we've been building toward this whole conversation. Let's trace through it completely.*/

using namespace std;

class String
{
public:
    String() = default;

    String(const char *string)
    {
        cout << "Created!" << endl;

        m_Size = strlen(string);
        m_Data = new char[m_Size + 1];

        memcpy(m_Data, string, m_Size + 1);
    }

    // Copy constructor
    String(const String &other)
    {
        cout << "Copied!" << endl;

        m_Size = other.m_Size;
        m_Data = new char[m_Size + 1];

        memcpy(m_Data, other.m_Data, m_Size + 1);
    }

    // Move constructor
    String(String &&other) noexcept
    {
        cout << "Moved!" << endl;

        // Steal the resources
        m_Data = other.m_Data;
        m_Size = other.m_Size;

        // Leave the old object in a safe state
        other.m_Data = nullptr;
        other.m_Size = 0;
    }


    //move assignemnt operator:
    String& operator=(String&& other) noexcept
    {
        cout << "Moved!" << endl;

        if(this != &other){
            delete[] m_Data;
            // Steal the resources
            m_Data = other.m_Data;
            m_Size = other.m_Size;

            // Leave the old object in a safe state
            other.m_Data = nullptr;
            other.m_Size = 0;
        }
        return *this;
    }




    ~String()
    {
        cout << "Destroyed!" << endl;
        delete[] m_Data;
    }
    void Print(){
        for(uint32_t i = 0;i<m_Size; i++){
            printf("%c", m_Data[i]);
        }
        cout<<endl;
    }
private:
    char *m_Data = nullptr;
    uint32_t m_Size = 0;
};

class Entity
{
public:
    // For lvalues: copy
    Entity(const String &name)
        : m_Name(name)
    {
    }

    // For rvalues: move
    Entity(String &&name)
        : m_Name(std::move(name))
    {
    }
    void PrintName(){
        m_Name.Print();
    }
private:
    String m_Name;
};
int main()
{
    String Apple = "Apple";
    String dest;

    cout << "Before move:\n";

    cout << "Apple: ";
    Apple.Print();

    cout << "dest: ";
    dest.Print();

    cout << "\nMoving Apple -> dest\n";
    dest = std::move(Apple);

    cout << "\nAfter move:\n";

    cout << "Apple: ";
    Apple.Print();

    cout << "dest: ";
    dest.Print();
}

/*
┌─────────────────────────────────────────────────────────────┐
│                    main() starts                              │
│         Entity entity(String("Tushar"));                       │
└───────────────────────────┬─────────────────────────────────┘
                            │
                            ▼
┌─────────────────────────────────────────────────────────────┐
│  STEP 1: Evaluate String("Tushar")                             │
│  ────────────────────────────────                              │
│  → Calls String(const char* string)                            │
│  → m_Size = strlen("Tushar") = 6                                │
│  → m_Data = new char[7]   (heap allocated)                     │
│  → memcpy copies "Tushar\0" into m_Data                        │
│  → prints: "Created!"                                          │
│  → Result: a TEMPORARY String object (rvalue), unnamed          │
└───────────────────────────┬─────────────────────────────────┘
                            │
                            ▼
┌─────────────────────────────────────────────────────────────┐
│  STEP 2: Pass temporary into Entity's constructor               │
│  ─────────────────────────────────────────────────             │
│  Compiler checks overloads:                                     │
│     Entity(const String&)   <- for lvalues (named objects)      │
│     Entity(String&&)         <- for rvalues (temporaries)        │
│                                                                  │
│  The temporary is an RVALUE → Entity(String&& name) is chosen   │
└───────────────────────────┬─────────────────────────────────┘
                            │
                            ▼
┌─────────────────────────────────────────────────────────────┐
│  STEP 3: Inside Entity(String&& name)                           │
│  ──────────────────────────────────                            │
│  : m_Name(std::move(name))                                      │
│                                                                  │
│  → std::move(name) casts 'name' to an rvalue                    │
│    (needed because 'name', even though type String&&,           │
│     is itself a named variable = lvalue inside the body)         │
│                                                                  │
│  → This forces String's MOVE constructor to be called           │
│    instead of the copy constructor                              │
└───────────────────────────┬─────────────────────────────────┘
                            │
                            ▼
┌─────────────────────────────────────────────────────────────┐
│  STEP 4: String(String&& other) runs  [MOVE CONSTRUCTOR]        │
│  ────────────────────────────────────────────────────           │
│  → prints: "Moved!"                                             │
│  → m_Name.m_Data = other.m_Data   (steal the pointer, NO copy)  │
│  → m_Name.m_Size = other.m_Size                                 │
│  → other.m_Data  = nullptr        (empty out the source)        │
│  → other.m_Size  = 0                                            │
│                                                                  │
│  Result: entity.m_Name now OWNS the "Tushar" data.               │
│          The original temporary's m_Data is now nullptr.         │
└───────────────────────────┬─────────────────────────────────┘
                            │
                            ▼
┌─────────────────────────────────────────────────────────────┐
│  STEP 5: Entity constructor body finishes                       │
│  → entity is now fully constructed                              │
│  → the temporary String from Step 1 is no longer needed          │
└───────────────────────────┬─────────────────────────────────┘
                            │
                            ▼
┌─────────────────────────────────────────────────────────────┐
│  STEP 6: Temporary String is destroyed                          │
│  ─────────────────────────────────                             │
│  → ~String() runs on the (now-emptied) temporary                │
│  → delete[] m_Data   → but m_Data is nullptr → SAFE, no-op       │
│  → prints: "Destroyed!"                                         │
└───────────────────────────┬─────────────────────────────────┘
                            │
                            ▼
┌─────────────────────────────────────────────────────────────┐
│  STEP 7: main() returns 0 → entity goes out of scope             │
│  ─────────────────────────────────────────────                  │
│  → ~Entity() runs (implicit/default)                            │
│  → this in turn destroys its member entity.m_Name                │
│  → ~String() runs on entity.m_Name                               │
│  → delete[] m_Data   → REAL data this time → actually freed      │
│  → prints: "Destroyed!"                                         │
└───────────────────────────┬─────────────────────────────────┘
                            │
                            ▼
                    ┌─────────────────┐
                    │  program ends    │
                    └─────────────────┘
*/