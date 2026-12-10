#include<iostream>
using namespace std;

int get_random() {
	return rand() % 20 + 1;
}

int main() {
	int n = 10;
	int m = 10;

	int** matrix = new int* [n];
	int* numbers = new int[n];

	for (int i = 0; i < n; i++) 
	{
		numbers[i] = get_random(); // для ввода кол-ва 
		// учеников в разных классах
	}


	for (int i = 0; i < n; i++) {

		*(matrix + i) = new int[m];
		//matrix[i] = new int[m];
	}



	for (int i = 0; i < n; i++) {

		for (int j = 0; j < m; j++) {
			matrix[i][j] = rand() % 100;// 0 - 99
			//!!!  *(*(matrix+i)+j) = rand() %100;  !!!

		}
	}
	for (int i = 0; i < n; i++) {

		for (int j = 0; j < m; j++) {

			cout.width(3);
			cout << matrix[i][j];
			//!!! cout << *(*(matrix+i)+j)

		}
		cout << endl;
	}

	for (int i = 0; i < n; i++) {
		delete[] matrix[i];
	}


	delete[] numbers;
	delete[] matrix;
	return 0;
}