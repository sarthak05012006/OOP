#include <iostream>
using namespace std;
class Rectangle{
    private :
        int length;
        int width ;
    public :
        void setDimension(int len,int wid){
            length = len;
            width = wid;
        }
        void calculateArea(){
            double area = length * width;
            cout << "Area of Rectangle is : " << area << endl;
        }
};
int main (){
    Rectangle rect1;
    rect1.setDimension(4,5);
    rect1.calculateArea();
    return 0;
}