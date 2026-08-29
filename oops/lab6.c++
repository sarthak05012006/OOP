#include <iostream>
using namespace std;

// 1. Single Inheritance: One child inherits from one parent
class Parent {
public:
    void showParent() { cout << "Parent: Common Base Features" << endl; }
};

class Child : public Parent {
public:
    void showChild() { cout << "Child: Added Single Child Features" << endl; }
};

// 2. Multiple Inheritance: One child inherits from two or more parents
class ParentA {
public:
    void showA() { cout << "ParentA: Source 1" << endl; }
};

class ParentB {
public:
    void showB() { cout << "ParentB: Source 2" << endl; }
};

class MultiChild : public ParentA, public ParentB {
public:
    void showMulti() { cout << "MultiChild: Inherited from A & B" << endl; }
};

// 3. Multilevel Inheritance: Grandchild inherits from Child (who inherited from Parent)
class GrandChild : public Child {
public:
    void showGrand() { cout << "GrandChild: Inherited from Child and Parent" << endl; }
};

// 4. Hierarchical Inheritance: Multiple children inherit from the same parent
class SecondChild : public Parent {
public:
    void showSecond() { cout << "SecondChild: Another child of Parent" << endl; }
};

int main() {
    cout << "--- Single Inheritance ---" << endl;
    Child obj1;
    obj1.showParent();
    obj1.showChild();

    cout << "\n--- Multiple Inheritance ---" << endl;
    MultiChild obj2;
    obj2.showA();
    obj2.showB();
    obj2.showMulti();

    cout << "\n--- Multilevel Inheritance ---" << endl;
    GrandChild obj3;
    obj3.showParent(); // From Parent
    obj3.showChild();  // From Child
    obj3.showGrand();  // Own

    cout << "\n--- Hierarchical Inheritance ---" << endl;
    SecondChild obj4;
    obj4.showParent(); // Shares same parent as 'Child'
    obj4.showSecond();

    return 0;
}
