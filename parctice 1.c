#include<stdio.h>
//main(){

//printf("jai shri shyam");     //o/p- jai shri shyam

//printf("vijesh yadav");        //o/p- vijesh yadav

//int a;
//printf("enter value");
//scanf("%d",&a);                //o/p- user defined value_ _ _ _
//printf("%d",a);

//int a=10;
//int b=20;
//printf("%d\n%d",a,b);     //o/p- 10/20
//printf("%d",a*b);          //o/p- 200

//     temp variable-

//int temp;
//temp=a;
//a=b;                     //o/p- a=20  ,  b=10
//b=temp;
//printf("%d\n%d",a,b);

//     arithmetic variable-

//a=a+b;
//b=a-b;
//a=a-b;                        //o/p- a=20 , b=10
//printf("%d\n%d",a,b);

//     xor method-

//a=a^b;
//b=a^b;
//a=a^b;                         //o/p- a=20  , b=10
//printf("%d\n%d",a,b);


//     arithmetice operators-

//printf("%d",a+b);
//printf("%d",a-b);
//printf("%d",a*b);
//printf("%d",a/b);
//printf("%d",a%b);
// increment++
//int a=5;
//printf("%d",++a);
// decrement--
//int a=5;
//printf("%d",--a);

//      assignment operators-

//printf("%d",a+=b);
//printf("%d",a-=b);
//printf("%d",a*=b);
//printf("%d",a/=b);
//printf("%d",a%=b);
//printf("%d",a==b);

//       comparison operators-

//printf("%d",a<b);
//printf("%d",a>b);
//printf("%d",a==b);
//printf("%d",a<=b);
//printf("%d",a>=b);
//printf("%d",a!=b);

//       while loop

//int a=1;                          //initialization
//while(a<=10){                     //condition
//printf("%d\n",a);                 //statements
//a++;
//}

//int a=10;
//while(a>=1){
//printf("%d\n",a);
//a--;

// table=5
//int a=1;
//int b=5;
//while(a<=10){
//printf("%d\n",a*b);
//a++;
//}

//table=5*1/5*2/5*3/5*4/5*5/5*6/5*7/5*8/5*9/5*10

//int a=1;
//int b=5;

//while(a<=10){
//printf("%d %d = %d\n",b,a,a*b);
//a++;
//}

// do-while loop--

//do {
//printf("%d\n",a*b);
//a++;
//}
//  while(a<=10);

//  for loop---

//for(a=1; a<=10; a++){
//	printf("%d %d = %d\n",b,a,a*b);
//}

// loop char data type -

//char ch='a';
//while(ch<='z'){
//printf("%c\n",ch);
//ch++;
//}

//char ch='a';
//do{
//printf("%c\n",ch);
//ch++;
//}
//while(ch<='z');
 
// char ch='a';
// for(ch='a'; ch<='z'; ch++){
//printf("%d\n",ch);
// }
 

// nasted star loop--

// 	int a;
//	int b;
	
// for(a=1; a<=5; a++){                   //o/p //  *
//for(b=1; b<=a; b++){                          //  **
//printf("*");                                  //  ***
//}                                             //  ****
//printf("\n");                                 //  *****
//}

// for(a=1; a<=5; a++){                  //o/p  //  1
//for(b=1; b<=a; b++){                          //  22
//printf("%d",a);                               //  333
//}                                             //  4444
//printf("\n");                                 //  55555
//}

// for(a=1; a<=5; a++){                 //o/p  //  1
//for(b=1; b<=a; b++){                         //  12
//printf("%d",b);                              //  123
//}                                            //  1234
//printf("\n");                                //  12345
//}

// for(a=1; a<=5; a++){                   //o/p  //  11111
//for(b=5; b>=a; b--){                           //  2222
//printf("%d",a);                                //  333
//}                                              //  44
//printf("\n");                                  //  5
//}

// for(a=1; a<=5; a++){                   //o/p  //  54321
//for(b=5; b>=a; b--){                           //  5432
//printf("%d",b);                                //  543
//}                                              //  54
//printf("\n");                                  //  5
//}

// for(a=5; a>=1; a--){
//for(b=1; b<=a; b++){                   //o/p     //  12345
//printf("%d",b);                                  //  1234
//}                                                //  123
//printf("\n");                                    //  12
//}                                                //  1

// for(a=5; a>=1; a--){
//for(b=1; b<=a; b++){                    //o/p      //  55555
//printf("%d",a);                                    //  4444
//}                                                  //  333
//printf("\n");                                      //  22
//}                                                  //  1

// for(a=5; a>=1; a--){
//for(b=5; b>=a; b--){                     // o/p  //  5
//printf("%d",a);                                  //  44
//}                                                //  333
//printf("\n");                                    //  2222
//}                                                //  11111


//for(a=5; a>=1; a--){
//for(b=5; b>=a; b--){                  //o/p  //  5
//printf("%d",b);                              //  54
//}                                            //  543
//printf("\n");                                //  5432
//}                                            //  54321

// if - else condition ----

//int a=1;
//if(a>0){
//printf("true");       // note - agr condition shi h to if value print hogi 
//}                     //        agr condition glt h to else value print hogi |
//else {
//printf("false");      // o/p - true
//}

// even value -

//int a;
//for(a=1; a<=10; a++){
//if(a%2==0){
//printf("%d\n",a);   // o/p- 2,4,6,8,10
//}
//}

// odd value -

//int a;
//for(a=1; a<=10; a++){
//if(a%2!=0){
//printf("%d\n",a);    //o/p- 1,3,5,7,9
//}
//}

// int a;

//    for (a = 1; a <= 10; a++) {
//        if (a % 2 == 0) {
//            printf("%d is Even\n", a);  //o/p-2,4,6,8,10
//        } 
//		else {
//            printf("%d is Odd\n", a);   //o/p- 1,3,5,7,9
//        }
//    }

// else-if condition ....... 

//int per=101;

//if(per<=95 && per>=85){
//printf("%d merit",per);
//}
//else if(per<=85 && per>75){
//printf("%d first devision",per);
//}
//else if(per<=60 && per>55){
//printf("%d second devision",per);
//}
//else if(per<=50 && per>40){
//printf("%d third devision",per);
//}
//else if(per<=33 && per>30){
//printf("%d fail",per);
//}

//else {
//printf("no result");    // 100 se jyda hone per o/p- no result
//}

//}

                 //  next ptogram //
                 
//   function......

//#include<stdio.h>
//main(){

//hlo();
//}
//hlo(){
//int a=10;
//int b=20;
//printf("%d",a+b);
//}

// return value dene pr//

//main(){

//int c;
//c=hlo();
//printf("%d",c);        // o/p - 30

//}

//hlo(){
//int a=10;
//int b=20;
//int c=a+b;
//return(c);

//}

 // actual and formal paramweter  ----

//main(){

//int a=10;
//int b=20;
//printf("main function %d %d\n",a,b);
//swap(a,b);   // actual parameters
               
//}               // o/p- main f. 10,20 / calling f. 10,20

//swap (int x , int y){   // formal parameters
//printf("calling function %d %d\n",x,y);

//}

 // call by value --
 
// main()
// {
// 	int a=10;
// 	int b=20;
// printf("main function%d %d\n",a,b);
// swap(a,b);
// }
 
// swap(int x,int y)
// {
// 	int temp;      // o/p- main f. 10,20 / calling f. 20,10
// 	temp =x;
//    x=y;
//    y=temp;
// printf("calling function %d %d\n",x,y);
 
// }

  // call by address --- 
  
//  main()
//  {
//  	int a=10;
//  	int b=20;
//  swap(&a,&b);
//  printf("main function %d %d\n",a,b);
//  
//  }
//  
//  swap(int *a , int *b)
//  {
//  	int temp;                 // o/p- main function 20,10 / calling fun--20,10
//  	temp=*a;
//  	*a=*b;
//  	*b=temp;
//  printf("calling function %d %d\n",*a,*b);
//  }

   
    // function prototype  ---
    
//    max(int a, int b);
//    main(){
//    max(10,20);
//	}
//	
//	max(int a, int b){
//		if(a<b){
//printf("true");
//		}
//	else
//	{
//		printf("false");       // o/p - true
//	}
//	}

                  // recursion function  ----
   
//   main()
//   {
//   	int n=1;
//   	natural(n);
//   	
//   }
//                                 // o/p- 1,2,3,4,5,6,7,8,9,10.
//   natural(int n){
//   	if(n<=10){
//   		printf("%d\t",n);
//   		natural(n+1);
//	   }
//   }
   
                  //gets & puts    -----

//main()
//{
//char a[10];
//
//puts("enter value");
//gets(a);
//puts(a);            // o/p - enter value........
//}

// main()
// {
// 	char a[1] , b[2];
//puts("enter value");
//gets (a);
//puts(a);                       // o/p enter value.....
//gets(b);
//puts(b);
//}


                     //  switch statement ----


//main()
//{
//	int day=2;
//switch(day)
//{
//	case 1:
//	printf("monday");
//    break;
//    case 2:
//    printf("tuesday");
//    break;
//    case 3:
//    printf("wednesday");
//    break;
//    case 4:
//    printf("thrusday");
//    break;
//    case 5:
//    printf("friday");
//    break;
//    case 6:
//    printf("saturday");
//    break;
//    case 7:
//    printf("sunday");
//    break;
    
//    defult:
//printf("enter the vaild day");
                                   // o/p - tuesday
//}

//}

// program (2)

// main()
//{
//	int a=10;
//	int b=20;
//	int c='+';
//	switch(c){
//		
//		case '+':
//		printf("%d",a+b);
//		break;
//		case '-':
//		printf("%d",a-b);
//		break;
//		case '*':
//		printf("%d",a*b);
//		break;
//		case '/':
//		printf("%d",a/b);
//		break;
//		case '%':
//		printf("%d",a%b);
//		break;
//		
//		default:
//printf("enter vaild value");     // o/p- 30
//	}
//}

                             //  jumps statement //-break & continue


//main()
//{
//	int a=1;
//	for(a=1; a<=10; a++){
//	if(a==5)
//	break;	
//	printf("%d\t",a);      // o/p- 1,2,3,4
//}
//}

//main()
//{
//	int a=1;
//	for(a=1; a<=10; a++){
//		if(a==5)
//		continue;
//		printf("%d\t",a);   //o/p- 1,2,3,4,6,7,8,9,10
//	}
//}

             // pointer --

//main(){
//	int a=10;
//	int *hii;
//	hii=&a;
	
//	printf("%d\n",hii);   //o/p - address
//	printf("%d\n",*hii);  //o/p- 10
//    printf("%d\n",a);     //o/p- 10
//    printf("%d\n",&a);    //o/p- address
//}

               // string -----
//main()
//{
//char a[]="hello";
//printf("%s",a);      // o/p- hello
//}

//main(){
//	char a[]="HELLO";
//	printf("%s",strlwr(a));   // o/p- hello
//}

//main(){
//	char a[]="hello";
//	printf("%s",strupr(a));   // o/p- HELLO
//}

//main(){
//	char a[]="hello";
//	char b[]="world";
//	printf("%s",strcat(a,b));  // o/p- hello world
//}

//main(){
//	char a[]="hello";
//	printf("%d",strlen(a));   // o/p- 5
//}

//main(){
//	char a[]="hello";
//	printf("%s",strrev(a));   //o/p- olleh
//}

//main(){
//	char a[]="hello";
//	char b[10];
//	strcpy(b,a);
//		printf("%s",b);   // o/p- hello
//}

//main()
//{
//	char a[]="hello";
//	char b[]="hello";
//	if(strcmp(a,b)==0){
//		printf("string are equal");       // o/p- string are equal
//	}
//	else{
//		("string are not equal");    // note- (a,b ki string value different honi chaye /than o/p- (else)
//	}
//}


              // file handling ---

//main()
//{
//	FILE* a;
//	a=fopen("jai shri shyam.txt","w");
	
//	fprintf(a,"shyam");         // o/p-shyam 
//	fclose(a);
//}

//main()
//{
//	FILE* a;
//	a=fopen("vijesh.txt","r");
//	char b[10];
//	while(fegts(b,10,a))
//	{
//		printf("%s",b);
//	}
//	fclose (a);
//}


            // array  -----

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

//int a[]={20,30,10,40,50};
//int i;
//int low=a[0];
//for(i=0;i<=4;i++){
//if(a[i]<low){
//low=a[i];
//}
//}
//printf("low value=%d",low);          // o/p- 10
//

//int a[]={14,11,17,19,10};
//int i,j,temp;
//for(i=0; i<5; i++){
//for(j=i+1; j<5; j++){
//if(a[i] > a[j]){
//temp=a[i];
//a[i]=a[j];
//a[j]=temp;
//}
//}
//}
// printf("ascending order:\n");
//for(i=0; i<5; i++){
//printf("%d\t",a[i]);    // o/p -  10,11,14,17,19
//}

int a[]={14,11,17,19,10};
int i,j,temp;
for(i=0; i<5; i++){
for(j=i+1; j<5; j++){
if(a[i] < a[j]){
temp=a[i];
a[i]=a[j];
a[j]=temp;
}
}
}
 printf("deccending order:\n");
for(i=0; i<5; i++){
printf("%d\t",a[i]);    // 0/p- 19,17,14,11,10
}

}
