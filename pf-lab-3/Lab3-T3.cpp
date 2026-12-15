/*
*Lab              : 03   -   T3
*Name             : Zughar chughtai
*Roll No          : 26 -SE-26
*Date             : 12-15-2026
*Purpose          : calculate BMI using weight and height
*/
#include<iostream>
#include<string>
#include<iomanip>
#include<cmath>
using namespace std;
int main()
{
  double weightkg,heightcm;
  double heightM, BMI;
  cout<<"Enter weight in kg:";
  cin>>weightkg;
  cout<<"Enter height in cm:";
  cin>> heightcm;
  heightM=heightcm/100;
  BMI= weightkg/pow(heightM,2);
  cout<<fixed<<setprecision(2);
  cout<<"Height(m):"<<heightM<<endl;
  cout<<"BMI:"<<BMI<<endl;
  cout<<"Rounded BMI:"
                   <<static_cast<int>(round(BMI))<<endl;
 return 0;  
}