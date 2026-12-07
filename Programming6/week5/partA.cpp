#include <iostream>
#include <string>
using namespace std;

// A1
class Player {
private:
    string name;
    int score;
public:
    Player(string name) {
        this->name = name;
        this->score = 0;
    }
    void setScore(int score) {
        this->score = score;
    }
    void print() {
        cout << name << ": " << score << endl;
    }
};

// A2
class Counter {
public:
    bool isSame(Counter& other) {
        return this == &other;
    }
};

// A3
class Order {
private:
    string drink;
    char size;
    int shots;
public:
    Order() {
        drink = "Americano";
        size = 'M';
        shots = 0;
    }
    Order& setDrink(string drink) {
        this->drink = drink;
        return *this;
    }
    Order& setSize(char size) {
        this->size = size;
        return *this;
    }
    Order& addShot() {
        shots++;
        return *this;
    }
    void print() {
        cout << drink << " (" << size << ") +" << shots << " shots" << endl;
    }
};

/*
A3 Comment: If the functions returned Order instead of Order&, each call would return a temporary copy 
of the object. Only the first call (setDrink) would modify the original object 'o', while setSize and 
addShot would modify temporary copies that get discarded immediately.
*/

int main() {
    cout << "A1" << endl;
    Player p("Mint");
    p.setScore(42);
    p.print();

    cout << "A2" << endl;
    Counter a, b;
    cout << a.isSame(a) << " " << a.isSame(b) << endl;

    cout << "A3" << endl;
    Order o;
    o.print();
    o.setDrink("Latte").setSize('L').addShot().addShot();
    o.print();

    return 0;
}