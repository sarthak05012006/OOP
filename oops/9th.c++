#include <iostream>
#include <string.h>
using namespace std;
class Person{
     public :
        string name;
        int age;

        Person(){
            cout << "This is Parent class constructor" << endl;
        }
};
class student : public Person{
    public:
     int roll;
     student(){
        cout << "This is child class constructor " << endl;
     }
     void get_Info(){
        cout << "name is :" << name << endl;
        cout << "age is :" << age << endl;
        cout << "roll no. is :"<< roll <<endl;
     }
};
int main(){
    student s1;
    s1.name = "rahul";
    s1.age = 21;
    s1.roll = 29;
    s1.get_Info();
    return 0;
    
}