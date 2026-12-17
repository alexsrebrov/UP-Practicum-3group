// solutions-week-10.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>

const int VALIDATION_CHECK1 = 2;
const int VALIDATION_CHECK2 = 9;

// Помощна фунцкия, тъй като не мога да изпозлвам библиотечната фунцкия ):
long long pow(long long base, unsigned int power)
{
	if (power == 0) return 1;
	
	long long result = 1;
	for (int i = 1; i <= power; i++)
	{
		result *= base;
	}
	return result;
}

bool checkIsNumberInBaseKallowed(long long number, unsigned int k)
{
	while (number != 0)
	{
		if (number % 10 >= k) return false;
		number /= 10;
	}
	return true;
}

// EX 1:
unsigned long long toDecimalNumberSystem(long long number, unsigned int k)
{
	int powerCount = 0;
	unsigned int result = 0;
	while (number != 0)
	{
		result += (number % 10) * pow(k, powerCount);
		number /= 10;
		powerCount++;
	}
	return result;
}

// EX 2:
unsigned long long toKthNumberSystem(long long number, unsigned int k)
{
	long long result = 0;
	int mult = 1;
	while (number != 0)
	{
		result += (mult * (number % k));
		mult *= 10;
		number /= k;
	}
	return result;
}

// EX 3:
void fromKthToMthNumberSystem(long long& number, unsigned int k, unsigned int m)
{
	number = toDecimalNumberSystem(number, k);
	number = toKthNumberSystem(number, m);
}

int main()
{
	// EX 1:
	//long long number;
	//unsigned int k;
	//std::cin >> number >> k;
	//if (number < 0)
	//{
	//	std::cout << "The number has to be positive or 0!" << std::endl;
	//	return 0;
	//}
	//if (checkIsNumberInBaseKallowed(number, k) == false)
	//{
	//	std::cout << "There is no such a number in base " << k << "!" << std::endl;
	//	return 0;
	//}
	//if (k < VALIDATION_CHECK1 || k > VALIDATION_CHECK2)
	//{
	//	std::cout << "The base system has to be in the dedicated interval: [2,9]!" << std::endl;
	//	return 0;
	//}
	//std::cout << "From base " << k << ": " << number << ", to base 10 is: " << toDecimalNumberSystem(number, k) << std::endl;

	// EX 2:
	//long long number;
	//unsigned int k;
	//std::cin >> number >> k;
	//if (number < 0)
	//{
	//	std::cout << "The number has to be positive or 0!" << std::endl;
	//	return 0;
	//}
	//if (k < VALIDATION_CHECK1 || k > VALIDATION_CHECK2)
	//{
	//	std::cout << "The base system has to be in the dedicated interval: [2,9]!" << std::endl;
	//	return 0;
	//}
	//std::cout << "From base 10: " << number << " ," << " to base " << k << " is: " << toKthNumberSystem(number, k) << std::endl;

	// EX 3:
	//long long number;
	//unsigned int k, m;
	//std::cin >> number >> k >> m;
	//if (number < 0)
	//{
	//	std::cout << "The number has to be positive or 0!" << std::endl;
	//	return 0;
	//}
	//if (checkIsNumberInBaseKallowed(number, k) == false)
	//{
	//	std::cout << "There is no such a number in base " << k << "!" << std::endl;
	//	return 0;
	//}
	//if (k < VALIDATION_CHECK1 || k > VALIDATION_CHECK2 || m < VALIDATION_CHECK1 || m > VALIDATION_CHECK2)
	//{
	//	std::cout << "The base systems have to be in the dedicated interval: [2,9]!" << std::endl;
	//	return 0;
	//}
	//fromKthToMthNumberSystem(number, k, m);
	//std::cout << number << std::endl;

	// EX 4:
	// Кода ще изведе следното на конзолата:
	// А) 5 3
	// Б) 12
	// В) променливата 'p' не инициализирана, ако и подадем начална стойност и след това се пробваме да я променим 
	// чрез дерефериране, тогава ще се получи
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
