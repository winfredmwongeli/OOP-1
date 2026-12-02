//CT101/G/26569/25
//KIOKO WINFRED MWONGELI

#include <iostream>
#include <string>
using namespace std;

class MedicalStaff {
protected:
    string staffName;
    int staffID;

public:
    MedicalStaff(string name, int id) {
        staffName = name;
        staffID = id;
    }

    
    virtual double calculateSalary() = 0;

    
    void displayDetails() {
        cout << "Name: " << staffName << endl;
        cout << "Staff ID: " << staffID << endl;
    }
};

class Doctor : public MedicalStaff {
private:
    double basicSalary;
    double allowance;

public:
    Doctor(string name, int id, double basic, double extra)
        : MedicalStaff(name, id) {
        basicSalary = basic;
        allowance = extra;
    }

    double calculateSalary() override {
        return basicSalary + allowance;
    }
};

class Nurse : public MedicalStaff {
private:
    double basicSalary;
    double overtimePay;

public:
    Nurse(string name, int id, double basic, double overtime)
        : MedicalStaff(name, id) {
        basicSalary = basic;
        overtimePay = overtime;
    }

    double calculateSalary() override {
        return basicSalary + overtimePay;
    }
};

int main() {
    Doctor doctor("Dr. Amina", 101, 5000, 1200);
    Nurse nurse("Nurse Brian", 202, 3000, 500);

    
    MedicalStaff* staff[2] = { &doctor, &nurse };

    for (int i = 0; i < 2; i++) {
        staff[i]->displayDetails();
        cout << "Salary: " << staff[i]->calculateSalary() << endl;
        cout << endl;
    }

    return 0;
}