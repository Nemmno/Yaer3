#include <iostream>
using namespace std;

class Wallet {
private:
    int money = 0;
public:
    Wallet& add(int m) { // Added '&' to return by reference (D4 fix)
        money += m;
        return *this;
    }
    int get() const { return money; }
};

int main() {
    Wallet w;
    w.add(100).add(50).add(20);
    cout << w.get() << endl;

    Wallet x = w.add(5).add(5);
    cout << w.get() << " " << x.get() << endl;

    return 0;
}