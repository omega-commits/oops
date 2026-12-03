#include<iostream>
template<class T>
T maximum(T a,T b){
    if (a>b){
        return a;
    }
    else{
        return b;
    }
}
using namespace std;
int main(){
    int x=10; int b=20;
    cout<<"The maximum between the two numbers 10 and 20 is"<<maximum(x,b);

    return 0;
}