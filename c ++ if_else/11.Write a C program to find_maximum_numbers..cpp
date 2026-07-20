#include<iostream>
using namespace std;
int main(){
	
	int a;
	int b;
	int c;
	
	cout<<"enter a :- ";
	cin>>a;
	
	cout<<"enter b :- ";
	cin>>b;
	
	cout<<"enter c :- ";
	cin>>c;
	
	if(a>b){
		cout<<"a is big";
		
		else if(b>c){
			cout<<"b is big";	
		}
		
		else{
			cout<<"c is big";
		}
	}
}
