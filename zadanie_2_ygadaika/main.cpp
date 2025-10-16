#include <iostream>
#include <cstring>

int main() 
{
    const char* Word = "raspberry";
    char UserGuess[100];

    std::cout << "Enter the word: ";

    do 
    {
        std::cin >> UserGuess;

        if (strcmp(UserGuess, Word) == 0) {
            std::cout << "Correct! You win! The hidden word - " << Word << std::endl;
        }
        else 
        {
            std::cout << "Wong" << std::endl;
            std::cout << "Enter the word: ";
        }
    } while (strcmp(UserGuess, Word) != 0);

    return 0;
}