#include <iostream>
#include <string>
using namespace std;

class Machine {
public:
    Machine() { cout << "+Machine "; }
    ~Machine() { cout << "-Machine"; }
};

class Battery {
public:
    Battery() { cout << "+Battery "; }
    ~Battery() { cout << "-Battery "; }
};

class Robot : public Machine {
private:
    Battery b;
public:
    Robot() { cout << "+Robot" << endl; }
    ~Robot() { cout << "-Robot "; }
};

void b1() {
    /*
    Expected output:
    +Machine +Battery +Robot
    -Robot -Battery -Machine
    Relation: Robot inherits from Machine ("is-a" relationship), and Robot has Battery as a data member ("has-a" relationship / composition).
    */
    Robot r;
}

class Employee {
private:
    string name;
    int id;
public:
    Employee(string n, int i) : name(n), id(i) {}
    string getName() const { return name; }
    int getId() const { return id; }
};

class Manager : public Employee {
private:
    int teamSize;
public:
    Manager(string n, int i, int t) : Employee(n, i), teamSize(t) {}
    void print() const {
        cout << getId() << " " << getName() << " leads " << teamSize << endl;
    }
    // Manager cannot write name(n) in its initializer list because name is a private member of Employee and can only be initialized by Employee's constructor.
};

void b2() {
    Manager m("Ploy", 7, 5);
    m.print();
}

int main() {
    cout << "B1" << endl;
    b1();
    cout << "\nB2" << endl;
    b2();
    return 0;
}