#include<iostream>
using namespace std;
#include <cmath>

void pratice();


int main(){
	pratice();
	return 0;
}

void pratice(){
	double radius;
	float pi = 3.142;
	cout<< " Please Enter Radius : "<< endl;
	cin>>radius;
	double area =	pi * pow(radius, radius);
	
	cout<< " The area of circle is : "<< area;
	
}
