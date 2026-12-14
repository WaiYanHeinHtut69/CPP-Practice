#include<iostream>
using namespace std;

void height(){
	double feet;
	cout<<"Enter Feet : "<< endl;
	cin >> feet;
	
	double convert = feet/3.28084;
	cout<<"Feet to meter : "<< convert << " m "<<endl;
}

void weight(){
	double pound;
	cout<<"Enter Pound : "<< "\n";
	cin>> pound;
	
	double convert = pound * 0.453592;
	cout<<"Pound to kg : "<< convert << " kg" ;
	
	
	
}


int main(){
	height();
	weight();
	return 0;
}
