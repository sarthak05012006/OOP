// Multiple  Inheritance
#include <iostream>
#include <string>
using namespace std;

class Student  {
    public :
    string name;
    int Rollno;
};
class Teacher {
    public :
    string subject;
    double salary;
};
class TA : public Student , public Teacher{
    public : 
    string research_area;
};
int main(){
   TA t1;
   t1.name = "Tony";
   t1.subject = "Physics";
    cout << "Name : " << t1.name << endl;
    cout << "Subject : " << t1.subject << endl;
   
    
    return 0;
}