#include <iostream>
#include <string>

using namespace std;

// --- C1 ---
class Greeter {
private:
    string name;
public:
    Greeter(string n) : name(n) {
        cout << "Hello, " << name << endl;
    }
    ~Greeter() {
        cout << "Goodbye, " << name << endl;
    }
};

void c1() {
    cout << "--- C1 ---" << endl;
    Greeter g("Ann");
    cout << "working" << endl;
}

// --- C2 ---
class IntBuffer {
private:
    int* data;
    int size;
public:
    IntBuffer(int n) : size(n), data(new int[n]) {
        for (int i = 0; i < size; i++) {
            data[i] = 0;
        }
    }
    ~IntBuffer() {
        delete[] data;
        cout << "freed " << size << " ints" << endl;
    }
    bool set(int i, int v) {
        if (i < 0 || i >= size) return false;
        data[i] = v;
        return true;
    }
    int sum() {
        int total = 0;
        for (int i = 0; i < size; i++) {
            total += data[i];
        }
        return total;
    }
};

void c2() {
    cout << "--- C2 ---" << endl;
    IntBuffer buf(5);
    cout << buf.set(0, 4) << buf.set(1, 9) << buf.set(2, 2) << buf.set(7, 1) << endl;
    cout << buf.sum() << endl;
}

// --- C3 ---
void c3() {
    cout << "--- C3 ---" << endl;
    IntBuffer* ptr = new IntBuffer(3);
    ptr->set(0, 10);
    cout << ptr->sum() << endl;
    delete ptr;
    cout << "after delete" << endl;
    // Comment: Without 'delete ptr;', the destructor for the heap-allocated IntBuffer 
    // is never called, so "freed 3 ints" is never printed and the dynamically allocated 
    // memory is leaked.
}

int main() {
    c1();
    c2();
    c3();
    return 0;
}