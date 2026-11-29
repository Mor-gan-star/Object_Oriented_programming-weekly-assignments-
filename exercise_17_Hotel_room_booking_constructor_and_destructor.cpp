/*NAME    : MORGAN NDUNG'U
   REG No. : CT101/G/28945/25
   COURSE  : COMPUTER SCIENCE
   YEAR    : 2.1*/

#include <iostream>
#include <string>
using namespace std;
class RoomBooking {
    string guest; int room, days;
public:
    RoomBooking(string g, int r, int d) : guest(g), room(r), days(d) {
        cout << "Room booking confirmed\n";
    }
    void displayBooking() const {
        cout << "Guest: " << guest << "\nRoom: " << room << "\nDays booked: " << days << '\n';
    }
    ~RoomBooking() { cout << "Booking ended, room released\n"; }
};
int main() {
    string guest; int room, days;
    cout << "Guest name: "; getline(cin, guest);
    cout << "Room number: "; cin >> room;
    cout << "Number of days: "; cin >> days;
    RoomBooking booking(guest, room, days); booking.displayBooking();
}
