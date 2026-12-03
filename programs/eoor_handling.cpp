#include<iostream>
using namespace std;
class divide{
    public:
        int div(int a, int b){
            if (b==0){
                throw b;
            }
            return a/b;
}};
int main(){
    divide d;
    int a,b;
    cout<<"Enter the number a ";
    cin>>a;
    cout<<"\n Enter the number b";
    cin>>b;
    try{
        cout<<"Result: "<<d.div(a,b);
    }
    catch(int){
        cout<<"Exception: Division by zero"<<endl;
    }
    return 0;
}