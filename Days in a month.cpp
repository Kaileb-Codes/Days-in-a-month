// Days in a month.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>

int main()
{
    int Month;
    int answer = 0;
    while (answer == 0) {


        std::cout << "What is the number of days the month?\n";
        std::cin >> Month;
            if (Month == 3)
            {
                std::cout << "This month has 31 days";
                answer++;
            }
            else if (Month == 7)
            {
                std::cout << "This month has 31 days";
                answer++;
            }
            else if (Month == 10)
            {
                std::cout << "This month has 31 days";
                answer++;
            }
            else if (Month == 12)
            {
                std::cout << "This month has 31 days";
                answer++;
            }
            else if (Month == 6)
            {
                std::cout << "This month has 30 days";
                answer++;
            }
            else if (Month == 11)
            {
                std::cout << "This month has 30 days";
                answer++;
            }
            else if (Month == 1)
            {
                std::cout << "This month has 31 days";
                answer++;
            }
            else if (Month == 5)
            {
                std::cout << "This month has 31 days";
                answer++;
            }
            else if (Month == 8)
            {
                std::cout << "This month has 31 days";
                answer++;
            }
            else if (Month == 4)
            {
                std::cout << "This month has 30 days";
                answer++;
            }
            else if (Month == 9)
            {
                std::cout << "This month has 30 days";
                answer++;
            }
            else if (Month == 2)
            {
                int year;
                std::cout << "What year is it?";
                std::cin >> year;
                if (year % 4 == 0)
                {
                    std::cout << "This month has 29 days";
                }
                else {
                    std::cout << "This month has 28 days";
                }
                answer++;
            }
            else {
                std::cout << "That's not a month, try again\n";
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
