#include <iostream>
using namespace std;

class Parent {
public:
    void displayParent() {
        cout << "This is the Parent class" << endl;
    }
};
class Child1 : public Parent {
public:
    void displayChild1() {
        cout << "This is Child 1 class" << endl;
    }
};
class Child2 : public Parent {
public:
    void displayChild2() {
        cout << "This is Child 2 class" << endl;
    }
};

int main() {
    Child1 c1;
    Child2 c2;
    c1.displayParent();
    c1.displayChild1();
    c2.displayParent();
    c2.displayChild2();
    return 0;
}




