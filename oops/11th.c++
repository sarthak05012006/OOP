#include <iostream>
#include <string.h>
using namespace std;
class Person{
     public :
        string name;
        int age;

        Person(string name,int age){
            this->name = name;
            this->age = age;
        }
};
class student : public Person{
    public:
     int rollno;
     student(string name,int age,int rollno) : Person(name,age){
        this ->rollno = rollno;
     }
     void get_Info(){
        cout << "Name is :" << name << endl;
        cout << "Age is :" << age << endl;
        cout << "Roll no. is :"<< rollno <<endl;
     }
};
int main(){
    student s1("Rahul",21,1234);
    s1.get_Info();
    return 0;
    
}