#include <iostream>

/**
 * @brief Main entry point of the program
 * 
 * This function prompts the user to enter their favorite number between 1 and 100,
 * then displays messages confirming that the entered number is also the program's
 * favorite number.
 * 
 * @details
 * The program performs the following operations:
 * 1. Declares an integer variable to store the user's input
 * 2. Prompts the user to enter a favorite number between 1 and 100
 * 3. Reads the user's input from standard input
 * 4. Displays a message indicating agreement with the user's choice
 * 5. Displays a second message that repeats the entered number back to the user
 * 
 * @return int Returns 0 upon successful execution
 */
int main() {
  
    int favorite_number;
    
    std::cout << "Enter your favorite number between 1 and 100: ";
    std::cin >> favorite_number;
    
    std::cout << "Amazing!! That's my favorite number too!" << std::endl;
    
    std::cout << "No really!!, " << favorite_number << " is my favorite number!" << std::endl;
    
    return 0;
}

// This program prompts the user to enter their favorite number between 1 and 100, reads the input, and then responds with a message confirming that it's also the program's favorite number.
