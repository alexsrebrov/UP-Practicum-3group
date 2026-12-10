// week7practicum.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>




//TASK1
const int COLS1 = 4;
int f1(int matrix[][COLS1], int rows, int cols) {
	int min = matrix[0][0];
	for (int i = 0;i < rows;i++) {
		for (int j = 0;j < cols;j++) {
			if (matrix[i][j] < min) matrix[i][j] = min;
		}
	}
	return min;
}

//TASK2
const int COLS2 = 7;
void sumOfRows(int matrix[][COLS2], int rows, int cols) {

	for (int i = 0;i < rows;i++) {
		int sum = 0;
		for (int j = 0;j < cols;j++) {
			sum += matrix[i][j];

		}
		std::cout << sum << "\n";
	}
}


//TASK3
bool f2(int matrix[][COLS1], int rows) {
	for (int i = 0;i < rows;i++) {
		for (int j = 0;j < COLS1;j++) {
			if (matrix[i][j] == i * j)
				return true;
		}
	}
	return false;
}


//TASK 4











//TASK 5
const int N5 = 5;
void diagonal(int square[N5][N5]) {

	for (int i = 0;i < N5;i++) {
		std::cout << square[i][i] << " ";
	}
	std::cout << "\n";
	for (int j = 0;j < N5;j++) {
		std::cout << square[j][N5 - 1 - j] << " ";
	}

}


//TASK 6
const int N6 = 4;
bool symmerty(int square[N6][N6]) {
	for (int i = 0;i < N6;i++) {
		for (int j = 0;j < N6;j++) {
			if (!(square[i][j] == square[j][i])) {//ako si e == iprekuswa na 1wata iteraciq 00
				return false;
			}
		}
	}
	return true;
}



//TASK 7
const int N = 3;
bool triangle(int matrix[N][N]) {

	for (int i = 0; i < N; i++) {
		for (int j = 0; j < N; j++) {
			if (j < i && matrix[i][j] != 0) {//ako beshe == na 1woto shteshe da izleze bez da proweri nadolu
				return false;

			}
		}
	}
	return true;

}



//TASK 8
const int MAX_SIZE = 100;
double prodSecondary(double matrix[][MAX_SIZE], int K) {
	double prod = 1.0;
	for (int i = 0;i < K;i++) {
		for (int j = 0;j < K;j++) {
			if (!(i + j == K - 1)) {
				prod *= matrix[i][j];
			}
		}

	}
	return prod;
}

//TASK 9
bool findPrime(int matrix[][MAX_SIZE], int n) {
	int divisor;
	for (int i = 0;i < n;i++) {
		for (int j = 0;j < n;j++) {
			divisor = matrix[i][j];
			if (matrix[i][j] = 1) return false;
			if (matrix[i][j] > 1) {
				for (int temp = 2;temp < divisor;temp++)
					if (matrix[i][j] % temp == 0) {
						return false;
					}
					else {
						return true;

					}
			}
		}
	}
}

bool isPrime(int num) {
	if (num <= 1) {
		return false;
	}
	else {
		for (int divisor = 2; divisor < num; divisor++) {

			if (num % divisor == 0) return false;
		}
	}
	return true;
}

bool primeAboveDiagonal(int matrix[][MAX_SIZE], int N) {
	for (int i = 0;i < N;i++) {
		for (int j = 0;j < N;j++) {
			if (i < j && isPrime(matrix[i][j])) {
				return true;
			}
		}
	}
	return false;
}
//TASK 10

bool isMagic(int square[][MAX_SIZE], int N) {
	int target = 0;
	for (int i = 0; i < N; i++) {
		target += square[0][i];
	}

	int sum;
	for (int i = 0;i < N;i++) {
		sum = 0; 
		for (int j = 0;j < N;j++) {
			sum += square[i][j]; 
		}
		if (sum != target) {
			return false; 
		}
	}

	for (int j = 0; j < N; j++) {
		sum = 0;
		for (int i = 0; i < N; i++) {
			sum += square[i][j];
		}
		if (sum != target) {
			return false;
		}
	}
	sum = 0;
	for (int i=0;i < N;i++) {
		sum += square[i][i];
	}
	if (sum != target) {
		return false;
	}
	sum = 0;
	for (int i = 0;i < N;i++) {
		sum += square[i][N - 1 - i];
	}
	if (sum != target) {
		return false;
	}
	return true; 
}

//TASK 11
//size_t samo polojitelni intove
const int N11 = 30;
void collect(const int matrix[][N11], size_t rows, size_t cols) {
	
	for (int i = rows - 1; i >= 0; i--) {

		for (int j = 0; j < cols - i; j++) {
			std::cout << matrix[i + j][j] << " ";
		}
		std::cout << "\n";
	}

	for (int i = 0; i < rows; i++) {

		for (int j = i + 1; j < cols; j++) {
			//std::cout << matrix[i + j - 1][j] << " ";
			std::cout << i+j-1 << ","<< j << " ";
		}
		std::cout << "\n";
	}
}















int main()
{
	//task1
	std::cout << "\n Task1 \n";
	int matrix1[3][4] = { 1, 2, 3, 5,
	                      4, 5, 6, 5,
	                      7, 8, 9, 5 };
	int rows1 = 3;
	int cols1 = 4;
	int min;
	min = f1(matrix1, rows1, cols1);
	std::cout << min;

	//task2 
	std::cout << "\n Task2 \n";
	int matrix2[3][7] = { 7, 8, 7, 4, 1, 1, 0,
	                      1, 2, 0, 1, 2, 1, 0,
	                      7, 5, 2, 1, 0, 1, 0 };
	int rows2 = 3;
	int cols2 = 7;
	
	sumOfRows(matrix2, rows2, cols2);
	



	//task3
	std::cout << "\n Task3 \n";
	int matrix3[3][4];
	int rows3 = 3;
	int cols3 = 4;
	std::cout << "enter a matrix with 4 cols\n";
	for (int k = 0;k < rows3;k++) {
	    for (int l = 0;l < cols3;l++) {
	        std::cin >> matrix3[k][l];
	    }
	}
	bool result = f2(matrix3, rows3);
	std::cout << result;









	//task5
	std::cout << "\nTask5\n";
	int square5[5][5] = { 7, 8, 9, 8, 9,
	    2, 5, 4, 5, 6,
	    4, 5, 8, 7, 0,
	    1, 2, 3, 0, 4,
	    5, 7, 8, 9, 4 };
	diagonal(square5);//kato e void ne moje da se priswoi na promenliva

	//task6
	std::cout << "\nTask5\n";
	int square6[4][4] = { 0, 2, 3, 4,
	    2, 0, 2, 7,
	    3, 2, 0, 9,
	    4, 7, 9, 6 };
	bool sym = symmerty(square6);
	std::cout << sym;




	//task7
	std::cout << "\nTask 7\n";
	int square7[3][3]{ 1, 2, 3,
	                  0, 1, 1,
	                  0, 0, 5 };
	int tri = triangle(square7);
	std::cout << tri;

	//task8
	std::cout << "\nTask 8\n";
	double matrix8[MAX_SIZE][MAX_SIZE];
	int N8;
	std::cin >> N8;;
	for (int i = 0;i < N8;i++) {
		for (int j = 0;j < N8;j++) {
			std::cin >> matrix8[i][j];
		}
	}
	double product = prodSecondary(matrix8, N);
	std::cout << product;

	//task9
	std::cout << "\nTask 9\n";
	int matrix9[][MAX_SIZE] = { { 4, 7, 8 },
	{ 10, 6, 9, },
	{ 15, 20, 5 } };
	bool prime = primeAboveDiagonal(matrix9, 3);
	std::cout << prime;


	////task10
	std::cout << "\nTask 10\n";
	int matrix10[][MAX_SIZE] = { 
		{ 8, 1, 6 },
		{ 3, 5, 7 },
		{ 4, 9, 2 } };
	bool magic = isMagic(matrix10, 3);
	std::cout << magic;

	// task 11
	std::cout << "\nTask 11\n";
	int matrix11[][N11] = {
		{ 55,   9,    2,   101,  88 },
		{ 3,    88,   14,  8,    2 },
		{ 525,  37,   56,  15,   225 }, 
		{ 42 ,  636,  67,  23,   7 },
		{ 21,   11,   9,   717,  89 } };

	collect(matrix11, 5, 5);

}

