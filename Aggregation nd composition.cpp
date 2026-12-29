#include <iostream>
#include <vector>
#include <string>
using namespace std;

class Professor {
public:
    string name;

    Professor(string n) {
        name = n;
    }

    void display() {
        cout << "Professor: " << name << endl;
    }
};

class University {
public:
    vector<Professor*> professors;

    void addProfessor(Professor* p) {
        professors.push_back(p);
    }

    void showProfessors() {
        cout << "\nUniversity Professors:\n";

        for (Professor* p : professors) {
            p->display();
        }
    }
};

class Room {
public:
    string roomName;

    Room(string name) {
        roomName = name;
    }

    void display() {
        cout << "Room: " << roomName << endl;
    }
};

class House {
public:
    vector<Room> rooms;

    void addRoom(string name) {
        rooms.emplace_back(name);
    }

    void showRooms() {
        cout << "\nHouse Rooms:\n";

        for (Room& r : rooms) {
            r.display();
        }
    }
};

int main() {

    // Aggregation
    Professor p1("Ali");
    Professor p2("Ahmed");

    University university;

    university.addProfessor(&p1);
    university.addProfessor(&p2);

    university.showProfessors();

    // Composition
    House house;

    house.addRoom("Bedroom");
    house.addRoom("Kitchen");
    house.addRoom("Living Room");

    house.showRooms();

    return 0;
}