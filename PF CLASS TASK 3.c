#include<stdio.h>
int main(){
	int a, b, c, dis;
	printf("Enter values of a,b,c to calculate discriminant:\n");
	scanf("%d", &a);
	scanf("%d", &b);
	scanf("%d", &c);
	dis=(b*b)-(4*a*c);
	if(dis<0)
	printf("IMAGINARY ROOTS");
	else if (dis>0)
	printf("TWO REAL ROOTS");
	else
	printf("ONE REAL ROOT");
	return 0;
}
