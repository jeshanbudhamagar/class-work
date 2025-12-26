//WAP TO CALCULATE ELECTRICITY BILL
#include<stdio.h>
int main()
{
	int cu,pu,total;
	printf("what is the price of 1 unit?");
	scanf("%d",&pu);
	printf("how much unit has used?");
	scanf("%d",&cu);
	total=cu*pu;
	printf("the total bill is %d",total);
	return 0;
}
