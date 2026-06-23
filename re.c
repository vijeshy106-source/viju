#include<stdio.h>

struct str{
	
	
	int a;
	float b;
	char c[10];
};

main()
{
   struct str s;
   
   s.a = 10;
   s.b = 20.3;
  strcpy( s.c , "bijesh");
   
   printf("%d \n" , s.a);
   printf("%f \n" , s.b);
   printf("%s \n" , s.c);

}
