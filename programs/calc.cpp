#include<iostream>
using namespace std;
class calc{
    private:
        double value1,value2;
    public:
        void setValue(double v1, double v2){
            value1=v1;
            value2=v2;
        }
        double add(){
            return value1+value2;
        }
        double substract(){
            return value1-value2;
        }
        double multiply(){
            return value1*value2;
        }
        double divide(){
            return value1/value2;
        }
};
int main(){
    calc c;
    cout<<"The is a caluculator program"<<endl;
    c.setValue(12.3,15.3);
    cout<<"Substraction "<<c.substract()<<endl;
    cout<<"Addition "<<c.add()<<endl;
    cout<<"Divide "<<c.divide()<<endl;
    cout<<"Multiplication "<<c.multiply()<<endl;
    return 0;
}