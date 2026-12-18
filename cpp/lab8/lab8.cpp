
#include <array>
#include <ctime>
#include <iostream>
using namespace std;
int DOORS = 3;

inline int get_user_choice() {
  int choice;
  do {
    cout << "pls choose a door between 1 and " << DOORS
         << " or else ill explod: ";
    cin >> choice;
  } while (choice > DOORS);
  return choice;
}

// i decided to generalize this to n doors and arbirary choices!
int main() {
  srand(time(0));
  int correct_door = rand() % DOORS + 1;
  int door_num;
  int choice = get_user_choice();

  do
    door_num = rand() % DOORS + 1;
  while (door_num == choice && door_num == correct_door);

  cout << "door number " << door_num
       << " is a goat, would you like to change?\n";

  string change;
  cin >> change;
  if (change == "yes")
    choice = get_user_choice();

  if (choice == correct_door)
    cout << "u win :3\n";
  else
    cout << "you guessed wrong! the correct door was " << correct_door << "!\n";
}
