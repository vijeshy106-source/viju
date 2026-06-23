#include<stdio.h>

// (1) what are actual and formal parameters.....

// main(){

//int a=10;
//int b=20;
//printf("main function %d %d\n",a,b);
//swap(a,b);   // actual parameters

//}

//swap (int x , int y){   // formal parameters
//printf("calling function %d %d\n",x,y);

//}

// (2) what is call by value (function).....

//main(){

//int a=10;
//int b=20;
//swap (a,b);   // printf ke phle likne se phle calling functions chle ge baad me main fun..
//printf("main function = %d %d\n",a,b);
//swap(a,b); // actual parameters

//}

//swap(int x, int y){   // formal parameters
//int temp;
//temp =x;
//x =y;
//y =x;
//printf("calling function = %d %d\n",x,y);

//}

// (3) what is call by address .....

main(){

int a=10;
int b=20;
swap(&a,&b);  // address by value me swap printf se phle use lete h.
printf("main function = %d %d\n",a,b);  // actual parameters

}

swap(int *a , int *b){    // formal parameters
int temp;
temp =*a;
*a=*b;
*b =temp; 
printf("calling functions = %d %d\n",*a,*b);  // o/p calling fun. 20 10 

}
