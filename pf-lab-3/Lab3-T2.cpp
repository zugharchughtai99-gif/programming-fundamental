/*
*Lab              : 03   -   T1
*Name             : Zughar chughtai
*Roll No          : 26 -SE-26
*Date             : 12-15-2026
*Purpose          : conversion of seconds to hours,minutes,seconds
*/
#include<iostream>
using namespace std;
int main()
{
	int totalSeconds;
	int hours,remaining,minutes,seconds;
	cout<<"Enter totalseconds:";
	cin>>totalSeconds;
	hours=totalSeconds/3600;
	remaining=totalSeconds%3600;
	minutes=remaining/60;
	seconds=remaining%60;
	
	cout<<"Hours:"<<hours<<endl;
	cout<<"Minutes:"<<minutes<<endl;
	cout<<"Seconds:"<<seconds<<endl;
	return 0;

}