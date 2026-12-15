#include "Room.h"
#include "Input.h"
#include <iostream>
using namespace std;

Room::Room() {
    roomNumber = 0;
    type = "";
    available = true;
}

Room::Room(int number, const string& roomType) {
    roomNumber = number;
    type = roomType;
    available = true;
}

int Room::getRoomNumber() const { return roomNumber; }
string Room::getType() const { return type; }
bool Room::isAvailable() const { return available; }

void Room::setAvailable(bool status) {
    available = status;
}

void Room::display() const {
    cout << "Room Number: " << roomNumber
        << " | Type: " << type
        << " | Status: " << (available ? "Available" : "Occupied")
        << endl;
}

void Room::addRoom(vector<Room>& rooms) {
    int number = readInt("Enter room number: ");

    for (const Room& r : rooms) {
        if (r.getRoomNumber() == number) {
            cout << "This room already exists!" << endl;
            return;
        }
    }

    string type = readLine("Enter room type (Normal / ICU / VIP): ");

    rooms.push_back(Room(number, type));
    cout << "Room added successfully." << endl;
}

void Room::showRooms(const vector<Room>& rooms) {
    if (rooms.empty()) {
        cout << "No rooms found." << endl;
        return;
    }

    for (const Room& r : rooms) {
        r.display();
    }
}

void Room::changeRoomStatus(vector<Room>& rooms) {
    int number = readInt("Enter room number: ");

    for (Room& r : rooms) {
        if (r.getRoomNumber() == number) {
            r.setAvailable(!r.isAvailable());
            cout << "Room status changed." << endl;
            r.display();
            return;
        }
    }

    cout << "Room not found." << endl;
}
