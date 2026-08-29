//custom copy constructor 
#include <iostream>
#include <string.h>
using namespace std;
class Teacher {
private :
    string name;
    string dept;
   
public : 
    Teacher (string n,string d){
        name = n;
        dept = d;
        
    }
    Teacher(Teacher &orgObj){
        cout << "This is a custom copy constructor" << endl;
        this->name = orgObj.name;
        this->dept = orgObj.dept;
    }
 
    void getData(){
        cout << "Name is :" << name << endl;
        cout << "Dept is :" << dept << endl;
    }

};
int main(){
    Teacher t2("Sarthak Dewangan","DS");
    Teacher t3(t2);//copy constructor
    t3.getData();
    return 0;
}