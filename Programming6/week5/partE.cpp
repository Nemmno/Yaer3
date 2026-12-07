#include <iostream>
#include <string>
#include <vector>
using namespace std;

class Course {
private:
    const string code;
    vector<int> scores;
public:
    Course(string c) : code(c) {}
    void addScore(int s) {
        if (s >= 0 && s <= 100) scores.push_back(s);
    }
    int count() const { return scores.size(); }
    double average() const {
        if (count() == 0) return 0;
        int sum = 0;
        for (int s : scores) sum += s;
        return (double)sum / count();
    }
    string getCode() const { return code; }
};

void printSummary(const Course& c) {
    cout << c.getCode() << ": " << c.count()
         << " students, avg " << c.average() << endl;
}

int main() {
    Course c("CS101");
    c.addScore(80);
    c.addScore(90);
    c.addScore(70);
    printSummary(c);

    return 0;
}