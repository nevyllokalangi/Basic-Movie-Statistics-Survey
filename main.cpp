#include <iostream>
#include "MovieStatistics.h"
using namespace std;

int main() {
	int n;
	do {
		cout << "\033[1;38mPlease enter number of surveyed students(>4): \033[0m";
		cin >> n;
	} while (n < 5);
	MovieStatistics m(n);
	m.getStudents();
	m.print();
	return 0;
}