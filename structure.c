//#include<stdio.h>
//struct hii{
//char b;
//};
//main()
//{
//struct hii s;
//printf("size of structure %d",sizeof(s));
//
//}


#include<stdio.h>
#include<string.h>

struct emp
{
int eid;
char ename[20];
float esal;
};

int main()
{
struct emp e;
e.eid=10;
strcpy(e.ename,"hello");
e.esal=2000.5;
printf("emp id %d\n",e.eid);
printf("emp name %s\n",e.ename);
printf("emp salary %f\n",e.esal);



}
