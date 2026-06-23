#include<stdio.h>
main(){

//int a[]={10,20,30,40,50,60};
//printf("%d",a[3]);   // o/p- 40
//
//int a[]={10,20,30,40,50,60};
//int i;
//for(i=0;i<=5;i++){
//printf("%d\n",a[i]);   // o/p- 10,20,30,40,50,60
//}
//
//int a[5];
//int i;
//for(i=0;i<=5;i++){
//scanf("%d",&a[i]);
//}
//for(i=0;i<=5;i++){
//printf("%d\n",a[i]);
//}

//int a[]={10,20,30,40,50};
//int i;
//int sum=0;
//for(i=0;i<=4;i++){
//sum=sum+a[i];
//}
//printf("%d",sum);      // o/p- 150

//int a[]={10,60,20,30,40,50};
//int i;
//int max=a[0];
//for(i=0;i<=5;i++){
//if(a[i]>max){
//max=a[i];
//}
//}
//printf("maximum value=%d",max);        // o/p - 60

int a[]={20,30,10,40,50};
int i;
int low=a[0];
for(i=0;i<=4;i++){
if(a[i]<low){
low=a[i];
}
}
printf("low value=%d",low);          // o/p- 10

}
