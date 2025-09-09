/*program to calculate gross salary*/
#include<stdio.h>
int main()
{
	float basic_salary, hra, other_allowance, other_earnings,gross_salary;
	printf("Enter basic salary : ");
	scanf("%f",&basic_salary);
	printf("Enter house rent allowance:");
	scanf("%f",&hra);
	printf("Enter other allowances :");
	scanf("%f",&other_allowance);
	printf("Enter other_earnings:");
	scanf("%f",&other_earnings),
	gross_salary=basic_salary+hra+other_allowance+other_earnings;
	printf("Total gross salary is %f ",gross_salary);
}
	
