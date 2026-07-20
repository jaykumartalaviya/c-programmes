#include<iostream>
using namespace std;
int main(){
	
	int a;
	int b;
	
	cout<<"enter a :- "<<endl;
	cin>>a;
	
	cout<<"enter b :- "<<endl;
	cin>>b;
	
	if(a>b){
		cout<<"a is bigger than b  ";
		
			if(a < 100){
				cout<<"a is too small"<<endl;
			}
			
			else{
					cout<<" and also a is bigger";
			}
	}
	else{
		cout<<"b is bigger";
	}
	
	return 0;
}
