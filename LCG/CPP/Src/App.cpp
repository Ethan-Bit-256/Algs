// Required includes
#include "App.hpp"
#include <iostream>
#include <unistd.h>

// Main method
int main(){

    std::cout << "\n+++++++++++++++++++++++++++++++";
    std::cout << "\n|LINEAR CONGRUENTIAL GENERATOR|\n";
    std::cout << "++++++++++By Ethan A. Minja++++\n";

    // Basically just turning the app ON.
    AppRunning = true;

    // Asking for the seed(starting number)
    std::cout << "\nSeed(Int only): ";
    std::cin >> seed;

    // Asking for the multiplier
    std::cout << "\nMultiplier(Int only): ";
    std::cin >> a;

    // Asking for the increment
    std::cout << "\nIncrement(Int only): ";
    std::cin >> c;

    // Asking for the modulus
    std::cout << "\nModulus(Int only): ";
    std::cin >> m;

    // Asking for the amount of terms you'd like to see.
    std::cout << "\nHow many terms would you like to see(At least 2 terms, seed not included): ";
    std::cin >> rounds;

    // The equation
    part1 = a*seed;
    part2 = part1 + c;

    // The 1st Number
    num1 = part2%m;

    // Showing the seed
    std::cout << "\n" << seed << "\n";
    sleep(1);

    // Showing the number
    std::cout << "\n" << num1 << "\n\n";
    sleep(1);

    while(AppRunning){

        // The equation, but no applied to num1 and num2 instead of num1 and the seed.
        part1 = a*num1;
        part2 = part1+c;
        num2 = part2%m;

        // Turning num1 into num2 so we can put it back into the equation to get the next term.
        num1 = num2;

        // Displaying the term.
        std::cout << num2 << "\n\n";
        sleep(1);

        num_ofterms++;

        // Waiting till you get the amount of terms you asked for
        if(num_ofterms == rounds){
            break;
        }

    }

    return 0;
}
