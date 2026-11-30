#include <iostream>
#include <iomanip>
#include <string>

using namespace std;

// --- A1 ---
class Book {
private:
    string title;
    string author;
    int pages;
public:
    Book() {
        title = "Untitled";
        author = "Unknown";
        pages = 0;
    }
    Book(string t, string a, int p) {
        title = t;
        author = a;
        pages = p;
    }
    void print() {
        cout << title << " by " << author << " (" << pages << " pages)" << endl;
    }
};

void a1() {
    cout << "--- A1 ---" << endl;
    Book b1;
    Book b2("C++ Primer", "Lippman", 976);
    b1.print();
    b2.print();
}

// --- A2 ---
class Time {
private:
    int hour;
    int minute;
public:
    Time(int h = 0, int m = 0) {
        hour = h;
        minute = m;
    }
    void print() {
        cout << setfill('0') << setw(2) << hour << ":"
             << setfill('0') << setw(2) << minute << endl;
    }
};

void a2() {
    cout << "--- A2 ---" << endl;
    Time t1;
    Time t2(9);
    Time t3(14, 5);
    t1.print();
    t2.print();
    t3.print();
}

// --- A3 ---
class Student {
private:
    string name;
    int score = 0;
public:
    // Fix 1: Added a default constructor so 'Student a;' and 'Student b;' can compile.
    // Once a parameterized constructor is defined, C++ no longer generates a default one automatically.
    Student() {
        name = "-";
        score = 0;
    }
    Student(string n, int s) { name = n; score = s; }
    void print() { cout << name << " " << score << endl; }
};

void a3() {
    cout << "--- A3 ---" << endl;
    Student a;
    // Fix 2: Removed empty parentheses '()'. 'Student b();' is parsed by C++ as a function 
    // declaration (Most Vexing Parse) rather than an object instantiation.
    Student b; 
    Student c("Ann", 85);
    a.print();
    b.print();
    c.print();
}

int main() {
    a1();
    a2();
    a3();
    return 0;
}