//#include<stdio.h>
//main()
//{
//FILE* ab;
//ab=fopen("bijesh.txt","r");
//char c[20];
//while(fgets(c,20,ab)){
//printf("%s",c);
//}
//fclose(ab);
//}
#include<stdio.h>
main()
{
FILE* ab;
ab=fopen("hello.txt","w");
fprintf(ab,"vijesh");
fclose(ab);

}

