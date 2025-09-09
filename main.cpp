#include <iostream>
#include <string>

int main() {
    // Initialize list of the days of the week and months
    std::string days[7] = {"Sunday", "Monday", "Tuesday", "Wednesday", "Thursday", "Friday", "Saturday"};
    std::string months[12] = {"January", "February", "March", "April", "May", "June",
                              "July", "August", "September", "October", "November", "December"};

    //Initialize choice with zero to start while function
    int choice = 0;

    // While Function that loops around until user inputs 3 (choice to exit)
    while (choice != 3) {

        // Show menu
        std::cout << "\n--- Date Helper ---\n";
        std::cout << "1. Get Day Name (1-7)\n";
        std::cout << "2. Get Month Name (1-12)\n";
        std::cout << "3. Quit\n";
        std::cout << "Enter your choice: ";
        std::cin >> choice;

        // Checks the user's input to make sure they didn't type in the wrong type of variable in an int input (ie String or characters)
        if (std::cin.fail()) {
            cout << "That's not a real input" << endl;

            std::cin.clear(); // Clears that input out'
            std::cin.ignore(1000, '\n'); // Skip bad input, can only handle 1000 char, stops ignoring input once you press 'enter'
            std::cout << "Please enter a number.\n"; // Ask for input again
            choice = 0; // Reset choice
            continue;
        }

        // Group of if/else statements to check which program the user asked for
        if (choice == 1) {
            int day;
            std::cout << "Enter a number (1-7): ";
            std::cin >> day;

            if (day >= 1 && day <= 7) {
                std::cout << "Day: " << days[day - 1] << "\n";
            } else {
                std::cout << "Invalid day number.\n";
            }
        } else if (choice == 2) {
            int month;
            std::cout << "Enter a number (1-12): ";
            std::cin >> month;

            if (month >= 1 && month <= 12) {
                std::cout << "Month: " << months[month - 1] << "\n";
            } else {
                std::cout << "Invalid month number.\n";
            }
        } else if (choice == 3) {
            std::cout << "Bye Bye!\n";
        } else { // Checks if number isn't 1, 2, or 3
            std::cout << "Please choose 1, 2, or 3.\n";
        }
    }

    return 0;
}