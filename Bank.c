#include<stdio.h>
int main(){
long AccountNumber;
int opstions;
int amount;
int pin;

printf("=====================================\n");
printf("       Welcome To SIES GST Bank      \n");
printf("=====================================\n");

printf("Do You have a Account\n");
printf("Y OR N\n");
char yesno;
scanf("%c",&yesno);

if(yesno == 'Y' || yesno == 'y'){
printf("Please enter you Account Number: ");
scanf("%ld",&AccountNumber);
printf("\n");
}else{
    printf("Coming Soon\n");
    return 0;
    }
do{
printf("What you Need?\n");
printf("Deposit Money = 1\n");
printf("Withdraw Money = 2\n");
printf("Check Balance = 3\n");
printf("Display Account Details = 4\n");
printf("Exit = 5\n");

scanf("%d",&opstions);
switch (opstions)
{
case 1:
    printf("======Deposit Money======\n");
    printf("Please enter the Amount: ");
    scanf("%d",&amount);
    printf("\n");
    printf("Pin: ");
    scanf("%d",&pin);
    printf("\n");
    printf("======THANKYOU======\n");
    break;

case 2:
    printf("======Withdraw Money======\n");
    printf("Please enter the Amount: ");
    scanf("%d",&amount);
    printf("\n");
    printf("Pin: ");
    scanf("%d",&pin);
    printf("\n");
    printf("======THANKYOU======\n");
    break;

case 3:
    printf("======Check Balance======\n");
    printf("Pin: ");
    scanf("%d",&pin);
    printf("\n");
    printf("balance\n");
    printf("======THANKYOU======\n");
    break;

case 4:
    printf("======Account Details======\n");
    printf("Pin: ");
    scanf("%d",&pin);
    printf("\n");
    printf("Account Details\n");
    printf("======THANKYOU======\n");
    break;
    
case 5:
    printf("Exiting....\n");
    break;

default:
    printf("========ERROR 404========\n");
    break;
}
}while(opstions != 5);
return 0;
}

