#include<iostream>
using namespace std;

void typeconversion(){
	
	int correct = 8;
	int questions = 10;
	double score = (double)correct / (double)questions * 100;
	cout << score << " %";
	
}


int main(){
	typeconversion();
	return 0;
}



