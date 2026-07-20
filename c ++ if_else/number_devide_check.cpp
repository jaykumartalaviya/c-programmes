#include<iostream>
using namespace std;

int main(){
	int number;
	
	cout<<"enter the number";
	cin>>number;
	
	if(number%5==0 || number%11==0){
		cout<<" number is devided by 5 or 11";
	}

		else{
			cout<<"number is not devide by 5 or 11";
		}
		
}


