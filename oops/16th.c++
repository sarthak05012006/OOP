//Abstraction class
#include <iostream>
#include <string.h>
using namespace std;

class Shape{
    virtual void draw() = 0;
};
class Circle : public Shape{
    public :
    void draw(){
        cout << "Drawing A circle " << endl;
    }
};
int main(){
    Circle c1;
    c1.draw();
    return 0;
}
