#include<stdio.h>
main()
{
	int a[]={14,11,17,19,10};
int i,j,temp;
for(i=0; i<=5; i++){
for(j=i+1; j<=5; j++){
if(a[i] > a[j]){
temp=a[i];
a[i]=a[j];
a[j]=temp;
}
}
}
 printf("ascending order:\n");
for(i=0; i<=5; i++){
printf("%d\t",a[i]);
}

}
