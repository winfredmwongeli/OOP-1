//CT101/26569/25
//KIOKO WINFRED MWONGELI

#include <iostream>
#include <fstream>
#include <string>
using namespace std;

int main() {
    string bookTitle;

    cout << "Enter the book title: ";
    getline(cin, bookTitle);

    ofstream borrowedBooksFile("borrowed_books.txt", ios::app);

    if (borrowedBooksFile.is_open()) {
        borrowedBooksFile << bookTitle << endl;

        if (borrowedBooksFile.good()) {
            cout << "The book title was saved successfully." << endl;
        } else {
            cout << "Sorry, the title could not be saved." << endl;
        }

        borrowedBooksFile.close();
    } else {
        cout << "Sorry, the file could not be opened." << endl;
    }

    return 0;
}
