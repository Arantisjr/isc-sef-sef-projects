#include <stdio.h>
#include <stdlib.h>
//function to convertdecimal to binary
void decimalToBinary(int num){
    //creating an array to store the binary nums
    int binary[32];
    int i =0;
 while(num>0){
    binary[i] = num%2;
    num /=2;
    i++;
 }
 printf("binary:");
 for(int j=i-1; j>=0; j--){ // printing the array in a rever order
    printf("%d",binary[j]);
    printf("\n");
 }
}
//function to convertdecimal to octal

void decimalToOctal(int num){
    printf("octal:%o\n",num);
}

//function to convertdecimal to hexadecimal

void decimaltohex(int num){
    printf("hex value:%X\n",num);
}

//function to convert binary to decimal

int binarTodecimal(long long num){
    int decimal = 0;
    int base = 1;
    int rem ;
while(num>0){
    rem = num%10;
    decimal += rem *base;
    base = base*2;
    num = num/10;

}
return decimal;

}
//function to convert octal to decimal
int octaltodecimal(int num){
    int decimal = 0;
    int base = 1;
    int rem ;
while(num>0){
    rem = num%10;
    decimal += rem *base;
    base = base*8;
    num = num/10;

}
return decimal;

}
//function to convert hexadecimal to decimal
int hextodecimal(char hex[]){
    int decimal;
    sscanf(hex, "%x", &decimal);//reads hexadecimal string and converts it to a decimal;
    return decimal;
}


int main(){

printf("\n Enter your choice:");
printf("\n1. decimal to binary:\n");
printf("\n2. decimal to octal:\n");
printf("\n3. decimal to hexadecimal");
printf("\n4. binary to decimal:\n");
printf("\n5. octal to decimal:\n");
printf("\n6. hexadecimal to decimal:\n");
int choice;
int num;
char hex[20];

scanf("%d",&choice);

switch (choice)
{
case 1:
printf("enter decimal:");
scanf("%d",&num);
decimalToBinary(num);
    break;
case 2:
printf("enter decimal:");
scanf("%d",&num);
decimalToOctal(num);
break;
case 3:
printf("enter decimal:");
scanf("%d",&num);
decimaltohex(num);
case 4:
printf("enter binary:");
long long binary;
scanf("%lld",&binary);
printf("decimal:%d\n",binarTodecimal(binary));
break;
case 5:
printf("enter an octal number::");
scanf("%d",&num);
printf("decimal:%d\n",octaltodecimal(num));
break;
case 6:
printf("Enter hexadecimal number:");
scanf("%s", hex);
printf("Decimal:%d",hextodecimal(hex));
default:
    break;
}

    return 0;
}