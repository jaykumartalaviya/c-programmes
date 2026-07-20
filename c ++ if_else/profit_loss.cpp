#include<iostream>
using namespace std;

int main(){

int cp;
int sp;

cout<<"enter the cp :-";
cin>>cp;

cout<<"enter the sp :- ";
cin>>sp;

if(cp<sp){
	cout<<"you in profit";
}

else if(cp>sp){
	cout<<"you in loss";
}

else{
	cout<<"not profit or loss";
}
   return 0;

}
