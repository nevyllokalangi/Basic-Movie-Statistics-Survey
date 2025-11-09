#ifndef MOVIESTATISTICS_H
#define MOVIESTATISTICS_H
using namespace std;

class MovieStatistics {
private:
	int nstudents, * movies, * tempArray;

public:
	MovieStatistics(int);
	void print();
	int smallest();
	int largest();
	double total();
	double median();
	double average();
	void bubbleSort();
	void getStudents();
	~MovieStatistics();
};
#endif