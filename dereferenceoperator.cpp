#include<iostream>
using namespace std;
int main(){
    int  x=5;
    int* p1 =&x;
    int* p2 =&x;
    cout<<p1<<" "<<&p1<<endl;
    cout<<p2<<" "<<&p2<<endl;
}