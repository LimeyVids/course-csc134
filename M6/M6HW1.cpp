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
    NORTH = 0,
    EAST = 1,
    SOUTH = 2,
    WEST = 3,
    NUM_DIRECTIONS = 4
};

//Direction strings for the output
const string DIRECTION_NAMES[NUM_DIRECTIONS] = {
    "north", "east", "south", "west"
};

// Define consts for the rooms
enum Room {
    ENTRANCE = 0,
    GARAGE = 1,
    KITCHEN = 2,
    BASEMENT = 3,
    LIVING_ROOM = 4,
    NUM_ROOMS = 5
};

int main(){
    // Room names array
    string RoomNames [NUM_ROOMS] = {
        "Entrance Room",
        "Garage",
        "Kitchen",
        "Basement",
        "Living room"
    };


    // Room desc array
string roomDesc[NUM_ROOMS] = {


    
}






}