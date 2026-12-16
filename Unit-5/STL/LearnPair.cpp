#include<bits/stdc++.h>

using namespace std;


int main(){
    pair<int, int> p1 = make_pair(10, 20);
    pair<int, string>p2 = {21, "Aaryan"}; //To store key value pairs.
    pair<string, int> marks[10]; //Stores 10 values of pair of string and number.
    marks[0] = {"Aaryan", 100};
    marks[1] = {"Mavi", 33};
    marks[2] = {"Saini", 90};

    swap(marks[1], marks[2]); //Swaps the value in an array.
    for(int i=0; i<3; i++){
        cout<<marks[i].first<<" "<<marks[i].second<<endl;
    }

    cout<<p1.first<<endl;
    cout<<p1.second<<endl;
    //cout<<p1<<endl;

    cout<<p2.first<<endl;
    cout<<p2.second<<endl;
    //cout<<p2<<endl;
return 0;
}