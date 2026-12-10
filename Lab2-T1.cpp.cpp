#include<iostream>
using namespace std;
int main()
{
	const int PASSMARKS=50;//BUG1: hyphen is not allowed in a variable name
	int QUIZ1= 18 ;  //BUG2: variable name cannot start with a number
	char grade ='B'; //BUG3:char uses single quotation marks
	float cgpa = 3.45;  //BUG4:  int cannot properly store decimal values
    int semester=1 ; //BUG5: the const declared with const cannot be changed
	
	cout << "QUIZ1 : "<<QUIZ1<< endl;
	cout << "grade   : "<<grade << endl;
	cout << "cgpa  : "<<cgpa << endl;
	cout << "PASSMARKS: "<<PASSMARKS << endl;
	cout<<  "semester : "<<semester <<endl;
	return 0;
}