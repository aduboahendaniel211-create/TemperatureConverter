#include <iostream>
using namespace std;
/* run this program using the console pauser or add your own getch, system("pause") or input loop */

int main(int argc, char** argv) {
	float choice,tempA,tempB,temp1,temp2,cel,fah;
	string name;
	cout<<"Hi there,enter your name:"<<endl;
	cin>>name;
	cout<<"Dear"<<" "<<name<<" "<<"Press either 1 or 2 to choose your conversion"<<endl;
	cout<<"1.From Degree Celsius to Fahrenheit."<<endl;
	cout<<"2.From Fahrenheit to Degree Celsius"<<endl;
	cin>>choice;
	if(choice==1){
		cout<<"Kindly enter the Temperature you want to convert from Celsius to Fahrenheit"<<endl;
		cin>>tempA;
	    temp1=tempA*9/5+32;
	    cout<<"The Temperature in Degree Fahrenheit is:"<<" "<<temp1<<endl;
	}
	else if(choice==2){
		cout<<"Kindly enter the Temperature you want to convert from Fahrenheit to Celsius"<<endl;
		cin>>tempB;
	    temp2=(tempB-32)*5/9;
	    cout<<"The Temperature in Degree Celsius is:"<<" "<<temp2<<endl;	
	}
	else
	cout<<"Invalid Input,Enter either 1 or 2"<<endl;
	return 0;
}
