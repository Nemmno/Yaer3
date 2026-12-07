#include <iostream>
#include <string>
#include <vector>
using namespace std;

// B1
class Temperature {
private:
    double c;
public:
    Temperature(double c) : c(c) {}
    double getC() const { return c; }
    double toF() const { return c * 9.0 / 5.0 + 32.0; }
};

void show(const Temperature& t) {
    cout << t.getC() << " C = " << t.toF() << " F" << endl;
}

// B2
class Student {
private:
    string name;
    int score;
public:
    Student(string n, int s) : name(n), score(s) {}
    string getName() const { return name; } // Added const so it can be called on a const Student object
    int getScore() const { return score; }  // Added const so it can be called inside const grade() and on const Student
    char grade() const {
        return getScore() >= 80 ? 'A' : getScore() >= 70 ? 'B' : 'C';
    }
};

void printReport(const Student& s) {
    cout << s.getName() << " " << s.getScore() << " " << s.grade() << endl;
}

void b2() {
    Student a("Ann", 85);
    printReport(a);
    const Student b("Ben", 72);
    printReport(b);
}

// B3
double average(const vector<Student>& list) {
    if (list.empty()) return 0;
    double sum = 0;
    for (const Student& s : list) {
        sum += s.getScore();
    }
    return sum / list.size();
}

string topName(const vector<Student>& list) {
    string top = list[0].getName();
    int maxScore = list[0].getScore();
    for (const Student& s : list) {
        if (s.getScore() > maxScore) {
            maxScore = s.getScore();
            top = s.getName();
        }
    }
    return top;
}

int main() {
    cout << "B1" << endl;
    Temperature t1(25), t2(-40);
    show(t1);
    show(t2);

    cout << "B2" << endl;
    b2();

    cout << "B3" << endl;
    vector<Student> students = {
        Student("Ann", 85),
        Student("Ben", 72),
        Student("Chai", 64)
    };
    cout << average(students) << " " << topName(students) << endl;

    return 0;
}