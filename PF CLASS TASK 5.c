#include<stdio.h>
int main(){
int prequisite, course;
printf("Has Prequisite? (1.YES) , (2.NO)\n");
scanf("%d", &prequisite);
printf("Is Course full? (1.YES) , (2.NO)\n");
scanf("%d", &course);
switch(prequisite){
	case 1: 
	if(course==2){
			printf("ENROLLED SUCESSFULLY");
	}

	else {
		printf("Cannot enroll course is full");
	}
	
break;
 
    case 2:
    	if(course==1){
    			printf("Cannot enroll: prequisite is missing and course is full");
    	}
    
    	else{
    		printf("Cannot enroll: prequisite is missing");
    	} 
    		
    		break;
    		
    			default: 
    				printf("Invalid prequisite");
}
return 0;

}

