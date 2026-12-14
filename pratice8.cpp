#include<iostream>
using namespace std;

int main(){
	
	
	int age;
	cout<< "Enter your age"<<endl;
	cin >> age;
	if(age >= 100){
		
		cout<< "You are super senior";
		
	}
	
	
	else if(age >= 18){
		
		cout<<"Welcome to site ";
		
		
	}
	else if(age < 0){
		
		cout<< "You haven't born yet";
	}
	else{
		cout<<"You are underage !";
		
	}
	
	
	return 0;
}
