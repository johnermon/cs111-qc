#include <iostream>
#include <fstream>
#include <string>
using namespace std;

int main() {
    // Variables to store user input
    string name;
    string computerSystem;
    string programmingExperience;
    
    // Get user input
    cout << "Please enter your information:\n\n";
    
    cout << "Name: ";
    getline(cin, name);
    
    cout << "Computer System (e.g., Windows, MacOS, Linux): ";
    getline(cin, computerSystem);
    
    cout << "Previous Programming Experience: ";
    getline(cin, programmingExperience);
    
    // Create and open a text file
    ofstream userFile("user_info.txt");
    
    // Check if file was successfully created
    if (userFile.is_open()) {
        // Write the information to the file
        userFile << "User Information\n";
        userFile << "---------------\n";
        userFile << "Name: " << name << "\n";
        userFile << "Computer System: " << computerSystem << "\n";
        userFile << "Programming Experience: " << programmingExperience << "\n";
        
        // Close the file
        userFile.close();
        cout << "\nInformation has been successfully saved to 'user_info.txt'" << endl;
    } else {
        cout << "Error: Unable to create file." << endl;
    }
    
    return 0;
}