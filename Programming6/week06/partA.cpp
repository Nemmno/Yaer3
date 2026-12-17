#include <iostream>
#include <string>
using namespace std;

class Animal {
private:
    string name;
public:
    void setName(string n) { name = n; }
    string getName() const { return name; }
};

class Dog : public Animal {
private:
    string breed;
public:
    void setBreed(string b) { breed = b; }
    string getBreed() const { return breed; }
};

class Cat : public Animal {
};

void introduce(const Animal& a) {
    cout << "This is " << a.getName() << endl;
}

void a1() {
    Dog d;
    d.setName("Momo");
    d.setBreed("Shiba");

    Cat c;
    c.setName("Tora");

    cout << d.getName() << " " << d.getBreed() << endl;
    introduce(d);
    introduce(c);
    // A Dog can be passed to const Animal& because Dog publicly inherits from Animal (an "is-a" relationship), allowing an upcast from derived class reference to base class reference.
}

class Counter {
private:
    int count = 0;
protected:
    void increase(int n) { count += n; }
public:
    int get() const { return count; }
};

class StepCounter : public Counter {
public:
    bool walk(int steps) {
        if (steps <= 0) return false;
        increase(steps);
        return true;
    }
};

void a2() {
    StepCounter sc;
    cout << sc.walk(1200) << sc.walk(-50) << sc.walk(800) << endl;
    cout << sc.get() << endl;

    // Compile error when calling sc.increase(100000); : 'void Counter::increase(int)' is protected within this context
    // increase() is protected so that derived classes (like StepCounter) can modify count through controlled logic, while preventing outside code from modifying it directly (which public would allow) and still allowing derived classes access (which private would block).
}

int main() {
    cout << "A1" << endl;
    a1();
    cout << "A2" << endl;
    a2();
    return 0;
}