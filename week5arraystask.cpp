//CT101/G/26569/25
//KIOKO WINFRED MWONGELI

#include <iostream>
using namespace std;

int main() {
    
    double revenue[7];
    double totalRevenue = 0;

    cout << "Enter the revenue for each day:" << endl;

    for (int day = 0; day < 7; day++) {
        cout << "Day " << day + 1 << ": ";
        cin >> revenue[day];
        totalRevenue = totalRevenue + revenue[day];
    }

    cout << "\nTotal weekly revenue: " << totalRevenue << endl;
    cout << "Average daily revenue: " << totalRevenue / 7 << endl;

    
    int occupancy[5][10];

    cout << "\nEnter room occupancy for one branch." << endl;
    cout << "Enter 1 for occupied or 0 for vacant." << endl;

    for (int floor = 0; floor < 5; floor++) {
        for (int room = 0; room < 10; room++) {
            cout << "Floor " << floor + 1
                 << ", room " << room + 1 << ": ";
            cin >> occupancy[floor][room];
        }
    }

    cout << "\nRoom occupancy by floor:" << endl;

    for (int floor = 0; floor < 5; floor++) {
        int occupied = 0;

        for (int room = 0; room < 10; room++) {
            if (occupancy[floor][room] == 1) {
                occupied++;
            }
        }

        cout << "Floor " << floor + 1 << ": "
             << occupied << " occupied, "
             << 10 - occupied << " vacant" << endl;
    }

    
    int chain[3][5][10];
    int totalOccupied = 0;

    cout << "\nEnter room occupancy for all three branches." << endl;
    cout << "Enter 1 for occupied or 0 for vacant." << endl;

    for (int branch = 0; branch < 3; branch++) {
        for (int floor = 0; floor < 5; floor++) {
            for (int room = 0; room < 10; room++) {
                cout << "Branch " << branch + 1
                     << ", floor " << floor + 1
                     << ", room " << room + 1 << ": ";
                cin >> chain[branch][floor][room];

                if (chain[branch][floor][room] == 1) {
                    totalOccupied++;
                }
            }
        }
    }

    cout << "\nTotal occupied rooms across all branches: "
         << totalOccupied << endl;

    return 0;
}