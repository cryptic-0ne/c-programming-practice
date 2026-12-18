#include<stdio.h>
  void hello(int count);

int main() {
    int count;
    printf("Enter how many times you print: ");
    scanf("%d",&count);

    hello(count);

    return 0;
}


void hello(int count)
{ if(count==0)
    {return;}
    ///////=====tcs======///////
    printf("hello sir! \n");

    hello(count - 1);
}
