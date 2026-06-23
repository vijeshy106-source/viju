#include<stdio.h>
main()
{
int a=10;
int *ptr;
ptr=&a;
printf("%d\n",*ptr);  // o/p- 10
printf("%d\n",ptr);   // o/p- address printf
printf("%d\n",a);     //o/p- 10
printf("%d\n",&a);    //o/p- addresss printf

}
