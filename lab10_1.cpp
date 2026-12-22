#include<iostream>
#include<iomanip> //For using setw(), setprecision(), ...
using namespace std;

int main(){
    double initial,interest,pay;
	cout << "Enter initial loan: ";
	cin>>initial;
	cout << "Enter interest rate per year (%): ";
	cin>>interest;
	cout << "Enter amount you can pay per year: ";
	cin>>pay;

	//use 'setw' to set width of table and 'left' to set left-alignment
	//you can change input argument of 'setw()' to see the effect
	//Try to change from 'left' to 'right' and see the effect
	cout << setw(13) << left << "EndOfYear#"; 
	cout << setw(13) << left << "PrevBalance"; 
	cout << setw(13) << left << "Interest"; 
	cout << setw(13) << left << "Total";
	cout << setw(13) << left << "Payment";
	cout << setw(13) << left << "NewBalance";
	cout << "\n";
	cout << fixed << setprecision(2);
	for(int i=1;initial>0;i++){
	    cout << setw(13) << left << i;
	    cout << setw(13) << left << initial;
	    cout << setw(13) << left << (initial*interest)/100;
	    cout << setw(13) << left << initial+((initial*interest)/100);
	    if(pay>initial+((initial*interest)/100)){
	        cout << setw(13) << left <<initial+((initial*interest)/100);
	        initial=0;
	        cout << setw(13) << left << initial;
	    }
	    else{
	        cout << setw(13) << left <<pay;
	        initial=(((initial*interest)/100)+initial)-pay;
	        cout << setw(13) << left << initial;
	    }
	    cout << "\n";
	}
	
	//use 'fixed' and 'setprecision' to fix the number of decimal digits for displaying
	//you can change input argument of 'setprecision()' to see the effect
	//cout << fixed << setprecision(2); 
	//cout << setw(13) << left << 1; 
	//cout << setw(13) << left << 1000.0;
	//cout << setw(13) << left << 50.0;
	//cout << setw(13) << left << 1050.0;
	//cout << setw(13) << left << 100.0;
	//cout << setw(13) << left << 950.0;
	//cout << "\n";	
	
	return 0;
}
