/*program to convert hours,minutes & seconds to seconds*/
#include<stdio.h>
int main()
{
	int hours,minutes,seconds,total_s;
	printf("No. of hours :");
	scanf("%d",&hours);
	printf("No. of minutes :");
	scanf("%d",&minutes);
	printf("No. of seconds :");
	scanf("%d",&seconds);
	total_s=(hours*60*60) + (minutes *60) + seconds;
	printf("Total time in seconds : %d",total_s);
}
