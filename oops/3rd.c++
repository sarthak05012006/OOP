#include <iostream>
using namespace std;
class Rectangle {
private:
    double length;
    double width;

public:
    // Function to set the dimensions of the rectangle
    void setDimensions(double len, double wid) {
        length = len;
        width = wid;
    }

    // Function to calculate and return the area
    void calculateArea() {
        double area = length * width;
         cout << "Area of the rectange : " << area << endl;
    }
};

int main() {
    // Create an object of the Rectangle class
    Rectangle rect1;

    // Set the dimensions of the rectangle using the object
    rect1.setDimensions(5.0, 3.0);

    // Calculate the area using the object
    rect1.calculateArea();
    return 0;
}
