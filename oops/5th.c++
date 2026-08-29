//Constructor
#include <iostream>
#include <string.h>
using namespace std;
class Teacher{
    public :
        Teacher (){ // Non parametrized constructor or default constructor
        cout << "My name is Sarthak Dewangan" << endl;
        }
        Teacher (string name , int roll){//Parametrized Constructor
            cout << "Name is " << name << endl;
            cout << "Roll no. is :" << roll << endl;
        }
};
int main(){
    Teacher ob1;
    Teacher Ob2("Sarthak",41);
    Teacher ob3(Ob2);
    return 0;
}
