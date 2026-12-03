#include<iostream>
using namespace std;
class Cuboid{
    private:
        double length;
        double width;
        double height;
    public:
        void set(double l,double w,double h){
            length=l; width=w; height=h;
        }
        double volume(){
           return length*width*height; 
        }
        double surfaceArea(){
            return 2*(length*width+width*height+height*length);
        }
};
int main(){
    Cuboid c;
    c.set(12.2,3.4,10.2);
    cout<<"Volume "<<c.volume()<<endl;
    cout<<"surfaceArea "<<c.surfaceArea()<<endl;
    return 0;
}