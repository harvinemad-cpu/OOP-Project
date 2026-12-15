#ifndef ROOM_H
#define ROOM_H

#include <string>
#include <vector>

class Room {
private:
    int roomNumber;
    std::string type;
    bool available;

public:
    Room();
    Room(int number, const std::string& roomType);

    int getRoomNumber() const;
    std::string getType() const;
    bool isAvailable() const;

    void setAvailable(bool status);
    void display() const;

    static void addRoom(std::vector<Room>& rooms);
    static void showRooms(const std::vector<Room>& rooms);
    static void changeRoomStatus(std::vector<Room>& rooms);
};

#endif
