#include<iostream>
#include<string>
using namespace std;
class person{
    protected:
        string name;
        int age;
    public:
        person(string n, int a){
            name=n;
            age=a;
        }
};
class student: public person{
    private:
        int rollNumber;
        string course;
    public:
        student(string n,int a,int r,string c):person(n,a){
            rollNumber=r;
            course=c;
        }
    void displayStudentDetails(){
        cout<<"<---------------Student-Details------------------>"<<endl;
        cout<<"Name "<<name<<endl;
        cout<<"age "<<age<<endl;
        cout<<"RollNumber "<<rollNumber<<endl;
        cout<<"Course "<<course<<endl;
    }
};
int main(){
    student s1("manish-mandal",20,17,"B-Tech");
    s1.displayStudentDetails();
    return 0;
}