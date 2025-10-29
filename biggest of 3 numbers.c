#include<stdio.h>
int main()
{
	int a,b,c,Biggest;
	printf("Enter three numbers :");
	scanf("%d %d %d",&a,&b,&c);
	Biggest=(a>b)?((a>c)?a:c):((b>c)? b:c);
	printf("Biggest number is:%d",Biggest);
	return 0;
}
