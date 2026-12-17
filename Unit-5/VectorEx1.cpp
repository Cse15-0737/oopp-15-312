// Create a student class with roll, name and branch.
// Store any vector and show their details.
// - roll, name, branch, marks in private
// - contains a defualt and parameterized constructor.
// - show function to dispaly the details.
#include<bits/stdc++.h>

using namespace std;

class Student{
    private:
        int roll;
        string name;
        string branch;
        float marks;
    public:
        Student(){
            roll = 0;
            name = "";
            branch = "";
            marks = 0.0;
        }
        Student(int r, string n, string b, float m){
            roll = r;
            name = n;
            branch = b;
            marks = m;
        }
        void show(){
            cout<<"Roll: "<<roll<<" ";
            cout<<"Name: "<<name<<" ";
            cout<<"Branch: "<<branch<<" ";
            cout<<"Marks: "<<marks<<endl;
        }
};
int main(){
    vector<Student> students;
    students.push_back(Student(1, "Aryan", "CSE", 85.5));
    students.push_back(Student(2, "Mavi", "IT", 90.0));
    students.push_back(Student(3, "Saini", "ECE", 78.5));

    for(int i=0; i<students.size(); i++){
        students[i].show();
    }

return 0;
}