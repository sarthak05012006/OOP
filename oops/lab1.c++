#include <iostream>
using namespace std;
class Area{
    private :
    float length ;
    float breath;
    public :
        void getdata(float l,float b){
            length = l;
            breath = b;
        }
        void display(){
            double area = length * breath ;
            cout << "Area is :"<< area << endl;
        }
};
int main(){
    Area r ;
    r.getdata(4.0,5.0);
    r.display();
    return 0;
}
