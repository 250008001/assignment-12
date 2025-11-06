#include <iostream>
#include <string>
using namespace std;

class Car {
private:
    string brand;
    double price;

public:
    // Parameterized constructor
    Car(string b, double p) {
        brand = b;
        price = p;
    }

    // Method to display car details
    void display() {
        cout << "Brand: " << brand << ", Price: ₹" << price << endl;
    }
};

int main() {
    // Creating two car objects with different values
    Car car1("Toyota", 850000);
    Car car2("Honda", 950000);

    // Displaying car details
    cout << "Car 1 Details: ";
    car1.display();

    cout << "Car 2 Details: ";
    car2.display();

    return 0;
}

