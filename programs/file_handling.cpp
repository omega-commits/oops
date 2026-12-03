#include<iostream>
#include<fstream>
using namespace std;
int main(){
    ofstream fout;
    string name;
    int age;
    fout.open("student_details.txt");
    cout<<"Enter the student's Name";
    cin>>name;
    cout<<"\nEnter the age of the student";
    cin>>age;
    fout<<"The name of the student is "<<name<<endl;
    fout<<"The age of the student is "<<age;
    fout.close();
    ifstream fin;
    fin.open("student_details.txt");
    string line;
    cout<<"\n Data from student_details.txt file is"<<endl;
    while(getline(fin,line)){
        cout<<line<<endl;
    }
    fin.close();
    return 0;



}
