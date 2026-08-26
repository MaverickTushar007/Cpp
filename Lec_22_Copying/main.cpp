#include <iostream>
#include <cstring>

using namespace std;
class String
{
private:
    // Stores the length of the string
    unsigned int m_Size;

    // Pointer that will point to dynamically allocated memory
    // where our actual characters will be stored
    char *m_Buffer;

public:
    // Constructor
    // It receives a C-style string such as "Tushar"
    String(const char *string)

        // strlen() calculates the number of characters
        // excluding the null terminator '\0'
        //
        // "Tushar" -> 6 characters
        : m_Size(strlen(string)),

          // Allocate memory dynamically for the string
          //
          // We need m_Size + 1 because we also need
          // one extra space for the null terminator '\0'
          //
          // "Tushar" actually requires:
          // T u s h a r \0
          //  1 2 3 4 5 6  7
            m_Buffer(new char[m_Size + 1])
    {
        // Copy the characters from the input string
        // into our newly allocated memory.
        //
        // We copy m_Size characters because strlen()
        // does not include '\0'.
        memcpy(m_Buffer, string, m_Size);

        // Manually add the null terminator at the end.
        //
        // Without '\0', m_Buffer would NOT be a proper
        // C-style string, and cout could continue reading
        // memory beyond our allocated buffer.
        m_Buffer[m_Size] = '\0';
    }

    //copy comnstuctor;
    String(const String& other)
    : m_Size(other.m_Size)
    {   
        cout<<"Copied String"<<endl;
        m_Buffer = new char[m_Size + 1];
        memcpy(m_Buffer, other.m_Buffer, m_Size+1);
    }
    // Destructor
    //
    // m_Buffer was created using new[] above,
    // so we MUST release that memory using delete[].
    //
    // This prevents a memory leak.
    ~String()
    {
        delete[] m_Buffer;
    }

    char& operator[](unsigned int index){
        return m_Buffer[index];
    }
    // Declaring operator<< as a friend function.
    //
    // This allows operator<< to directly access the
    // private member m_Buffer.
    friend ostream &operator<<(ostream &stream, const String &string);
};

// Overloading the << operator
//
// Normally cout works with built-in types:
//
// cout << 10;
// cout << "Hello";
//
// But cout doesn't automatically know how to print
// our custom String object.
//
// So we define what:
//
// cout << string;
//
// should do.
ostream &operator<<(ostream &stream, const String &string)
{
    // Send the character buffer to the output stream.
    //
    // m_Buffer contains:
    // T u s h a r \0
    //
    // Because it is null-terminated, cout knows where
    // the string ends.
    stream << string.m_Buffer;

    // Return the stream.
    //
    // This allows operations such as:
    // cout << string << endl;
    //
    // because the stream can continue to be used.
    return stream;
}

void PrintString(const String& string){
    cout<< string <<endl;
}      
int main()
{
    // Create an object of our String class.
    //
    // The constructor receives "Tushar".
    String string = "Tushar"; 
    String second = string; // Both objects' m_Buffer point to the same memory.
    // shallow copy — it copies each member as-is.
    second[1] = 'a';

    //  Our overloaded << operator is called here.
    //
    //  Internally this becomes something like:
    //  operator<<(cout, string);
    //
    //  which prints string.m_Buffer.
    PrintString(string);
    PrintString(second);
}