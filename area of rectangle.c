#include<stdio.h>
int main()
{
	//Declare variables
	float len,wid,area;
	//Take inputs
	printf("Enter length and width of rectangle(in cm):");
	scanf("%f%f",&len,&wid);
	//Calculate area
	area=len*wid;
	//Display result 
	printf("Area of rectangle=%.3fcm\n",area);
	return 0;
}
