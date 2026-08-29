#include <iostream>
#include <string.h>
using namespace std;
class Teacher {
private :
     double salary;
    //propertires
public : 
    string name;
    string dept;
    string subject;
   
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
};
int main(){
    Teacher t1;
    t1.name = "Sarthak Dewangan";
    cout << t1.name << endl ;
    t1.setSalary(25000);
    cout << t1.getSalary() << endl;
    return 0;

}