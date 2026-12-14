#include<iostream>

using namespace std;

int main(){
	char op;
	double num1;
	double num2;
	double result;
	
	
	cout<<"*********Calculator*********\n";
	
	
	cout<<"Enter your operator (+ - * /)";
	cin >> op;
	
	cout<<"Enter num1 : "<<endl;
	cin>> num1;
	
	cout<<"Enter num2 : "<<endl;
	cin>> num2;
	
	switch(op){
		case '+':
			result = num1 + num2;
			cout<< "Result : "<< result<<endl;
			break;
				case '-':
			result = num1 - num2;
			cout<< "Result : "<< result<<endl;
			break;
				case '*':
			result = num1 * num2;
			cout<< "Result : "<< result<<endl;
			break;
				case '/':
			result = num1 / num2;
			cout<< "Result : "<< result<<endl;
			break;
			
			default:
				cout<< "Please enter valid operator"<<endl;
				break;
	}
	
	
	cout<<"***************************";
	
	
	

return 0;
} 



