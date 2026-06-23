#include<stdio.h>
main(){

int a=1;
int b=2;
printf("main function = %d %d\n",a,b);
swap(&a,&b);

}
swap(int *a,int *b)
{
int temp;	
temp =*a;
*a=*b;
*b=temp;

printf("calling function = %d %d\n",*a,*b);
}



