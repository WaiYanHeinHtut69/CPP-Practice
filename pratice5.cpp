#include<iostream>
using namespace std;


int main(){
	string name;
	int age;
	
	cout<< "Please enter your age "<< "\n";
	cin>>age;
	
	
	cout<< "Please enter your name "<< "\n";
	getline(cin >> ws, name);
	
	
	
	cout << "Name : " << name <<endl;
	cout << "Age : " << age <<endl;
	
	return 0;
}
