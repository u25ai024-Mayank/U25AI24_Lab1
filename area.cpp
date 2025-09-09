/*program to calculate area of triangle*/
#include<stdio.h>
int main()
{	
	float base, height, area;
	printf("Base of triangle:");
	scanf("%f",&base);
	printf("Height of triangle:");
	scanf("%f", &height);
	area =(base*height)/2;
	printf("The area of triangle is %f", area);
}
