//CT101/G/26569/25
//KIOKO WINFRED MWONGELI

#include <iostream>
#include <string>
using namespace std;

class RoomBooking
{
private:
    string guestName;
    int roomNumber;
    int daysBooked;

public:
    
    RoomBooking(string name, int room, int days)
    {
        guestName = name;
        roomNumber = room;
        daysBooked = days;

        cout << "Room booking confirmed" << endl;
    }


    void displayBooking()
    {
        cout << "\nBooking Details" << endl;
        cout << "Guest name: " << guestName << endl;
        cout << "Room number: " << roomNumber << endl;
        cout << "Number of days booked: " << daysBooked << endl;
    }

    
    ~RoomBooking()
    {
        cout << "Booking ended, room released" << endl;
    }
};

int main()
{
    RoomBooking booking("Winfred", 101, 3);

    booking.displayBooking();

    return 0;
}