/* f+le name: ConsoleApplication13
programmer: Esmatullah Bek
Date: 02/ 2026
Requirement: Write a program  that Display the contents of the pressure variable. 
a) Store 172.5 in the force variable.  
b) re 27.5 in the area variable.  
c) de area by force and store the result in the pressure variable.  
*/

#include <iostream>


int main()
{
	double force = 172.5;
	double area = 27.5; 
	double pressure; 

	
	pressure = area / force;


	std::cout << pressure;

	

}