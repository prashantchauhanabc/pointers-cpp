#include<iostream>
using namespace std;
int main(){
    int  x=5;
    int* p1 =&x;      //datatype
    *p1 =70;       //x=10
    cout<<x<<endl;
}