#include <iostream>
#include <string.h>
using namespace std;

class student {
    public:
        string name ;
        double *cgpaPtr;

        student(string name, double cgpa){
            this->name = name;
            cgpaPtr = new double;
            *cgpaPtr = cgpa;
        }
        void get_data(){
            cout << "name is :" << name << endl;
            cout << "cgpa is :" << *cgpaPtr << endl;
        }
};
int main(){
    student o1("Sarthak",0.1);
    o1.get_data();
    student o2(o1);
    o2.get_data();
    *(o2.cgpaPtr) = 9.2;
    o1.get_data();
    o2.get_data();
        return 0;
}