#include<stdio.h>
int main(){
    int age;
	printf("Enter your age: ");
	scanf("%d", &age);
	if(age<=5)
	printf("FREE");
	else if (age>5 && age<=65)
	printf("STANDARD");
	else
	printf("DISCOUNT");
	return 0;
}
