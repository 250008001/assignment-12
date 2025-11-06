#include <iostream>
using namespace std;

class Box {
private:
    double length;
    double breadth;
    double height;

public:
    // (a) Default constructor: all values as 1
    Box() {
        length = breadth = height = 1;
    }

    // (b) Constructor with one value: all dimensions equal
    Box(double side) {
        length = breadth = height = side;
    }

    // (c) Constructor with three values
    Box(double l, double b, double h) {
        length = l;
        breadth = b;
        height = h;
    }

    // Method to calculate and display volume
    void displayVolume() {
        double volume = length * breadth * height;
        cout << "Volume: " << volume << endl;
    }
};

int main() {
    // Case (a): All values as 1
    Box box1;
    cout << "Box 1 (Default constructor): ";
    box1.displayVolume();

    // Case (b): One value
    Box box2(5);
    cout << "Box 2 (Single value constructor): ";
    box2.displayVolume();

    // Case (c): Three values
    Box box3(2, 3, 4);
    cout << "Box 3 (Three value constructor): ";
    box3.displayVolume();

    return 0;
}

