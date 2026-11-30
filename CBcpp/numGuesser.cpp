#include <cstdlib>
#include <iostream>

int main() {
    int target = rand() % 101;
    int guess;
    int count = 1;

    do {
        std::cout << "Enter number for guess " << count << ":  ";
        std::cin >> guess;
        std::cout << std::endl;

        if (guess < 0) {
            std::cout << "Please enter a positive number." << std::endl;
            break;
        }
        else if (guess == target) {
            std::cout << "You win!  The number was " << target << ".\nIt took you " << count << (guess == 1 ? " guess!" : " guesses!") << std::endl;
            break;
        }
        else if (guess < target) {
            std::cout << "Try again.  The number is higher than " << guess << "." << std::endl;
        }
        else if (guess > target) {
            std::cout << "Try again.  The number is lower than " << guess << "." << std::endl;
        }

        count++;
    } while (true);

    return 0;
}