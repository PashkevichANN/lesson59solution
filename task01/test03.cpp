//#include <iostream>
//using namespace std;
//
//void change(int** ptr) {
//
//	if (*ptr != nullptr) {
//		delete *ptr;
//	}
//	*ptr = new int; //новая ячейка
//	**ptr = 50;
//}
//
//int main() {
//	int* ptr = new int;
//	*ptr = 10;
//
//	cout << "@ = " << ptr << " - value = " << *ptr << endl;
//
//
//	change(&ptr);
//
//	cout << "@ = " << ptr << " - value = " << *ptr;
//
//	delete ptr;
//	return 0;
//}