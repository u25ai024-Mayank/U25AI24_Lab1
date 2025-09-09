/*program to swap variables*/
#include<stdio.h>
int main()
{
	float v1, v2;
	printf("Enter first value:");
	scanf("%f",&v1);
	printf("Enter second value:");
	scanf("%f",&v2);
	v1=v1+v2;
	v2=v1-v2;
	v1=v1-v2;
	printf("After swapping ");
	printf("\n");
	printf("The first value: %f", v1);
	printf("\n");
	printf("The second value: %f", v2);
}

