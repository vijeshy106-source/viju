#include<stdio.h>
main()
{
int n=1;
natural(n);
}
natural(int n){

if(n<=10){
printf("%d\t",n);
natural(n+1);
}
}
