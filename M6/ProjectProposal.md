# Project Proposal
## Option B
Requirements Document

**Project**: Text-based house exploration game 

**Author**: Liam, CSC 134

**Goal**: The player explores a house, collects a key and a battery, and wins by driving the RX7 in the garage.

**Functional Requirements**

ID	Requirement

- FR1	The game shall consist of 5 rooms: Entrance, Garage, Kitchen, Living Room, Basement.
- FR2	The game shall start the player in the Entrance Room.
- FR3	On each turn, the game shall display the room name, room description, any visible item, and available exits.
- FR4	The player shall move with up, right, down, left (shortcuts u, r, d, l).
- FR5	The game shall block movement through a nonexistent exit and show "You can't go that way."
- FR6	The player shall pick up the key in the Living Room and the battery in the Basement with take (t).
- FR7	Items shall no longer be shown once taken.
- FR8	The player shall view collected items with inventory (i).
- FR9	The drive command shall only work in the Garage.
- FR10	The player shall win only when drive is used in the Garage with both the key and the battery.
- FR11	With only one item, drive shall tell the player what is missing.
- FR12	The player shall quit at any time with quit (q).
- FR13	Unknown commands shall produce "I don't understand that command."
- FR14	The game shall print "Thanks for playing!" when it ends.

**Non-Functional Requirements**

- Runs in a console on any standard C++ compiler.
- Responds instantly to input.
- Code is commented, and rooms and directions use enums for readability.
- Adding a room should require only a new enum value, name, description, and connections.

**Constraints and Assumptions**

- Single player, text-only, no save/load.
- One command per turn, a single word with no spaces.

**Known Gaps / Possible Future Requirements**

- The player can win without ever entering some rooms.
- Commands are case-sensitive.
- There is no help command listing the available commands.
- A won flag could separate the win message from the quit message.

**Design Document**

**Map**
              [Garage]
                 |
[Living Room] - [Entrance] - [Kitchen]
                                 |
                             [Basement]

**Data Design**

- enum Direction (UP, RIGHT, DOWN, LEFT) and enum Room (ENTRANCE … BASEMENT)
- roomNames[] and roomDesc[]: parallel arrays indexed by Room
- connections[NUM_ROOMS][NUM_DIRECTIONS]: an adjacency table where the value is the destination room, or -1 for no exit
- Game state: currentRoom, gameRunning, hasKey, hasBattery

**Program Flow**

1. Initialize connections to -1, then set the real links.
2. Loop while gameRunning:
  -   Print the room, items, and exits.
  -   Read a command.
  -   Move, take, show inventory, drive, quit, or report an invalid command.
3. Print "Thanks for playing!" and exit.

**Command Logic**

| Command |	Behavior |
| --- | --- |
| Movement |	Look up connections[currentRoom][dir]; move if not -1.
| take |	Living Room gives the key, Basement gives the battery, otherwise "nothing to take".
| drive |	Not in the Garage gives an error. Key and battery gives a win and ends the loop. Otherwise it reports what's missing.

**Testing Plan**

- Walk every exit in every room, including blocked ones.
- Take each item twice (the second attempt should fail).
 -Try drive in each room, and in the Garage with 0, 1, and 2 items.
- Enter invalid commands and test both quit paths.
