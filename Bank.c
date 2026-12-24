#include<stdio.h>

struct Account{
    long Accountnumber;
    char date[15];
    char name[50];
    int pin;
    float balance;
};

struct Account accounts[100];
int count = 0;

void saveAccounts(){
    FILE *fp = fopen("accounts.dat","wb");
    if (fp == NULL){
        printf("Error: could not save data\n");
        return;
    }
    fwrite(&count, sizeof(int), 1, fp);
    fwrite(accounts, sizeof(struct Account), count, fp);
    fclose(fp);
}

void loadAccounts(){
    FILE *fp = fopen("accounts.dat", "rb");
    if(fp == NULL){
        return;
    }
    fread(&count, sizeof(int), 1, fp);
    fread(accounts, sizeof(struct Account), count, fp);
    fclose(fp);
}

long createAccount(){
    if(count >= 100){
        printf("Bank is Full\n");
        return -1;
    }
    else{
        printf("Account Name :");
        scanf(" %49[^\n]", accounts[count].name);

        printf("Todays Date :Ex 01 01 2026 ");
        scanf(" %14[^\n]", accounts[count].date);

        printf("Create PIN :");
        scanf("%d", &accounts[count].pin);

        printf("Enter starting balance: ");
        scanf("%f", &accounts[count].balance);

        accounts[count].Accountnumber = 1001+count;
        printf("Your Account Number :: %ld\n",accounts[count].Accountnumber);

        count = count + 1;
        saveAccounts();
        return accounts[count-1].Accountnumber;
    }
}

int main(){
long AccountNumber;
int opstions;
float amount;
int pin;
int found;
loadAccounts();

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
found =0;
for(int i=0;i<count;i++){
    if (accounts[i].Accountnumber == AccountNumber) {
            found = 1;
    }
}
if(found == 0){
    printf("Account not found\n");
        return 0;
}

}else{
    printf("========Create Account========\n");
    AccountNumber = createAccount();
    if(AccountNumber == -1){
        return 0;
        }
    }

do{
printf("=======What you Need========\n");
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
    scanf("%f",&amount);
    printf("\n");
    printf("Pin: ");
    scanf("%d",&pin);
    printf("\n");
    found = 0;
    for (int i = 0; i < count; i++) {
        if (accounts[i].Accountnumber == AccountNumber) {
            found = 1;
      if (accounts[i].pin == pin) {
    if (amount <= 0) {
        printf("Invalid amount\n");
    } else {
        accounts[i].balance = accounts[i].balance + amount;
        printf("Account No: %ld\n", accounts[i].Accountnumber);
        saveAccounts();
        printf("New Account Balance: %.2f\n", accounts[i].balance);
    }
    } else {
        printf("Wrong PIN\n");
            }
        }
    }if (found == 0) 
        printf("Account not found\n");

    printf("======THANKYOU======\n");
    break;

case 2:
    printf("======Withdraw Money======\n");
    printf("Please enter the Amount: ");
    scanf("%f",&amount);
    printf("\n");
    printf("Pin: ");
    scanf("%d",&pin);
    printf("\n");
    found = 0;
    for (int i = 0; i < count; i++) {
        if (accounts[i].Accountnumber == AccountNumber) {
            found = 1;
      if (accounts[i].pin == pin) {
    if (amount <= 0) {
        printf("Invalid amount\n");
    }else if(amount > accounts[i].balance) {
        printf("Insufficient balance\n");
    }else {
        accounts[i].balance = accounts[i].balance - amount;
        saveAccounts();
        printf("Account No: %ld\n", accounts[i].Accountnumber);
        printf("New Account Balance: %.2f\n", accounts[i].balance);
    }
    } else {
        printf("Wrong PIN\n");
            }
        }
    }if (found == 0) 
        printf("Account not found\n");

    printf("======THANKYOU======\n");
    break;

case 3:
    printf("======Check Balance======\n");
    printf("Pin: ");
    scanf("%d",&pin);
    printf("\n");
    found = 0;
    for (int i = 0; i < count; i++) {
        if (accounts[i].Accountnumber == AccountNumber) {
            found = 1;
            if (accounts[i].pin == pin) {
    printf("Account No: %ld\n",accounts[i].Accountnumber);
    printf("Account Balance: %.2f\n",accounts[i].balance);
            }else {
                printf("Wrong PIN\n");
            }
        }
    }if (found == 0) 
        printf("Account not found\n");

    printf("======THANKYOU======\n");
    break;

case 4:
    printf("======Account Details======\n");
    printf("Pin: ");
    scanf("%d",&pin);
    printf("\n");
    found = 0;
    for (int i = 0; i < count; i++) {
        if (accounts[i].Accountnumber == AccountNumber) {
            found = 1;
            if (accounts[i].pin == pin) {
    printf("Account No: %ld\n",AccountNumber);
    printf("Opened on: %s\n", accounts[i].date);
    printf("Account Holder: %s\n",accounts[i].name);
    printf("Account Balance: %.2f\n",accounts[i].balance);
            }else {
                printf("Wrong PIN\n");
            }
        }
    }if (found == 0) {
        printf("Account not found\n");
}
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


