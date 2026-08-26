#include<iostream>
#include<unordered_map>
#include<vector>
using namespace std;

int main(){

    vector<int> values = {1,2,3,4,5};

    // for(int x: values){
    //     cout<<x<<endl;
    // }

    // for(vector<int>. ::iterator it = values.begin(); it!=values.end();it++){
    //     cout<<*it<<endl;
    // }

    unordered_map<string, int> map;
    map["tushar"] = 5;
    map["cpp"] = 2;

    using ScoreMap = unordered_map<string, int>;
    for(ScoreMap::const_iterator it = map.begin(); it != map.end(); it++){
        auto& key = it->first;
        auto& value = it->second;

        cout<<key<<" = "<<value<<endl;
    }

    //another way to deal with maps;
    for(auto kv: map){
        auto &key = kv.first;
        auto &value = kv.second;
        cout << key << " = " << value << endl;
    }
    
    cout<<endl;

    for(auto& [key, value]: map){
        cout << key << " = " << value << endl;
    }
}