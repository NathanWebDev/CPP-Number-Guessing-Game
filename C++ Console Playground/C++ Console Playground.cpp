#include <iostream>
#include <cstdlib>
#include <ctime>
#include <string>

int numberGenerator()
{
    srand(time(0));
    int generatedNumber = rand() % 11;
    return generatedNumber;
}

char gameLoop()
{
    int inputNumber;
    int correctNumber;
    char playAgain;

    std::cout << "Can you guess my number!? (1 through 10)" << std::endl;
    
    correctNumber = numberGenerator();

    std::cin >> inputNumber;

    if (inputNumber == correctNumber) {
        std::cout << "Congrats! You guessed it!" << std::endl;
    }
    else {
        std::cout << "Oops, that was not the correct number. The correct number was: " << correctNumber << std::endl;
    }

    std::cout << "Would you like to play again? Type Y for Yes and type N for No" << std::endl;
    
    std::cin >> playAgain;

    if (playAgain == 'Y') {
        return 'Y';
    }
    else {
        return 'N';
    }

}

int main()
{
    std::cout << "Nathan's number guessing game!" << std::endl;

    char endGame = 'N';
    char rerun = 'Y';
    
    while (endGame != rerun) 
    {
        rerun = gameLoop();
    }

    std::cout << "Thank you for playing! Have a great day!" << std::endl;

    return 0;
}