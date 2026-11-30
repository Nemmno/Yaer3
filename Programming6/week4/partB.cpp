#include <iostream>
#include <iomanip>
#include <string>

using namespace std;

// --- B1 ---
class Rectangle {
private:
    double width;
    double height;
public:
    Rectangle(double w, double h) : width(w), height(h) {}
    double area() { return width * height; }
    double perimeter() { return 2 * (width + height); }
};

void b1() {
    cout << "--- B1 ---" << endl;
    Rectangle r(4, 5);
    cout << r.area() << " " << r.perimeter() << endl;
}

// --- B2 ---
class Account {
private:
    const string accountNo;
    double balance;
public:
    // Comment: accountNo is declared 'const', meaning its value cannot be modified after 
    // the object is created. In C++, const members must be initialized before the constructor 
    // body executes, which is only possible using a member initializer list.
    Account(string accNo, double bal) 
        : accountNo(accNo), balance(bal < 0 ? 0 : bal) {}

    void print() {
        cout << accountNo << " " << balance << endl;
    }
};

void b2() {
    cout << "--- B2 ---" << endl;
    Account a1("001", 500);
    Account a2("002", -100);
    a1.print();
    a2.print();
}

// --- B3 ---
class Time {
private:
    int hour;
    int minute;
public:
    Time(int h, int m) {
        if (h < 0 || h > 23 || m < 0 || m > 59) {
            hour = 0;
            minute = 0;
        } else {
            hour = h;
            minute = m;
        }
    }
    Time() : Time(0, 0) {}
    Time(int totalMinutes) : Time(totalMinutes / 60, totalMinutes % 60) {}

    void print() {
        cout << setfill('0') << setw(2) << hour << ":"
             << setfill('0') << setw(2) << minute << endl;
    }
};

void b3() {
    cout << "--- B3 ---" << endl;
    Time t1;
    Time t2(8, 30);
    Time t3(615);
    Time t4(25, 10);
    t1.print();
    t2.print();
    t3.print();
    t4.print();
}

int main() {
    b1();
    b2();
    b3();
    return 0;
}