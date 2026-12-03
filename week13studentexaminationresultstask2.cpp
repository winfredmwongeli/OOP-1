//CT101/G/26569/25
//KIOKO WINFRED MWONGELI

#include <iostream>
#include <fstream>
using namespace std;

struct Student {
    char name[50];
    char registrationNumber[20];
    int totalMarks;
};

int main() {
    Student student;
    ifstream resultsFile("results.dat", ios::in | ios::binary);

    if (!resultsFile.is_open()) {
        cout << "Sorry, the results file could not be opened." << endl;
        return 1;
    }

    cout << "Student examination results" << endl;
    cout << "----------------------------" << endl;

    
    while (resultsFile.read(reinterpret_cast<char*>(&student), sizeof(student))) {
        cout << "Name: " << student.name << endl;
        cout << "Total marks: " << student.totalMarks << endl;
        cout << endl;
    }

    resultsFile.close();
    cout << "Finished reading the results." << endl;

    return 0;
}
