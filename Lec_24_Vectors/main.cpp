#include<iostream>
#include<vector>
using namespace std;

struct Vertex{
    float x,y,z;
    Vertex(float x, float y, float z)
    : x(x), y(y),z(z)
    {}

    //Copy Constructor;
    Vertex(const Vertex& vertex)
        : x(vertex.x),y(vertex.y), z(vertex.z)
        {
            cout<<"copied"<<endl;
        }
    
};
 
int main(){
    vector<Vertex> vertices;
    vertices.reserve(3);
    vertices.emplace_back(1,2,3); 
    vertices.push_back(Vertex(4,5,6));
    vertices.push_back(Vertex(7,8,9));
} 