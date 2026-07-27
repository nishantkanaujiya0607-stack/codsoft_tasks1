#include <iostream>
#include <cstdlib>
#include <ctime>

int main()
{
    std::srand(static_cast<unsigned int>(std::time(nullptr)));

    const int secretNumber = std::rand() % 100 + 1;
    int guess = 0;
    int attempts = 0;

    std::cout << "Welcome to the Number Guessing Game!\n";
    std::cout << "I have picked a number between 1 and 100.\n";

    while (true)
    {
        std::cout << "Enter your guess: ";
        std::cin >> guess;
        attempts++;

        if (guess < secretNumber)
        {
            std::cout << "Too low! Try again.\n";
        }
        else if (guess > secretNumber)
        {
            std::cout << "Too high! Try again.\n";
        }
        else
        {
            std::cout << "Congratulations! You guessed the correct number in "
                      << attempts << " attempts.\n";
            break;
        }
    }

    return 0;
}