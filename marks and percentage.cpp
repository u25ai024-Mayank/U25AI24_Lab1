/*program to calculate total & percentage of five subjects*/
#include<stdio.h>
int main()
{

	float s1,s2,s3,s4,s5, total, percentage;
	printf("Enter marks in subject 1:");
	scanf("%f",&s1);
	printf("Enter marks in subject 2:");
	scanf("%f",&s2);
	printf("Enter marks in subject 3:");
	scanf("%f",&s3);
	printf("Enter marks in subject 4:");
	scanf("%f",&s4);
	printf("Enter marks in subject 5:");
	scanf("%f",&s5);
	total=s1+s2+s3+s4+s5;
	printf("Total marks in all subjects: %f", total);
	percentage=(total/500)*100;
	printf("\n Percentage of all subjects: %f", percentage);
}

