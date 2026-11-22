//CT101/G/26569/25
//KIOKO WINFRED MWONGELI

#include <iostream>
#include <string>

using namespace std;

class Vehicle {
protected:
    string brand;
    int year;

public:
    void inputVehicle() {
        cout << "Enter brand: ";
        cin >> brand;

        cout << "Enter year of manufacture: ";
        cin >> year;
    }

    void displayVehicle() {
        cout << "Brand: " << brand << endl;
        cout << "Year of manufacture: " << year << endl;
    }
};


class Car : public Vehicle {
private:
    int numberOfDoors;
    double engineCapacity;

public:
    void inputCar() {
        inputVehicle();

        cout << "Enter number of doors: ";
        cin >> numberOfDoors;

        cout << "Enter engine capacity (litres): ";
        cin >> engineCapacity;
    }

    void displayCar() {
        displayVehicle();
        cout << "Number of doors: " << numberOfDoors << endl;
        cout << "Engine capacity: " << engineCapacity << " litres" << endl;
    }
};

int main() {
    Car myCar;

    cout << "Enter car details" << endl;
    myCar.inputCar();

    cout << "\nCar details" << endl;
    myCar.displayCar();

    return 0;
}