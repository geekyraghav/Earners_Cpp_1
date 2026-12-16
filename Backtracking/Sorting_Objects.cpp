#include<iostream>
using namespace std;
class Student{
public:
    string name;
    int rno;
    float marks;
};
void print(vector<Student>& arr){
    for(Student s : arr) 
        cout<<s.name<<" "<<s.rno<<" "<<s.marks<<endl;
    cout<<endl;
}

static bool cmp(Student& a, Student& b){
    return (a.marks < b.marks);
}

int main(){
    Student s1 = {"raghav",76,7.1};
    Student s2 = {"yash",686,4};
    Student s3 = {"gaurav",129,8.3};
    Student s4 = {"akash",90,9.5};
    vector<Student> arr = {s1,s2,s3,s4};
    print(arr);
    sort(arr.begin(),arr.end(),cmp);
    print(arr);

}