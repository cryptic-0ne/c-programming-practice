#include<stdio.h>
// function declaration
int add(int a, int b);
int main() 
{
 int X = 10;
 int Y = 20;
 int sum;
/////////////////////
 sum = add(X, Y);
  printf(" SUM is: %d", sum);
 return 0;
}

int add(int a, int b)
{
    int sum;
    sum = a+b;
 return sum;
}