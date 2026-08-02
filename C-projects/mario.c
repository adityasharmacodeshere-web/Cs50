#include<cs50.h>
#include<stdio.h>
//prototypes of pyramids
void pyramid(string start) ;
int n;
int main(void)
{
    do
    {
      n = get_int("how many lines? ") ;
    }
while(n<1 || n>8) ;
string start = ("Height:") ;
printf("%s%i\n", start , n) ;

pyramid(start) ;
}


  //pyramid
void pyramid(string start)
{
  //left
for(int I=0; I<n; I++)
{ int M = n-I-1 ;
for(int S=0; S<M; S++)
{
  printf(" ");
}
for(int J=0; J<=I; J++)
{
  printf("#") ;
}
//right
    for(int s=0; s<1; s++)
    {
      printf(" ") ;
    }
    for(int j=0; j<= I ; j++)
    {
        printf("#");
    }
printf("\n") ;
}

}
