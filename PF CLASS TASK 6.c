#include<stdio.h>
int main ()
{
 char action;
 int room;
 printf("Enter the room 1.Livingroom 2. Kitchen\n");
 scanf(" %d", &room);
 printf("Enter the Action/n For lights (L)/n For Thermostat (T)\n");
 scanf(" %c", &action);
 switch (room){
     case 1: 
     if (action=='L'){
         printf("Adjusting ambient lighting.\n"); }
            else if (action=='T')
            {
                printf("Setting living room temperature\n");
          }  
         else {
             printf("Incorrect choice for action\n");
         }
             break;
             case 2: 
               if (action=='L'){
         printf("Turning on bright task lighting.\n");    
          }
            else if (action=='T') {
                printf("Setting kitchen temperature.\n");
          }  
         else {
             printf("Incorrect choice for action\n");
         }
             break;
             default: 
             printf("Invalid choice for room\n");
         return 0;
         }
}
