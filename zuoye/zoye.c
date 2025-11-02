#include<stdio.h>
int main()
{
	int year;
	printf("enter a year,I will check it.");
	scanf("%d",year);
	if((year%4==0&&year%100!=0)||year%400==0)
	printf("%d is runnian",year);
	else
		printf("%d is not runnian.",year);
	return 0;
}
