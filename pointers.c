/*Write a program to print the value of a variable using a pointer.
  Write a program to print the address of a variable using a pointer.
  Write a program to change the value of a variable using a pointer.
  Write a program to increase a variable's value by 10 using a pointer.*/
                       /*==========AND========*/            
  /*Write a program to multiply two numbers using pointers inside a function.*/

  #include<stdio.h>

  // Function declaration
  void Multi(int *x, int *y);

int main(){
 int a = 10;
 int b = 10;
 int *ptr2 = &b; 
 int *ptr = &a;
//to print the value of a variable using a pointer.
    printf("%d\n", a);
      printf("%d\n", *ptr);
   printf("%d\n", *(&a));
 
   //to print the address of a variable using a pointer.[in hexadecimal values]
     printf("%p\n", &a);
     printf("%p\n", ptr);
   printf("%p\n", &ptr);
     
   //to print the address of a variable using a pointer.
     printf("%u\n", &a);
      printf("%u\n", ptr);
   printf("%u\n", &ptr);

   //to change the value of a variable using a pointer.
   *ptr = 50;
      printf("THE VALUE OF 'a' IS: %d\n", a);

   //increase a variable's value by 10 using a pointer.
   *ptr+=5;
     printf("THE VALUE OF 'a' VARIABLE atfer all operations IS: %d\n", a);
 
     //Function calling
     Multi(&a, &b);
    return 0;
}
//function definition 
//to multiply two numbers using pointers inside a function.
void Multi(int *x, int *y){

  int M;
  int *mtr = &M;
   (*mtr) = (*x)*(*y);
   printf("The multipied values is: %d", M);

}