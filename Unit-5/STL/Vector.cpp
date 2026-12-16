#include<bits/stdc++.h>

using namespace std;
 void printV(vector<int> v){
    cout<<"Size: "<<v.size()<<endl;
    for(int i=0; i<v.size(); i++){
        cout<<v[i]<<",";
    }
    cout<<endl;
 }

int main(){
    vector<int>v1(5, 5); // Creates a vector of 5 integers, all initialized to 5
    printV(v1);
return 0;
}