// candy_manager.cpp
// D. Singletary
// 11/20/24
// manage a persistent candy list

// TODO: add your ID header here
// Your name
// Date
// One-line summary of changes made to the code

#include <iostream>
#include <vector>
#include <fstream> // For file I/O
#include <iomanip> // For formatting output
#include <algorithm> // algorithms for manipulating containers

using namespace std;

// Function prototypes
void addCandy(vector<string>& candies);
void displayCandies(const vector<string>& candies);
void searchCandy(const vector<string>& candies);
void removeCandy(vector<string>& candies);
void saveToFile(const vector<string>& candies);

int main() {
    vector<string> candies;
    int choice;

    do {
        // Display menu
        cout << "\nFavorite Candies Manager\n";
        cout << "1. Add a favorite candy\n";
        cout << "2. Display all candies\n";
        cout << "3. Search for a candy\n";
        cout << "4. Remove a candy\n";
        cout << "5. Exit (Save to file)\n";
        cout << "Enter your choice: ";
        cin >> choice;
        cin.ignore(); // To consume newline left in the buffer

        switch (choice) {
            case 1:
                addCandy(candies);
                break;
            case 2:
                displayCandies(candies);
                break;
            case 3:
                searchCandy(candies);
                break;
            case 4:
                removeCandy(candies);
                break;
            case 5:
                saveToFile(candies);
                cout << "Exiting the program. Data saved to 'candies.txt'.\n";
                break;
            default:
                cout << "Invalid choice. Please try again.\n";
        }
    } while (choice != 5);

    return 0;
}

// Function to add a candy
void addCandy(vector<string>& candies) {
    string candy;
    cout << "Enter the name of your favorite candy to add: ";
    getline(cin, candy);
    candies.push_back(candy);
    cout << "Candy added successfully.\n";
}

// Function to display all candies
void displayCandies(const vector<string>& candies) {
    if (candies.empty()) {
        cout << "No candies to display.\n";
        return;
    }
    cout << "Favorite Candies: ";
    for (const string& candy : candies) {
        cout << candy << " ";
    }
    cout << endl;
}

// Function to search for a candy
void searchCandy(const vector<string>& candies) {
    if (candies.empty()) {
        cout << "No candies to search.\n";
        return;
    }
    string candyToSearch;

    // TODO: Prompt the user for the candy to search for and
    //       read it using an input stream.

    auto it = find(candies.begin(), candies.end(), candyToSearch);

    // TODO: Notify the user whether the candy was found or not
    //       using an output stream.
}

// Function to remove a candy by name
void removeCandy(vector<string>& candies) {
    if (candies.empty()) {
        cout << "No candies to remove.\n";
        return;
    }
    // TODO: Prompt the user for the candy to remove and read it
    //       using an input stream.

    string candyToRemove;
    cout << "Enter the name of the candy to remove: ";
    getline(cin, candyToRemove);

    auto it = remove(candies.begin(), candies.end(), candyToRemove);
    if (it != candies.end()) {
        candies.erase(it, candies.end());
        cout << "Candy removed successfully.\n";
    } else {
        cout << "Candy not found in the list.\n";
    }
}

// Function to save candies to a file with fixed-width formatting
void saveToFile(const vector<string>& candies) {

    // TODO: Open a file for writing and handle errors using an output stream.

    // TODO: Check if a file open error occurred and return if it did.

    for (size_t i = 0; i < candies.size(); ++i) {
        // TODO: Write data to the file using an output stream and any
        //       formatting specifiers to use left justified, fixed-width
        //       columns. Refer to the assignment instructions for an example.
    }

    // TODO: Close the file.
    cout << "Candies saved to 'candies.txt'.\n";
}
