/* file name: ConsoleApplication13
programmer: Esmatullah Bek
Date: 02/ 2026
Requirement: Write a program  that Display the value in x on the screen.
a) The variable a starts with the value 1.
b) The variable b starts with the value 10.
c) The variable c starts with the value 100.
d) The variable x starts with the value 0.
e) Store the value of c times 3 in x.
f) Add the value of b times 6 to the value already in x.
g) Add the value of a times 5 to the value already in x.

*/

#include <iostream>


int main()
{
	int a = 1;
	int b = 10;
	int c = 100;
	int x = 0;

	x = c * 3;
	x = x + (b * 6);
	x = x + (a * 5);

	std::cout << x;

	

}

