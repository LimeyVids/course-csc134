// Map style game with enum
// Liam
// CSC 134


#include <iostream>
#include <string>
#include <vector>
#include <map>
using namespace std;

// define directions
enum Direction {
    UP = 0,
    RIGHT = 1,
    DOWN = 2,
    LEFT = 3,
    NUM_DIRECTIONS = 4
};

//Direction strings for the output
const string DIRECTION_NAMES[NUM_DIRECTIONS] = {
    "up", "right", "down", "left"
};

// Define consts for the rooms
enum Room {
    ENTRANCE = 0,
    GARAGE = 1,
    KITCHEN = 2,
    LIVING_ROOM = 3,
    BASEMENT = 4,
    NUM_ROOMS = 5
};

int main(){
    // Room names array
    string roomNames [NUM_ROOMS] = {
        "Entrance Room",
        "Garage",
        "Kitchen",
        "Living room",
        "Basement"
    };


    // Room desc array
string roomDesc[NUM_ROOMS] = {
    "A normal entrance to a house with a shoe rack and closet.",
    "Hexagon light, epoxy floor, neat shevles, and a cool ahh rx7",
    "Kitchen with a chicken.",
    "Nice big tv with a engine block table.",
    "Dark and unfinished, so many dusty car parts."
};

    // Adjacency list using a 2D array
 int connections[NUM_ROOMS][NUM_DIRECTIONS];
    
    // Initialize all connections to -1 
    for (int i = 0; i < NUM_ROOMS; i++) {
        for (int j = 0; j < NUM_DIRECTIONS; j++) {
            connections[i][j] = -1;
        }
    }

// Define the connections between rooms using the Room enum
    // Entrance Hall connections
    connections[ENTRANCE][UP] = GARAGE;    // Entrance -> up -> GARAGE
    connections[ENTRANCE][RIGHT] = KITCHEN;     // Entrance -> right -> Kitchen
    connections[ENTRANCE][DOWN] = -1;         // No connection down
    connections[ENTRANCE][LEFT] = LIVING_ROOM;      // Entrance -> left -> LIVING_ROOM
    
    // Garage connections
    connections[GARAGE][UP] = -1;               // No connection up
    connections[GARAGE][RIGHT] = -1;                // No connection right
    connections[GARAGE][DOWN] = ENTRANCE;    // Library -> South -> Entrance
    connections[GARAGE][LEFT] = -1;                // No connection left
    
    // Kitchen connections
    connections[KITCHEN][UP] = -1;               // No connection up
    connections[KITCHEN][RIGHT] = -1;                // No connection right
    connections[KITCHEN][DOWN] = BASEMENT;         // Kitchen -> down -> Basement
    connections[KITCHEN][LEFT] = ENTRANCE;     // Kitchen -> left -> Entrance
    
    // Living room connections
    connections[LIVING_ROOM][UP] = -1;                // No connection up
    connections[LIVING_ROOM][RIGHT] = ENTRANCE;      // Garden -> right -> Entrance Hall
    connections[LIVING_ROOM][DOWN] = -1;                // No connection down
    connections[LIVING_ROOM][LEFT] = -1;                 // No connection left
    
    // Basement connections
    connections[BASEMENT][UP] = KITCHEN;         // Basement -> up -> Kitchen
    connections[BASEMENT][RIGHT] = -1;               // No connection right
    connections[BASEMENT][DOWN] = -1;              // No connection down
    connections[BASEMENT][LEFT] = -1;               // No connection left
    

    // Game state
    int currentRoom = ENTRANCE; // Start in the Entrance Hall
    bool gameRunning = true;
// adding pick up keys
    bool hasKey = false;
    bool hasBattery = false;

    
    // Game loop
    while (gameRunning) {
        // Display current room information
        cout << "\nYou are in the " << roomNames[currentRoom] << endl;
        cout << roomDesc[currentRoom] << endl;
    if (currentRoom == LIVING_ROOM && !hasKey) {
        cout << "You see a key on the engine block table.\nTake?" << endl;
    }
        if (currentRoom == BASEMENT && !hasBattery) {
        cout << "You see a battery sitting on a dusty shelf.\nTake?" << endl;
    }
    if (currentRoom == GARAGE) {
        cout << "The RX7 is here. Maybe you can drive it...\nDrive?" << endl;
    }
        // Show available exits
        cout << "Exits: ";
        bool hasExits = false;
        for (int dir = 0; dir < NUM_DIRECTIONS; dir++) {
            if (connections[currentRoom][dir] != -1) {
                cout << DIRECTION_NAMES[dir] << " ";
                hasExits = true;
            }
        }
        if (!hasExits) {
            cout << "none";
        }
        cout << endl;
        
        // Get player input
        string command;
        cout << "\nWhat would you like to do? ";
        cin >> command;
        
        // Process movement commands
        if (command == "up" || command == "u") {
            if (connections[currentRoom][UP] != -1) {
                currentRoom = connections[currentRoom][UP];
            } else {
                cout << "You can't go that way." << endl;
            }
        } else if (command == "right" || command == "r") {
            if (connections[currentRoom][RIGHT] != -1) {
                currentRoom = connections[currentRoom][RIGHT];
            } else {
                cout << "You can't go that way." << endl;
            }
        } else if (command == "down" || command == "d") {
            if (connections[currentRoom][DOWN] != -1) {
                currentRoom = connections[currentRoom][DOWN];
            } else {
                cout << "You can't go that way." << endl;
            }
        } else if (command == "left" || command == "l") {
            if (connections[currentRoom][LEFT] != -1) {
                currentRoom = connections[currentRoom][LEFT];
            } else {
                cout << "You can't go that way." << endl;
            } 
        } else if (command == "take" || command == "t") {
             if (currentRoom == LIVING_ROOM && !hasKey) {
        hasKey = true;
                cout << "You picked up the key!" << endl;
        } else if (currentRoom == BASEMENT && !hasBattery) {
        hasBattery = true;
                cout << "You picked up the battery!" << endl;
            } else {
                cout << "There's nothing to take here." << endl;
            }
        } else if (command == "inventory" || command == "i") {
                cout << "Inventory: ";
            if (!hasKey && !hasBattery) cout << "empty";
            if (hasKey) cout << "key ";
            if (hasBattery) cout << "battery ";
                cout << endl;
        } else if (command == "drive") {
            if (currentRoom != GARAGE) {
                cout << "There's no car here to drive." << endl;
        } else if (hasKey && hasBattery) {
                cout << "You put in the battery, turn the key, and the RX7 roars to life. You win!" << endl;
            gameRunning = false;
        } else if (hasKey) {
                cout << "The car won't start. It needs a battery." << endl;
        } else if (hasBattery) {
                cout << "You have the battery, but you need a key." << endl;
        } else {
                cout << "You need a key and a battery first." << endl;
        }   
         
        } else if (command == "quit" || command == "q") {
            gameRunning = false;
        
        } else {
            cout << "I don't understand that command." << endl;
        }
    }
    
    cout << "Thanks for playing!" << endl;
    return 0;



}
