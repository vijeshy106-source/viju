#include<stdio.h>
 
//union person{
//int age;
//double sal;
//};
//main()
//{
//union person p;
//p.age=20;
//printf("person age %d\n",p.age);
//p.sal=40000.99;
//printf("person salary %lf\n",p.sal);
//}

union str{
int a;
double b;
};

main(){
union str s;
s.a=10;
printf("%d\n",s.a);
printf("%lf",s.b);

}
