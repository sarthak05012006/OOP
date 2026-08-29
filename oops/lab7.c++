#include <iostream>
using namespace std;

class Numbers {
private:
    int num1, num2; // Private data members

public:
    // Constructor to initialize data members
    Numbers(int a, int b) {
        num1 = a;
        num2 = b;
    }

    // Friend function declaration
    friend int findSum(Numbers obj);
};

// Friend function definition
// It can access private members using the object and dot operator
int findSum(Numbers obj) {
    return obj.num1 + obj.num2;
}

int main() {
    // Create an object of class Numbers
    Numbers n(15, 25);

    // Call the friend function
    cout << "The sum of private data members is: " << findSum(n) << endl;

    return 0;
}