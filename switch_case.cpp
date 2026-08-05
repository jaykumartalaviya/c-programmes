#include<iostream>
using namespace std;

int main(){
	
	int a, b, ch;
	
	cout<<"select item"<<endl;
	cout<<"1 for addition"<<endl;
	cout<<"2 for suprection"<<endl;
	cout<<"3 for multiplication"<<endl;
	cout<<"4 for divition"<<endl;
	
	cout<<"enter your choice --->";
	cin>>ch;
	
		cout<<"enter number a :-";
		cin>>a;
		cout<<"enter number b :- ";
		cin>>b;
				
					
					switch(ch){
						
						case 1:{
							
							cout<<"additon of two number is :- " << a + b;
							break;
						}
						
							case 2:{
							cout<<"suptection of two number is :- " << a - b;
							break;
						}
						
							case 3:{
							cout<<"multiplication of two number is :- " << a * b;
							break;
						}
						
							case 4:{
							cout<<"divition of two number is :- " << a / b;
							break;
						}
					}
}
