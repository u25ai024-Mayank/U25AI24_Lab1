/*program to calculate simple interest*/
#include<stdio.h>
int main()
{
	int p,r,t,si;
	printf("Enter Principal amount :");
	scanf("%d",&p);
	printf("Rate of interest :");
	scanf("%d",&r);
	printf("Duration in years:");
	scanf("%d",&t);
	si=(p*r*t)/100;
	printf("Calculated simple interest: %d",si);
}

