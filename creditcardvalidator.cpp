#include<iostream>
#include<cmath>
#include<ctime>
#include<iomanip>

int getDigit(const int number);
int sumOddDigit(const std::string cardNumber);
int sumEvenDigit(const std::string cardNumber);

    
int main()
{
   std::string cardNumber;
   int result =0;

   std::cout<<"ENter the cc number :  ";
   std::cin>>cardNumber;
   result = sumEvenDigit(cardNumber)+ sumOddDigit(cardNumber);

   if(result % 10 == 0){
    std::cout<<"card number is valid";
   }
   else{
    std::cout<<"card number is invalid";
   }
   

    return 0;
}
int getDigit(const int number){


    return number % 10 + (number /10 %10 );
}

int sumOddDigit(const std::string cardNumber){

    int sum =0;

    for(int i=cardNumber.size() - 1; i>=0;i-=2){
        sum += cardNumber[i] -'0';
    }
    return sum;
}

int sumEvenDigit(const std::string cardNumber){
    int sum =0;

    for(int i=cardNumber.size() - 2; i>=0;i-=2){
        sum += getDigit((cardNumber[i] -'0')*2);
    }
    return sum;
}

