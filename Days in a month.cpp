// Days in a month.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>

int main()
{
    int math;
    int base, height, radius;
    float calc;
    int answer = 0;
    while (answer == 0) {


        std::cout << "1. Calculate the Area of a Circle\n";
        std::cout << "2. Calculate the Area of a Rectangle\n";
        std::cout << "3. Calculate the Area of a Triangle\n";
        std::cout << "4. Quit\n";
        std::cout << "Enter your choice (1–4):\n";
        std::cin >> math;
        if (math == 4) {
            std::cout << "Bye\n";
            answer++;
            }
        else if (math == 3) {
            std::cout << "What is the base?\n";
            std::cin >> base;
            std::cout << "What is the height?\n";
            std::cin >> height;
            calc = base * height * 0.5;
            std::cout << "The area is " << calc;
            answer++;
        }
        else if (math == 2) {
            std::cout << "What is the base?\n";
            std::cin >> base;
            std::cout << "What is the height?\n";
            std::cin >> height;
            calc = base * height;
            std::cout << "The area is " << calc;
            answer++;
        }
        else if (math == 1) {
            std::cout << "What is the radius?\n";
            std::cin >> radius;
            calc = radius * radius * 3.14;
            std::cout << "The area is " << calc;
            answer++;
        }
        else {
            std::cout << "Not a valid input, try again\n";
        }
    }
}

// Run program: Ctrl + F5 or Debug > Start Without Debugging menu
// Debug program: F5 or Debug > Start Debugging menu

// Tips for Getting Started: 
//   1. Use the Solution Explorer window to add/manage files
//   2. Use the Team Explorer window to connect to source control
//   3. Use the Output window to see build output and other messages
//   4. Use the Error List window to view errors
//   5. Go to Project > Add New Item to create new code files, or Project > Add Existing Item to add existing code files to the project
//   6. In the future, to open this project again, go to File > Open > Project and select the .sln file
