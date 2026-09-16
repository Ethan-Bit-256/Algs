// The main header
#include "App.hpp"

// The main method
int main(){

    // The first 2 fibonacci numbers
    num1 = 0;
    num2 = 1;

    // Title card
    std::cout << "\n+----------------------+\n";
    std::cout << "|FIBONACCI SEQUENCE C++|\n";
    std::cout << "+---By Ethan A. Minja--+\n\n";

    // Asking for the number of terms the user wants
    std::cout << "How many Fibonacci numbers would you like(not including the first 2): ";
    std::cin >> NumOfTerms;

    // Writing down the first 2 numbers
    std::cout << "\n" << num1 << "\n\n";
    std::cout << num2 << "\n\n";

    // Writing as many fibonacci numbers as the user asked for.
    while(i < NumOfTerms){
        result = num1+num2;
        std::cout << result << "\n\n";
        num1 = num2;
        num2 = result;
        i++;
    }

}
