#include<iostream>
using namespace std;

int main()
{
    int maths, biology, computer, gujarati, english;
    int persentage;

    cout<<"Enter Maths Marks: ";
    cin>>maths;

    cout<<"Enter Biology Marks: ";
    cin>>biology;

    cout<<"Enter Computer Marks: ";
    cin>>computer;

    cout<<"Enter Gujarati Marks: ";
    cin>>gujarati;

    cout<<"Enter English Marks: ";
    cin>>english;

    persentage = (maths + biology + computer + gujarati + english) / 5;

    cout<<"Total Percentage = "<<persentage<<"%"<<endl;

    if(persentage >= 90)
    {
        cout<<"You get Grade A";
    }
    else if(persentage >= 80)
    {
        cout<<"You get Grade B";
    }
    else if(persentage >= 70)
    {
        cout<<"You get Grade C";
    }
    else if(persentage >= 60)
    {
        cout<<"You get Grade D";
    }
    else if(persentage >= 50)
    {
        cout<<"You get Grade E";
    }
    else if(persentage >= 40)
    {
        cout<<"You get Grade F";
    }
    else
    {
        cout<<"You are Fail";
    }

    return 0;
}
