/*program to read marks of five subjects and show divison*/
#include<stdio.h>
int main()
{
	float sub1,sub2,sub3,sub4,sub5,percentage ; 
	printf("Enter the marks of 1st subject :");
	scanf("%f",&sub1);
	printf("Enter the marks of 2nd subject :");
	scanf("%f",&sub2);
	printf("Enter the marks of 3rd subject :");
	scanf("%f",&sub3);
	printf("Enter the marks of 4th subject :");
	scanf("%f",&sub4);
	printf("Enter the marks of 5th subject :");
	scanf("%f",&sub5);
	percentage = ((sub1 +sub2+sub3+sub4+sub5)/500)*100;
	if (percentage >= 60 )
		{
			printf("Passed with First divison");
		}
	else if (percentage <60 && percentage >=50 )
		{
		printf("Passed with Second divison");
		}
	else if (percentage <50 && percentage >=40 )
		{
		printf("Passed with Third divison");
		}
	else
		{
		printf("Failed");
		}
}
	
	 
