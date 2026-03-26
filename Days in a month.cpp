// Days in a month.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>

int main()
{
    float weight, money;
    int distance;
    int answer = 0;
    while (answer == 0) {

        std::cout << "How many kilograms is it?\n";
        std::cin >> weight;
        if (weight < 0) {
            std::cout << "Too light, try again\n";
        }else if (weight > 0 && weight <= 2) {
            std::cout << "How far do you want to send it?\n";
            std::cin >> distance;
            if (distance < 10) {
                std::cout << "not worth shipping, try again\n";
            }else if (distance > 10 && distance < 3000) {
                distance = (distance / 500) + 1;
                money = distance * 1.10;
                std::cout << "That will cost $" << money;
                answer++;
            }
            else{
                std::cout << "too far to ship, try again\n";
            }
        } else if (weight > 2 && weight <= 6) {
            std::cout << "How far do you want to send it?\n";
            std::cin >> distance;
            if (distance < 10) {
                std::cout << "not worth shipping, try again\n";
            }
            else if (distance > 10 && distance < 3000) {
                distance = (distance / 500) + 1;
                money = distance * 2.20;
                std::cout << "That will cost $" << money;
                answer++;
            }
            else {
                std::cout << "too far to ship, try again\n";
            }
        } else if (weight > 6 && weight <= 10) {
            std::cout << "How far do you want to send it?\n";
            std::cin >> distance;
            if (distance < 10) {
                std::cout << "not worth shipping, try again\n";
            }
            else if (distance > 10 && distance < 3000) {
                distance = (distance / 500) + 1;
                money = distance * 3.70;
                std::cout << "That will cost $" << money;
                answer++;
            }
            else {
                std::cout << "too far to ship, try again\n";
            }
        } else if (weight > 10 && weight <= 20) {
            std::cout << "How far do you want to send it?\n";
            std::cin >> distance;
            if (distance < 10) {
                std::cout << "not worth shipping, try again\n";
            }
            else if (distance > 10 && distance < 3000) {
                distance = (distance / 500) + 1;
                money = distance * 4.80;
                std::cout << "That will cost $" << money;
                answer++;
            }
            else {
                std::cout << "too far to ship, try again\n";
            }
        }
        else {
            std::cout << "Too heavy, try again\n";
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
