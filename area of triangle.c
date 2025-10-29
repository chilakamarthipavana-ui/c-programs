#include<stdio.h>
int main()
{
	//Declare variables
	float b,h,area;
	//take inputs
	printf("Enter base value and height(in cm):");
	scanf("%f%f",&b,&h);
	//Calculate area
	area=(0.5*b*h);
	//display result
	printf("Area of triangle=%.2fcm\n",area);
	return 0;
	
}
