/*program to convert temperature from fahrenheit to centigrade*/
#include<stdio.h>
int main()
{
	float temp_in_f,temp_in_c;
	printf("Enter temperature in Fahrenheit:");
	scanf("%f", &temp_in_f);
	temp_in_c=(temp_in_f-32) *5/9;
	printf("The temperature in centigrade is %f", temp_in_c);
}
