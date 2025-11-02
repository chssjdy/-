#include<stdio.h>
#include<math.h>
int main()
{
	int a,b,c;
	double disc,root1,root2;
	printf("enter a,b,c\n");
		scanf("%d%d%d",&a,&b,&c);
		disc=b*b-4*a*c;
		if(fabs(disc)<1e-5)
		{
			root1=root2=-b/2*a;
			printf("root1=root2=%7f",root1);
		}
			if(disc<0)
			
				printf("there is nop roots.");
			else
			{
				root1=-b+sqrt(disc)/2*a;
				root2=-b-sqrt(disc)/2*a;
				printf("root1=%7f,root2=%7f",root1,root2);
			}
			
			return 0;
			}