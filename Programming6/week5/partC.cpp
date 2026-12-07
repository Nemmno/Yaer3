#include <iostream>
#include <string>
#include <vector>
using namespace std;

// C1
class Product {
private:
    const string code;
    string name;
    double price;
public:
    Product(string c, string n, double p) : code(c), name(n), price(p) {}
    string getCode() const { return code; }
    string getName() const { return name; }
    double getPrice() const { return price; }
    bool setPrice(double p) {
        if (p <= 0) return false;
        price = p;
        return true;
    }
};

// C2 & C3
class Cart {
private:
    vector<Product> items;
public:
    Cart& add(const Product& p) {
        items.push_back(p);
        return *this;
    }
    int count() const {
        return items.size();
    }
    double total() const {
        double sum = 0;
        for (const Product& p : items) {
            sum += p.getPrice();
        }
        return sum;
    }
    void print() const {
        for (const Product& p : items) {
            cout << p.getName() << " " << p.getPrice() << endl;
        }
    }
};

void printReceipt(const Cart& c) {
    // c.add(pen); 
    c.print();
    cout << "Total: " << c.total() << endl;
}

/*
C3 Comment: 
g++ error message: "error: passing 'const Cart' as 'this' argument discards qualifiers [-fpermissive]"
Why this is good: A receipt-printing function should only read the cart's contents, not modify them. 
Using 'const Cart&' prevents accidental changes (like adding or removing items) during billing/printing.
*/

int main() {
    cout << "C1" << endl;
    Product p("P01", "Pen", 15);
    cout << p.setPrice(-5) << " " << p.setPrice(12) << endl;
    cout << p.getCode() << " " << p.getName() << " " << p.getPrice() << endl;

    cout << "C2" << endl;
    Product pen("P01", "Pen", 12);
    Product book("P02", "Notebook", 35);
    Cart cart;
    cart.add(pen).add(book).add(pen);
    cout << cart.count() << " " << cart.total() << endl;

    cout << "C3" << endl;
    printReceipt(cart);

    return 0;
}