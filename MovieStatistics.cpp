#include <iostream>
#include <fstream>
#include <iomanip>
#include "MovieStatistics.h"
using namespace std;
MovieStatistics::MovieStatistics(int size) {
	nstudents = size;
	movies = new int[nstudents];
	tempArray = new int[nstudents];
}
MovieStatistics::~MovieStatistics() {
	if (movies != NULL)	{
		delete movies;
	}
}
void MovieStatistics::print() {
	cout << "--------------------------------------------------" << endl
		<< "\033[1;34mStudent    Film Watched\033[0m" << endl
		<< "--------------------------------------------------" << endl;
	for (int i = 0;i < nstudents;i++) {
		cout << "\033[1;38m" << setw(7) << right << i + 1 << "    " << setw(8)
			<< right << setprecision(2) << movies[i] << "\033[0m" << endl;
	}
	int smallestnum = smallest();
	int largestnum = largest();
	cout << "==================================================" << endl;
	cout << "\033[1;34mThe smallest film watched by student is:\033[0m \033[1;38mStudent "
		 << smallestnum + 1 << " with " << movies[smallestnum] << " films.\033[0m" << endl;
	cout << "\033[1;34mThe largest film watched by student is :\033[0m \033[1;38mStudent "
		 << largestnum + 1 << " with " << movies[largestnum] << " films.\033[0m" << endl;
	cout << "\033[1;34mThe median film watched for a month is \033[0m\033[1;38m"
		 << fixed << showpoint << median() << "\033[0m" << endl;
	cout << "\033[1;34mThe average film watched for a month is \033[0m\033[1;38m"
		 << fixed << showpoint << average() << "\033[0m" << endl;
	cout << "==================================================" << endl;
}
double MovieStatistics::median() {
	bubbleSort();
	double result;
	if (nstudents % 2 == 0) {
		result = (tempArray[(nstudents / 2) - 1] + tempArray[nstudents / 2]) / 2.0;
	}
	else {
		result = tempArray[nstudents / 2];
	}
	delete[] tempArray;
	return result;
}
void MovieStatistics::bubbleSort() {
	for (int i = 0; i < nstudents; i++) {
		tempArray[i] = movies[i];
	}
	bool flag;
	do {
		flag = false;
		for (int i = 0; i < nstudents - 1; i++) {
			if (tempArray[i] > tempArray[i + 1]) {
				std::swap(tempArray[i], tempArray[i + 1]);
				flag = true;
			}
		}
	} while (flag);
}
int MovieStatistics::smallest() {
	int pos = 0;
	for (int i = 1;i < nstudents;i++) {
		if (movies[i] < movies[pos]) {
			pos = i;
		}
	}
	return pos;
}
int MovieStatistics::largest() {
	int pos = 0;
	for (int i = 1;i < nstudents;i++) {
		if (movies[i] > movies[pos]) {
			pos = i;
		}
	}
	return pos;
}
double MovieStatistics::total() {
	double sum = 0.0;
	for (int count = 0; count < nstudents; count++) {
		sum += movies[count];
	}
	return sum;
}
double MovieStatistics::average() {
	float x = 0;
	for (int count = 0; count < nstudents; count++) {
		x += movies[count];
	}
	return x / nstudents;
}
void MovieStatistics::getStudents() {
	for (int count = 0; count < nstudents; count++) {
		do {
			cout << "\033[1;38mEnter the number of film that student " << (count + 1) << " has seen: \033[0m";
			cin >> movies[count];
		}  while (movies[count] <= 0);
	}
}