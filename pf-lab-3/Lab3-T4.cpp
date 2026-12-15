/*
*Lab              : 03  -   T4
*Name             : Zughar chughtai
*Roll No          : 26 -SE-26
*Date             : 12-15-2026
*Purpose          :  Bug hunt: fix 5 bugs
*/
 #include<iostream>
 using namespace std;
 int main()
 {
 int quiz1 = 7, quiz2 = 8, quiz3 = 9;
 double fahrenheit = 98.6;
 int obtained = 45, total = 60;
 int bonus = 10;
 double average =( quiz1 + quiz2 + quiz3) /3.0;//Bug1:Added parenthesis to calculate the sum first.
 double celsius = 5.0 / 9.0 * (fahrenheit - 32);//Bug2:Used decimal division to calculate celsius correctly.
 double percentage = obtained / total * 100.0;//Bug3:Used decimal to calculate percentage.
 bonus += 5;//Bug4:corrected=+ to += to add 5 to the bonus. 
 int leftover = 17 % 4;//Bug5:Used integer values with the modulus operator.
 cout << "Average : " << average << endl;
 cout << "Celsius : " << celsius << endl;
cout << "Percentage : "<< percentage << endl;
 cout << "Bonus : " << bonus << endl;
 cout << "Leftover : " << leftover << endl;
 return 0;
}