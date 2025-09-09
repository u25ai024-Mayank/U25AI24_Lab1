/*program to calculate time period to hours,minutes & seconds*/
#include<stdio.h>
int main()
{
    int seconds, days, hours, minutes;
    printf("Enter time period: ");
    scanf("%d",&seconds);
    days = seconds / (24 * 60 * 60);
    hours = (seconds % (24 * 60 * 60)) / 3600;
    minutes = ((seconds % (24 * 60 * 60)) % 3600) / 60; 
    printf("No.of days : %d \n", days);
    printf("No.of hours : %d \n", hours);
    printf("No.of minutes : %d", minutes);
    
}
