/*program to convert seconds to time*/
#include<stdio.h>
int main()
{
	int total_second,hours,minutes,seconds;
	printf("Enter the no. of seconds :");
	scanf("%d",&total_second);
	hours = total_second/3600;
	minutes=(total_second%(60*60))/60;
	seconds=((total_second%3600)%60);
	printf("The time is %d:%d:%d",hours,minutes,seconds);
}
