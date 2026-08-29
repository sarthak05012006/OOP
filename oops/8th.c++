#include <iostream>
#include <string.h>
using namespace std;
class Teacher{
    public :
        Teacher (){ // Non parametrized constructor or default constructor
        cout << "My name is Sarthak Dewangan" << endl;
        }
        ~Teacher (){
            cout << "I am Destructor" << endl;
        }       
        
};
int main(){
    Teacher ob1;
    Teacher ob2;
    return 0;

}