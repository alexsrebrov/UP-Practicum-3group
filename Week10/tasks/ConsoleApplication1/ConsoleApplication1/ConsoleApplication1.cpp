// ConsoleApplication1.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
//TASK 1

//1.1
	int pow(int base, int power) {
		int res = 1;
		for (size_t i = 0; i < power; i++)
		{
			res *= base;
		}
		return res;
	}

	int toDecimalNumberSystem1(int numSystem, int num) {
		//3 120221
		if (numSystem < 10) {
			int res = 0;
			int power = 0;
			while (num) {
				if (num % 10 < numSystem) {
					res += (num % 10) * pow(numSystem, power);
					power++;
					num /= 10;
				}
				else {
					std::cout << "Number is not in the given NumSystem.";
					return 0;
				}
				
			}

			return res;
		}
		else if (numSystem == 10) return num;
		else {
			std::cout << "numSystem is above 10 fatal error xd";
			return 0;
		}
		
	}

//1.2
	int toDecimalNumberSystem2(int numSystem, int num) {
		//3 120221

		if (numSystem < 10) {
			int res = 0;
			int multiplyer = 1;
			while (num) {
				if (num % 10 < numSystem) {
					res += (num % 10) * multiplyer;
					multiplyer *= numSystem;
					num /= 10;
				}
				else {
					std::cout << "Number is not in the given NumSystem.";
					return 0;
				}

			}

			return res;
		}
		else if (numSystem == 10) return num;
		else {
			std::cout << "numSystem is above 10 fatal error xd";
			return 0;
		}
	}

//TASK 2
	int reverse(int num) {
		int res = 0;
		while (num) {
			res *= 10;
			res += num % 10;
			num /= 10;
		}
		return res;
	}

	int toKthNumberSystem(int numSystem, int num) {
		if (numSystem < 10) {
			int res = 0;
			while (num) {
				res *= 10;
				res += (num % numSystem);
				num /= numSystem;
			}

			return reverse(res);
		}
		else if (numSystem == 10) return num;
		else {
			std::cout << "numSystem is above 10 fatal error xd";
			return 0;
		}
		
			
	}

//TASK 3
	int fromKthToMthNumberSystem(int num, int originalNumSystem, int newNumSystem) {
		int numInDecimal = toDecimalNumberSystem2(originalNumSystem, num);
		return toKthNumberSystem(newNumSystem, numInDecimal);
	}

int main()
{
   
	std::cout << fromKthToMthNumberSystem(22044, 5, 9);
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
