#include<iostream>
using namespace std;
class rectangle{
    private:
        double length, width;
    public:
        void set(double l,double w){
            length=l;
            width=w;
        }
        double area(){
            return length*width;
        }
        double perimeter(){
            return 2*(length+width);
        }
        
};
int main(){
    rectangle rec;
    rec.set(12.2,3.4);
    cout<<rec.area()<<endl;
    cout<<rec.perimeter()<<endl;
}