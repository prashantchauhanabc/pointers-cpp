#include<iostream>
using namespace std;
void change(int x){
    x=40;
}
int main(){
     int x=10;
    change(x);
    cout<<x<<endl;

}
