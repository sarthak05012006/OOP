// Multi Level Inheritance
#include <iostream>
#include <string>
using namespace std;
class Person {
    public : 
    string name;
    int age ;
};
class Student : public Person {
    public :
    int Rollno;
};
class GradeStudent : public Student {
    public :
    string research_area;
};
int main(){
    GradeStudent s1;
    s1.name = "Tony";  
    s1.age = 21;
    s1.Rollno = 05;
    s1.research_area = "Quantam Physics";
    cout << "Name : " << s1.name << endl;
    cout << "Age : " << s1.age << endl;
    cout << "Roll no. : " << s1.Rollno << endl;
    cout << "Stream : " <<  s1.research_area << endl;
    return 0;
}