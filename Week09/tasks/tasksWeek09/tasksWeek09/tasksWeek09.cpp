// tasksWeek09.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
//TASK 1
bool isEven(int number)
{
	return !(number & 1);
}

//TASK 2
int findMSBPosition(unsigned num) {
	int msbPosition = 0;
	while (num != 0) {
		msbPosition++;
		num >>= 1;
	}
	return msbPosition;
}
void printInBinary(unsigned num) {
	if (num == 0) std::cout << 0;
	else{
		int msbPosition = findMSBPosition(num);

		for (int i = msbPosition - 1; i >= 0; i--)
		{
			std::cout << ((num >> i) & 1);
		}
	}
	
	std::cout << std::endl;
	
}

//TASK 3
	unsigned countOfOnBits(unsigned n) {
		unsigned mask = 1;
		unsigned count=0;
		while (n != 0) {
			if (n & 1) count++;
			n >>= 1;
		}

		return count;
	}

//TASK 4
	bool isBitOn(unsigned n, unsigned k) {
		return (n >> k) & 1;
	}

	unsigned turnBitOn(unsigned n, unsigned k) {
		return (n | (1 << k));
	}

	unsigned switchBit(unsigned n, unsigned k) {
		return (n ^ (1 << k));
	}

	unsigned turnBitOff1(unsigned n, unsigned k) {
		n = turnBitOn((~n), k);
		return (~n);
	}

	unsigned turnBitOff2(unsigned n, unsigned k) {
		if (isBitOn(n, k)) {
			return switchBit(n, k);
		}
		return n;
	}


//TASK 5
	bool isPowerOf2(unsigned n) {
		return countOfOnBits(n) == 1;
	}

//TASK 6
	void swap(int &a, int &b) {
		a ^= b;
		b ^= a;
		a ^= b;
	}
//TASK 7
	int findSingleNum(int* arr, int size) {
		int res = 0;
		for (size_t i = 0; i < size; i++)
		{
			res^= arr[i];
		}
		return res;
	}

//TASK 8
	unsigned countDiffBits(unsigned a, unsigned b) {
		return countOfOnBits(a ^ b);
	}
//TASK 9
	int lsbPosition(unsigned a) {
		for (size_t i = 0; i < a; i++)
		{
			if ((a >> i) & 1) return i;

		}
		return -1;
	}
//TASK 10
	int pow(int base, int power) {
		if (base == 2) {
			return 1 << power;
		}
		else {
			int res = 1;
			for (size_t i = 0; i < power; i++)
			{
				res *= base;
			}
			return res;
		}
		
	}

	unsigned numWithReversedBitOrder(unsigned n) {
		unsigned res=0;
		int msbPositon = findMSBPosition(n);
		for (size_t power = msbPositon-1; n!=0; power--, n >>= 1)
		{
			if (n & 1) {
				res+=pow(2, power);
			}
		}
		return res;
	}
//TASK 11
	bool isPalindrome(unsigned n) {
		return n == numWithReversedBitOrder(n);
	}
//TASK 12
	void insertIntoArray(int* arr, int size) {
		for (size_t i = 0; i < size; i++)
		{
			std::cin >> arr[i];
		}
	}
	int numOfSubArrays(int size) {
		return pow(2, size);
	}
	void printAllSubArrays(int* arr, int size) {
		for (size_t currSubArrayIndex = 0; currSubArrayIndex < numOfSubArrays(size); currSubArrayIndex++)
		{
			std::cout << "{ ";

			for (size_t currBit = 0; currBit < size; currBit++)
			{
				if (isBitOn(currSubArrayIndex, currBit)) std::cout << arr[currBit] << " ";
			}

			std::cout << "}"<<std::endl;
		}
	}
//TASK 13
	bool isThereSubArrayWithSum(int* arr, int size, int sum) {
		for (size_t currSubArrayIndex = 0; currSubArrayIndex < numOfSubArrays(size); currSubArrayIndex++)
		{
			int res = 0;

			for (size_t currBit = 0; currBit < size; currBit++)
			{
				if (isBitOn(currSubArrayIndex, currBit)) res+=arr[currBit];
			}
			if (res == sum) return 1;

		}
		return 0;
	}

//TASK 14
	int sum(unsigned a, unsigned b) {
		if ((a & b) == 0) {
			return (a ^ b);
		}
		else {
			return sum(((a & b) << 1), (a ^ b));
		}
	}

int main()
{
	//TASK 12 and 13
		//const int MAX_SIZE = 20;
		//int arr[20];

		//int n, s;
		//std::cin >> n>>s;
		//
		//insertIntoArray(arr, n);
		////printAllSubArrays(arr, n);

		//std::cout << isThereSubArrayWithSum(arr, n, s);
	std::cout << sum(83, 17);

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
