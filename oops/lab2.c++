#include <iostream>
using namespace std;
class square {
    int n;
    public :
        void get_data(){
            cout << "Enter a number:";
            cin >> n;
        }
        void put_data(){
            cout << "Number :" << n << endl;
        }
        void calculate(){
            cout<<"square of " << n << " is " << n*n;
        }
};
int main(){
    square obj;
    obj.get_data();
    obj.put_data();
    obj.calculate();
    return 0;
}