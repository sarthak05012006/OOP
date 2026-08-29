#include <iostream>
#include <string.h>
using namespace std;
class Teacher {
private :
     double salary;
      string name;
    string dept;
    string subject;
   
public : 
    Teacher (){//constructor
        cout << "my name is sarthak "<< endl;
    }
    Teacher (string n,string d){
        name = n;
        dept = d;
    }
    //methods 
    void changeDept(string newDept){
        dept = newDept;
    }

    void setSalary(int s){
        salary = s;
    }
    double getSalary(){
        return salary;
    }
    void getData(){
        cout << "Name is :" << name << endl;
        cout << "Dept is :" << dept << endl;
    }

};
int main(){
    Teacher t1;
    Teacher t2("Sarthak Dewangan","DS");
    //t2.getData();
    Teacher t3(t2);//copy constructor
    t3.getData();
   

}