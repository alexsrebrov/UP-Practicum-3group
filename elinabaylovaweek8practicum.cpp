#include <iostream>

//zad 24/25
const int MAX_SIZE = 10;

void readArray(int arr[MAX_SIZE], int size) {
	for (size_t i = 0; i < size; i++)
	{
		std::cin >> arr[i];
	}
	
}
int findMax(int arr[MAX_SIZE], int size) {
	if (size <= 2) return 0;
	int max=arr[0];
	for (size_t i = 0; i < size; i++)
	{
		if (arr[i] > max) max = arr[i];
	}
	return max;
}
bool subArrayEqualToMax(int arr[MAX_SIZE], int size) {
	int sum;
	int max = findMax(arr, size);
	for (int i = 0; i < size;i++) {
		sum = arr[i];
		for (int j = i+1;j < size;j++) {
			sum += arr[j];
			if (sum == max) return true;
		}
		
	}
	return false;
}

//25/26
void readMatrix(int matrix[][MAX_SIZE], int rows, int cols) {
	for (size_t i = 0; i < rows; i++)
	{
		for (size_t j = 0; j < cols; j++)
		{
			std::cin >> matrix[i][j];

		}
	}
}
void findContrast(int matrix[][MAX_SIZE], int rows, int cols, int G) {
	int sumrow = 0;
	int sumcol = 0;
	int arrrows[MAX_SIZE];
	int arrcols[MAX_SIZE];
	for (size_t i = 0; i < rows; i++)
	{
		sumrow = 0;
		for (size_t j = 0; j < cols; j++)
		{
			sumrow += matrix[i][j];
			

		}
		arrrows[i]=sumrow;
	}
	for (size_t j = 0; j < cols; j++)
	{
		sumcol = 0;
		for (size_t i = 0; i < cols; i++)
		{
			sumcol += matrix[i][j];


		}
		arrcols[j]=sumcol;
	}

	for (size_t i = 0; i < rows; i++)
	{
		for (size_t j = 0; j < cols; j++)
		{
			if (!(std::abs(matrix[i][j] - G) <= std::abs(arrrows[i] - arrcols[j]))) {
				matrix[i][j]=0;
			}
			std::cout << matrix[i][j] << " ";
		}
		std::cout << "\n";
	}
	
}

//task1
void bubblesort1(int arr[MAX_SIZE], int size) {
	for (int i = 0;i < size;i++) {
		for (int j = 0; j < size-i-1; j++)
		{
			if (arr[j] > arr[j + 1]) {
				int temp = arr[j];
				arr[j] = arr[j=1];
				arr[j + 1] = temp;
			}

		}
	}
}

void bubblesort(double arr[MAX_SIZE], int size) {
	for (int i = 0;i < size;i++) {
		for (int j = 0;j < size - i - 1;j++) {
			if (arr[j] < arr[j + 1]) {
				double temp=arr[j];
				 arr[j]=arr[j+1];
				arr[j + 1]=temp;
			}
		}
	}

}
int printPlace(double arr[MAX_SIZE], size_t size) {
	int place = 1;
	bubblesort(arr, size);
	for (size_t i = 0; i < size; i++)
	{
		std::cout << place<<" ";
		place++;
	}
	return place;
}

void readArray1(double arr[MAX_SIZE], int size) {
	for (size_t i = 0; i < size; i++)
	{
		std::cin >> arr[i];
	}

}
//task2
const int MAX_SIZE10 = 10;

void read2(int m1[MAX_SIZE10][MAX_SIZE10], int m2[MAX_SIZE10][MAX_SIZE10], int size1, int size2) {
	for (size_t i = 0; i < size1; i++)
	{
		for (size_t j = 0; j < size1; j++)
		{
			std::cin >> m1[i][j];

		}
	}
	for (size_t i = 0; i < size2; i++)
	{
		for (size_t j = 0; j < size2; j++)
		{
			std::cin >> m2[i][j];

		}
	}
}
int prod(int m1[MAX_SIZE10][MAX_SIZE10], int m2[MAX_SIZE10][MAX_SIZE10], int rows1, int rows2,int cols1, int cols2, int res[MAX_SIZE10][MAX_SIZE10]) {
	if (cols1 == rows2) {
		for (int i = 0;i < rows1;i++) {
			for (int j = 0; j < cols1; j++)
			{
				res[i][j] = 0;
				for (int k = 0;k < cols1;k++) {
					res[i][j] += m1[i][k] * m2[k][j];
				}
				return res[i][j];
			}
		}
		
	}
	return 0;
}


int main() {
	//task1
	//int arr[MAX_SIZE];
	//int N;
	//std::cin >> N;
	//readArray(arr, N);
	////std::cout << findMax(arr,N);
	//bool result = subArrayEqualToMax(arr, N);
	//std::cout << result;

	//task2
	//int n;
	//int G;
	//int A[MAX_SIZE][MAX_SIZE];

	//std::cin >> n;
	//std::cin >> G;	
	//readMatrix(A, n, n);

	//findContrast(A, n, n, G);

	//task1
	//double arr1[MAX_SIZE];
	//int N;
	//std::cin >> N;
	//if (N<+0 || N>MAX_SIZE)return 1;
	//readArray1(arr1, N);
	//bubblesort(arr1, N);
	//printPlace(arr1,N);
	//task2
	int n11,n12;
	int n21,n22;
	std::cin >> n11, n12, n21,n22;
	int m1[MAX_SIZE10][MAX_SIZE10];
	int m2[MAX_SIZE10][MAX_SIZE10];
	int res[MAX_SIZE10][MAX_SIZE10];
	readMatrix(m1, n11, n12);
	readMatrix(m2, n21, n22);
	prod(m1, m2, n11, n21, n12, n22,res);
}
