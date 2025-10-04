/*Program File Name: Chapter4exercise1
Programmer: Sebastian Rollings
Date: October 2025
Requirements:
Write a program that asks the user to enter two numbers.
The program should use the conditional operator to determine which
number is smaller and which is the larger. 
*/

#include <iostream>
using namespace std;

int main()
{
	double numberOne;
	double numberTwo;
	double smallerNum;
	double largerNum;

	std::cout << "Enter the first number:";
	std::cin >> numberOne;
	std::cout << "Enter the second number:";
	std::cin >> numberTwo;

	smallerNum = (numberOne < numberTwo) ? numberOne : numberTwo;
	largerNum = (numberOne > numberTwo) ? numberOne : numberTwo;

	std::cout << "The smaller number is:" << endl;
	std::cout << smallerNum << endl;
	std::cout << "The larger number is:" << endl;
	std::cout << largerNum << endl;

	return 0;
}