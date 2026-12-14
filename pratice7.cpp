#include<iostream>
using namespace std;
#include<cmath>




int main(){
	
	double a;
	double b;
	
	
	cout<< "Please enter side A : "<< endl;
	cin >> a;
	cout<< "Please enter side B : "<< endl;
	cin >> b;
	
	double c = sqrt(pow(a,2)+pow(b,2));
	cout<< "The value is : " << c;
	
	
	
	return 0;
}
