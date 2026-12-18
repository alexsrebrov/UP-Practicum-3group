// week9practicum.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>

//Във всички задачи решавайте с побитови операции – без%, / и*, където е възможно.
//task1
void isEven(int n) {
	if ((n & 1) == 0) std::cout << "Even" << "\n";
	else std::cout << "Odd" << "\n";
}
//task2
void printBinary(unsigned n) {
	bool BitIsSet = false;
	int bit;
	for (int i = 31; i >= 0; i--) {
		bit = (n >> i) & 1;
	  if(bit==1) BitIsSet=true;
	  if(BitIsSet) std::cout << bit;
	
	}
	
}

	
	


//task3
int returnTheOnesFromBinary(unsigned int n)
{
	int counter = 0;
	while (n != 0) {
		if ((n & 1) == 1) ++counter;
		n = (n >> 1);
	}
	return counter;
}

//task4
bool checkIfBitIsSet(unsigned int n, int k) {
	if ((n & (1 << k)) != 0) return true;
	else return false;
}
int setBit(unsigned int n, int k) {
	if ((n & (1 << k)) == 0) n = n | (1 << k);
	return n;
}
int unsetBit(unsigned int n, int k) {
	if ((n & (1 << k)) == 1) n = n & ~(1 << k);
	return n;
}
int reverseBit(unsigned int n, int k) {
	if ((n & (1 << k)) == 0) n = n | (1 << k);
	else if(((n & (1 << k)) == 1)) n = n & ~(1 << k);
	return n;
}

//task5
bool checkIfPowerOfTwo(unsigned int n) {
	if (n <= 0)return false;
	if ((n & (n - 1)) ==0) return true;
	return false;
}




//task6
void swapNumbers(int& n, int& m) {
	n = n ^ m;
	m = m ^ n;
	n = n ^ m;
}

//task7
const int MAX_SIZE = 100;
int findTheSingleNumber(int arr[MAX_SIZE], int size) {
	int TheSingleNum = 0;
	for (int i = 0;i < size;i++){
		TheSingleNum = TheSingleNum ^ arr[i];//ednakvite chisla vzaimno se anulirat i ostava samo edinstvenoto razlichno
	}
	return TheSingleNum;
}

//task8
int HamingDitance(int a, int b) {
	int counter = 0;
	int c = a ^ b;
	while (c != 0) {
		if((c&1) == 1) ++counter;
		c = (c >> 1);
	}
	return counter;
}
//task9
int returnThePositionOfTheLastSetBit(unsigned int n) {
	int position = 0;
	while (n != 0) {
		if ((n & 1) == 1) return position;
		n=(n>>1);
		++position;
	}
}

//task10

int reverseBits(unsigned n) {
	int reversedNum = 0;
	while (n > 0) {
		int lastBit = n & 1;
		reversedNum= (reversedNum << 1) | lastBit;//sled izmestvaneto nai desniq vinagi e 0 0|0 e 0 0|1 e 1
		n = n >> 1;
	}
	return reversedNum;
}
//task11
bool isPalindrome(unsigned int n) {
	int originalNum = n;
	
	int reversedNum = 0;
	while (n > 0) {
		int lastBit = n & 1;
		reversedNum = (reversedNum << 1) | lastBit;
		n = n >> 1;
	}
	if (reversedNum == originalNum) return true;
	else return false;
}
//task12
void subSets(int arr[], int size) {
	for (int mask = 0; mask < (1 << size); mask++) {
		std::cout << "{ ";
		for (int i = 0;i < size;i++) {
			if ((mask & (1 << i))) std::cout << arr[i] << " ";
		}
		std::cout << "}\n";
	}
}
//task13
void sumOfTheElementsOfTheSubSets(int arr[], int n, int s) {
	
	for (int mask = 0; mask < (1 << n); mask++) {
		int sum = 0;
		for (int i = 0;i < n;i++) {
			if (mask & (1 << i)) sum+=arr[i];
		}
		if (sum == s) {
			std::cout << "true\n";
			return;
		}
	}
	std::cout << "false\n";
	
}




//task14
int sumOfTwoNumbers(unsigned int a, unsigned int b) {
	while(b!=0) {
		int carry = a & b;
		a = a ^ b;
		b = carry << 1;
	}
	return a;
}




int main()
{
	//task1
	std::cout << "Task 1\n";
	std::cout<< "Enter a number: ";
	int num1;
	std::cin >> num1;
	isEven(num1);
	

	//task2
	std::cout << "\nTask 2\n";
	std::cout << "Enter a number: ";
	unsigned int num2;
	std::cin >> num2;
	printBinary(num2);
	
	//task3
	std::cout << "\nTask 3\n";
	std::cout << "Enter a number: ";
	unsigned int num3;
	std::cin >> num3;
	std::cout << returnTheOnesFromBinary(num3);

	//task4
	std::cout << "\nTask 4\n";
	std::cout << "Enter a number and a bit position to check if a bit is set: ";
	unsigned int num41;
	int k1;
	std::cin >> num41 >> k1;
	std::cout << checkIfBitIsSet(num41, k1);

	std::cout << "Enter a number and a bit position to set a bit: ";
	unsigned int num42;
	int k2;
	std::cin >> num42 >> k2;
	std::cout << setBit(num42, k2);

	std::cout << "Enter a number and a bit position to unset a bit: ";
	unsigned int num43;
	int k3;
	std::cin >> num43 >> k3;
	std::cout << unsetBit(num43, k3);

	std::cout << "Enter a number and a bit position to reverse a bit: ";
	unsigned int num44;
	int k4;
	std::cin >> num44 >> k4;
	std::cout << reverseBit(num44, k4);

	//task5
	std::cout << "\nTask 5\n";
	std::cout << "Enter a number to check if it is a power of two: ";
	unsigned int num5;
	std::cin >> num5;
	std::cout << checkIfPowerOfTwo(num5);

	//task6
	std::cout << "\nTask 6\n";
	std::cout << "Enter two numbers to swap: ";
	int num61, num62;
	std::cin >> num61 >> num62;
	swapNumbers(num61, num62);
	std::cout<<num61<<" "<<num62;

	//task7
    std::cout << "\nTask 7\n";	
	std::cout<<"Enter the size and the elemets of the array: ";
	int size;
	std::cin >> size;
	int arr[MAX_SIZE];
	for(int i=0;i<size;i++){
		std::cin >> arr[i];
	}
	std::cout<< findTheSingleNumber(arr, size);


	//task8
	std::cout << "\nTask 8\n";
	std ::cout << "Enter two numbers: ";
	int num81, num82;
	std::cin >> num81 >> num82;
	std::cout << HamingDitance(num81, num82);

	//task9
	std::cout << "\nTask 9\n";
	std::cout << "Enter a number: ";
	int num9;
	std::cin >> num9;
	std::cout << returnThePositionOfTheLastSetBit(num9);

	//task10
    std::cout << "\nTask 10\n";
	std::cout << "Enter a number: ";
	int num10;
	std::cin >> num10;
	std::cout << reverseBits(num10);

	//task11
    std::cout << "\nTask 11\n";
	std::cout << "Enter a number: ";
	int num11;
	std::cin >> num11;
	if (isPalindrome(num11)) std::cout << "true";
	else std::cout << "false";
    
	//task12
	std::cout << "\nTask 12\n";
	std::cout << "Enter the size and the elements of the array to find its subsets: ";
	const int n = 10;
	int elements[n];
	int size;
	std::cin >> size;
	for (int i=0;i < size;i++) {
		std::cin >> elements[i];
	}
	subSets(elements, size);


	//task13
	std::cout << "\nTask 13\n";
	std::cout << "Enter the size and the elements of the array: ";
	const int n1 = 10;
	int elements1[n1];
	int size1;
	int s;
	std::cin >> size1;
	
	for (int j = 0;j < size1;j++) {
		std::cin >> elements1[j];
	}
	std::cin >> s;
	sumOfTheElementsOfTheSubSets(elements1, size1, s);
	//task14
	std::cout<< "\nTask 14\n";
	std::cout<< "Enter two numbers to sum: ";
	int a, b;
	std::cin >> a >> b;
}
