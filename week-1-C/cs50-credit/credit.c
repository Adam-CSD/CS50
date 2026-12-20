#include <cs50.h>
#include <stdio.h>

int cardValidCheck(long cardNumber);
int getFirstTwoNums(long cardNumber);
string cardTypeCheck(long cardNumber);


int main(void){
    long cardNumber = get_long("Number: ");
    long number = cardNumber;
    int length = 0;
    while(number > 0){
        number /= 10;
        length++;
    }
    if(cardValidCheck(cardNumber) % 10 == 0){
        printf("%s\n",cardTypeCheck(cardNumber));
    }
    else{
        printf("INVALID\n");
    }
}

int cardValidCheck(long cardNumber){
    long cardNumberGrp1 = cardNumber;
    long cardNumberGrp2 = cardNumber;
    int length = 0;
    int grp1 = 0;
    int grp2 = 0;
    long number = cardNumber;
    while(number > 0){
        number /= 10;
        length++;
    }
    for(int i = 0;i < length;i++){
        int num = ((cardNumberGrp1 / 10) % 10) * 2;
        if(num >= 10){
            grp1 += (num % 10) + (num / 10);
        }
        else{
            grp1 += num;
        }
        cardNumberGrp1 /= 100;
    }
    for(int j = 0;j < length;j++){
        grp2 += cardNumberGrp2 % 10;
        cardNumberGrp2 /= 100;
    }
    return grp1 + grp2;
}

int getFirstTwoNums(long cardNumber){
    int length = 0;
    long number = cardNumber;
    long divisor = 1;
    while(number > 0){
        number /= 10;
        length++;
    }
    for(int i = 0;i < length - 2;i++){
        divisor *= 10;
    }
    int firstTwoNums = cardNumber / divisor;
    return firstTwoNums;
}

string cardTypeCheck(long cardNumber){
    int length = 0;
    string type = "INVALID";
    long number = cardNumber;
    while(number > 0){
        number /= 10;
        length++;
    }
    if(length == 15 && (getFirstTwoNums(cardNumber) == 34 || getFirstTwoNums(cardNumber) == 37)){
        type = "AMEX";
    }
    else if(length == 16 && (getFirstTwoNums(cardNumber) >= 51 && getFirstTwoNums(cardNumber) <= 55)){
        type = "MASTERCARD";
    }
    else if((length == 13 || length == 16) && (getFirstTwoNums(cardNumber) / 10) == 4 ){
        type = "VISA";
    }
    return type;
}
