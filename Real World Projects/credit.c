#include<cs50.h>
#include<stdio.h>
int main(void)
{ long int n ;
  do

  {
    n = get_long("Enter your credit card number please ") ;
  }
  while(n<400000000000 || n>5600000000000000) ;

  // Ones
 int once = n % 10;

// Tens
 int tenth = (n % 100 - n % 10) / 10;

// Hundreds
int hund = (n % 1000 - n % 100) / 100;

// Thousands
 int thous = (n % 10000 - n % 1000) / 1000;

// Ten Thousands
 int ten_thous = (n % 100000 - n % 10000) / 10000;

// Hundred Thousands
 int hund_thous = (n % 1000000 - n % 100000) / 100000;

// Millions
 int mili = (n % 10000000 - n % 1000000) / 1000000;

// Ten Millions
 int ten_mili = (n % 100000000 - n % 10000000) / 10000000;

// Hundred Millions
 int hund_mili = (n % 1000000000 - n % 100000000) / 100000000;

// Billions
 int bili = (n % 10000000000L - n % 1000000000) / 1000000000;

// Ten Billions
int ten_bili = (n % 100000000000L - n % 10000000000L) / 10000000000L;

// Hundred Billions
 int hund_bili = (n % 1000000000000L - n % 100000000000L) / 100000000000L;

// Trillions
int trili = (n % 10000000000000L - n % 1000000000000L) / 1000000000000L;

// Ten Trillions
 int ten_trili = (n % 100000000000000L - n % 10000000000000L) / 10000000000000L;

// Hundred Trillions
int hund_trili = (n % 1000000000000000L - n % 100000000000000L) / 100000000000000L;

// Quadrillions
 int quadri = (n % 10000000000000000L - n % 1000000000000000L) / 1000000000000000L;

 // sum of remaining digits
 long int sum1 = once + hund + ten_thous + mili + hund_mili + ten_bili + trili + hund_trili ;

 //sum into 2
int tenth2 = ((tenth*2) %10) + ((tenth*2) % 100)/10 ;
int thous2 = ((thous*2) %10) + ((thous*2) % 100)/10 ;
int hund_thous2 = ((hund_thous*2) %10) + ((hund_thous*2) % 100)/10 ;
int ten_mili2 = ((ten_mili*2) %10) + ((ten_mili*2) % 100)/10 ;
int bili2 = ((bili*2) %10) + ((bili*2) % 100)/10 ;
int hund_bili2 = ((hund_bili*2) %10) + ((hund_bili*2) % 100)/10 ;
int ten_trili2 = ((ten_trili*2) %10) + ((ten_trili*2) % 100)/10 ;
int quadri2 = ((quadri*2) %10) + ((quadri*2) % 100)/10 ;
long int sum2 = tenth2 + thous2 + hund_thous2 + ten_mili2 + bili2 + hund_bili2 + ten_trili2 + quadri2 ;

//final sum check
int finsum = (sum1+sum2)%10 ;
if(n>5100000000000000 && finsum == 0)
{
  printf("MASTERCARD\n") ;
}
if(finsum ==0 && n>340000000000000 && n<38000000000000000)
{
  printf("AMEX\n") ;
}
if(finsum==0 && n>4000000000000 && n<4100000000000)
{
  printf("VISA\n");
}
if(finsum==0 && n>4000000000000000 && n<4100000000000000)
{
  printf("VISA\n") ;
}
if(finsum!=0)
{
  printf("INVALID\n") ;
}
}


