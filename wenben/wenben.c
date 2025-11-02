#include<stdio.h>
main()
{
	float score,ave;
	int i,j,n=10;
	FILE*fp1,*fp2;
	fp1=fopen("data_in.txt","r");
    fp2=fopen("data_out.txt","w");
	if(fp1==NULL||fp2==NULL)
	{
		printf("open file error!\n");
		return 1;
	}
	for(i=0;i<10;i++)
	{
		for(j=0,ave=0.0;j<5;j++)
		{
			fscanf(fp1,"%f",&score);
			ave=ave+score;
		}
		ave=ave/5;
		fprintf(fp2,"%03d %6.2f\n",i+1,ave);
	}
	fclose(fp1);
	fclose(fp2);
	return 0;}


