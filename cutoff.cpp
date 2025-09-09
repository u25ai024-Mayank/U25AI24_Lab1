/*program to calculate cut-off marks*/
#include<stdio.h>
int main()
{
	float marks_m,marks_c,marks_p,entrance_m,cutoff;
	printf("Marks in Mathematics(out of 200) :");
	scanf("%f",&marks_m);
	printf("Marks in Chemistry(out of 200) :");
	scanf("%f",&marks_c);
	printf("Marks in Physics(out of 200) :");
	scanf("%f",&marks_p);
	printf("Marks in entrance exam(out of 100) :");
	scanf("%f",&entrance_m);
	cutoff=(marks_m/2) +(marks_c)/2 +(marks_p)/2 + entrance_m;
	printf("The cutoff marks is %f",cutoff);
}
