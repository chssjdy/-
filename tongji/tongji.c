#include<stdio.h>
int main()
{
	int i,j,k,score[5];
	float aver=0;
	i=1;
	while(i<=50)
	{
		for(j=0;j<5;j++)
			scanf("%d",&score[j]);
		for(k=0;k<5;k++)
			aver=aver+score[k];
		aver=aver/5;
		printf("The %7dstudent average score is %7.2f.",i,aver);
		i++;
	}
	return 0;
}

		


