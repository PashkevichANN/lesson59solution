//#include<iostream>
//using namespace std;
//
//int main() {
//	int n = 5;
//	int m = 10;
//
//	int** matrix = new int* [n];
//
//	for (int i = 0; i < n; i++) {
//
//		*(matrix + i) = new int[m];
//		matrix[i] = new int[m];
//	}
//
//	for (int i = 0; i < n; i++) {
//
//		for (int j = 0; j < m; j++) {
//			matrix[i][j] = rand() % 100 ;// 0 - 99
//			//!!!  *(*(matrix+i)+j) = rand() %100;  !!!
//
//		}
//	}
//	for (int i = 0; i < n; i++) {
//
//		for (int j = 0; j < m; j++) {
//
//			cout.width(3);
//			cout << matrix[i][j];
//			//!!! cout << *(*(matrix+i)+j)
//
//		}
//	}
//
//	for (int i = 0; i < n; i++) {
//		delete[] matrix[i];
//	}
//
//
//
//	delete[] matrix;
//	return 0;
//}