#include <iostream>
using namespace std;
class Item {
    private :
        int number;
        int cost;
    public :
        void get_data(int a, int b){
            number = a;
            cost = b;
            
        }
        void put_data(){
            cout << "item cost " << cost << endl;
            cout << "item number " << number << endl;
        }
};
int main(){
    Item item1;
    item1.get_data(101,45);
    cout << "Displaying item details : " << endl ;
    item1.put_data();
    return 0;
}