#include<stdio.h>
#include<string.h>
main()
{
//char a[]="hello world";
//printf("%s",a);            // o/p - hello world

//char a[]="hello world";
//printf("%s",strupr(a));     // o/p - HELLO WORLD

//char a[]="HELLO WORLD";
//printf("%s",strlwr(a));     // o/p - hello world

//char a[]="hello world";
//printf("%d",strlen(a));         // o/p - 11

//char a[]="hello world";
//printf("%s",strrev(a));    // o/p- dlrow olleh

//char a[]="hello";
//char b[]="world";
//printf("%s",strcat(a,b));     // o/p- hello world

//char a[]="hello";
//char b[]="hello";
//char a[]="hello";
//char b[]="world";
//if(strcmp(a,b)==0){
//printf("string are equal");
//}
//else{
//printf("string are not equal");
//}
        // a,b same hone pr       -       // o/p- string are equal
        // a,b different hone pr  -       // o/p- string are not equal

char a[]="hello";
char b[10];
strcpy(b,a);
printf("%s",b);     // o/p- hello

}
