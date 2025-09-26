#include<stdio.h>
#include<string.h>
int main(){
	int a=1234, pass;
	char user[50]="wgdh";
	char enter[50];
	printf("Enter your user name: ");
	scanf("%s", enter);
	printf("Enter your password:");
	scanf("%d", &pass);
if(strcmp(user,enter)==0){
	if(pass==a){
			printf("You can Login");
	}
else 
     printf("Incorrect Password");
		
	}
	else
	printf("Username not found");
	return 0;
}

