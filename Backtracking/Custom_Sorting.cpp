#include<iostream>
using namespace std;
void print(vector<int>& arr){
    for(int ele : arr) 
        cout<<ele<<" ";
    cout<<endl;
}

static bool cmp(int& a, int& b){
    return (abs(a) < abs(b));
}

int main(){
    vector<int> arr = {6,1,-8,-4,9};
    print(arr);
    sort(arr.begin(),arr.end(),cmp);
    print(arr);

}