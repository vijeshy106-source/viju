#include<iostream>
using namespace std;
//main()
//{
    //int a;
    //cout<<"enter the a"<<endl;
    //cin>>a;
    //int b;
    //cout<<"enter the b"<<endl;
    //cin>>b;
    //int c=a+b;
    //cout<<c<<endl;

// double a;
// cout<<"enter the a"<<endl;
// cin>>a;
// double b;
// cout<<"enter the b"<<endl;
// cin>>b;
// double c=a+b;
// cout<<c<<endl;

//int a;
//cout<<"anter the a"<<endl;
//cin>>a;
//cout<<a<<endl;
//}
//

//#include<iostream>
//using namespace std;
//main()
//{
//    int per=32;
//    if(per>=85 && per<=95)
//    {
//        cout<<"marit"<<endl;
//    }
//    else if (per>=75 && per<=85)
//    {
//        cout<<"first devision"<<endl;
//    }
//
//else if (per>=50 && per<=60)
//    {
//        cout<<"second devision"<<endl;
//    }
//
//else if (per>=33 && per<=49)
//    {
//        cout<<"third devision"<<endl;
//    }
//
//    else{
//        cout<<"fail"<<endl;
//    }

  // loop-
  
//int a;
//for(a=1;a<=5;a++)
//{
//	cout<<a<<endl;
//  }  

  
//int a;
//for(a=5;a>=1;a--)
//{
//	cout<<a<<endl;
//  }  

//int a=1;
//while(a<=5)
//{
//	cout<<a<<endl;
//	a++;
//}


//int a=5;
//while(a>=1)
//{
//	cout<<a<<endl;
//	a--;
//}

//int a=1;
//do{
//	cout<<a<<endl;
//	a++;
//}
//while(a<=5);

//int a=5;
//do{
//	cout<<a<<endl;
//	a--;
//}
//while(a>=1);
//}


//#include<iostream>
//using namespace std;
//main()
//{

//    char opr;
//    cin>>opr;
//
//    int a,b;
//    cout<<"enter the a"<<endl;
//    cin>>a;
//    cout<<"enter the b"<<endl;
//    cin>>b;
//
//    switch(opr)
//    {
//        case '+': cout<<a+b<<endl;
//        break;
//
//case '-': cout<<a-b<<endl;
//        break;
//
//case '*': cout<<a*b<<endl;
//        break;
//
//case '%': cout<<a%b<<endl;
//        break;
//
//        case '/': cout<<a/b<<endl;
//        break;
//
//        default: cout<<"invalid";
//        break;
//
//    }

// jumps statement  

//int a;
//for(a=1; a<=10; a++)
//{
//	if(a==5)
//	break;
//	cout<<a<<endl;
//}

//int a;
//for(a=1; a<=10; a++)
//{
//	if(a==5)
//	continue;
//	cout<<a<<endl;
//}

//int a;
//for(a=1; a<=10; a++)
//{
//	if(a==5)
//	goto out;
//	cout<<a<<endl;
//}                                  //o/p- 1,2,3,4  hello
//out: cout<<"hello"<<endl;
//}

//#include<iostream>
//using namespace std;
// 
//int ret(int a , int b)
//{
//	return a+b;
// } 
//
//main()
//{
//	int aa=ret(10,20);
//	cout<<aa<<endl;
//}


//#include <iostream>
//using namespace std;
//
//int main() {
//    int size;
//    cout << "Enter the size: ";
//    cin >> size;
//
//    int a[size];
//    for (int i = 0; i < size; i++) {
//        cin >> a[i];
//    }
//
//    cout << "Array is:\n";
//    for (int i = 0; i < size; i++) {
// cout << a[i] <<endl;
//    }

//    int size;
//    cout << "Enter the size: ";
//    cin >> size;
//
//    int a[size];
//    for (int i = 0; i < size; i++) {
//        cin >> a[i];
//    }

//    //cout << "sum is"<<endl;
 //   //int s=0;
 //   //for (int i = 0; i < size; i++) {
 //     //s=s+a[i];
//       //cout <<s<<endl;
//   // }

//int s=0;
//cout<<"evr is"<<endl;
//for(int i=0; i<size; i++)
//{
//s=s+a[i];
//cout<<s<<endl;
//}
//cout<<s/size<<endl;
//}

//#include <iostream>
//using namespace std;
//main()
//{
//	int i,j;
//	int a[3] [3];
//	cout<<"enter the elements\n";
//	for(i=0;i<3;i++)
//	{
//		for(j=0;j<3;j++)
//		{
//			cin>>a[i] [j];
//		}
//		cout<<endl;
//	}
//
//	cout<<"enter the array\n";
//	for(i=0;i<3;i++)
//	{
//		for(j=0;j<3;j++)
//		{
//			cout<<a[i] [j];
//		}
//		cout<<endl;
//	}
//}


//#include<iostream>
//using namespace std;
//
//class vijesh
//{
//	public:
//		void aa()
//		{
//			cout<<"hello"<<endl;
//		}
//        void bb()
//        {
//	    cout<<"hii"<<endl;
//        }
//        int cc(int a)
//        {
//        	cout<<a<<endl;
//		}
//
//};
//int main()
//{
//	vijesh dd;
//	dd.aa();
//	dd.bb();
//	int yy=dd.cc(10);
//	cout<<yy<<endl; 
//}


//  // private class-

//#include<iostream>
//using namespace std;
//
//class yadav
//{
//	private:
//		int age;
//	public:
//	void setage(int a)
//	{
//		age=a;
//		}
//		int getage()
//		{
//			return age;
//		}
//};
//
//int main()
//{
//	yadav aa;
//	aa.setage(10);
//	cout<<aa.getage();
//}


//#include<iostream>
//using namespace std;
//
//class yadav
//{
//	private:
//		class show
//		{
//			public:
//				void aa()
//				{
//					cout<<"hello"<<endl;
//				}
//		};
//		class eat
//		{
//			public:
//				void bb()
//				{
//					cout<<"hii"<<endl;
//				}
//		};
//		public:
//			void cat()
//			{
//				show ss;
//				eat xx;
//				ss.aa();
//				xx.bb();
//			}
//};
//int main()
//{
//	yadav yy;
//	yy.cat();
//}

//#include <iostream>
//using namespace std;
//class cat
//{
//	private:
//		int age;
//		public:
//			void setage(int a)
//			{
//				age=a;
//			}
//			int getage()
//			{
//				return age;
//			}
//}; 
//int main()
//{
//	cat sc;
//	sc.setage(10);
//	cout<<sc.getage();
//}

//#include <iostream>
//using namespace std;
//class cat
//{
//	private:
//		char x;
//		public:
//			void setx(char a)
//			{
//				x=a;
//			}
//			char getx()
//			{
//				return x;
//			}
//}; 
//int main()
//{
//	cat sc;
//	sc.setx('y');
//	cout<<sc.getx();
//}


//#include<iostream>
//using namespace std;
//class cat
//{
//    public:
//    void food()
//    {
//        cout<<"hello"<<endl;
//    }
//};
//class dog : public cat
//{
//    public:
//    void food(int a)
//    {
//        cout<<a<<endl;
//    }
//};
//class pqr : public dog
//{
//    public:
//    using dog::food; 
//    using cat::food; 
//    void food(char a)
//    {
//        cout<<a<<endl;
//    }
//};
//
//int main()
//{
//    pqr sc;
//    sc.food();
//    sc.food(10);
//    sc.food('a');
//}

//int aa(int n)
//{
//	if(n==0)
//	{
//		return 1;
//	}
//	else
//	{
//		return n*aa(n-1);
//	}
//}
//int main()
//{
//	int n;
//	cout<<"enter the n"<<endl;
//	cin>>n;
//	int ss=aa(n);
//	cout<<ss<<endl;
//}


// // ATM code--

//#include <iostream>
//using namespace std;

class ATM {
private:
    string accountHolder;
    int accountNumber;
    int pin;
    double balance;
public:
    ATM(string name, int accNo, int pinCode, double initialBalance) {
        accountHolder = name;
        accountNumber = accNo;
        pin = pinCode;  
        balance = initialBalance;
    }
    bool authenticate(int enteredPin) {
        return enteredPin == pin;
    }
    void checkBalance() {
        cout << "Current Balance:" << balance << endl;
    }
    void deposit(double amount) {
        if (amount > 0) {
            balance += amount;
            cout<< amount << " deposited successfully\n";
        } else {
            cout << "Invalid deposit amount\n";
        }
    }
    void withdraw(double amount) {
        if (amount > 0 && amount <= balance) {
            balance -= amount;
            cout << amount <<" withdrawn successfully\n";
        } else {
            cout << "Insufcient balance or invalid amount\n";
        }
    }
    void displayAccountInfo() {
        cout << "Account Holder: " <<endl; // accountHolder << endl;
        cout << "Account Number: " <<endl; // accountNumber << endl;
    }
};
int main() {
    ATM myAccount("Rahul Sharma", 12345678, 4321, 10000.0);
    int enteredPin;
    cout << "Welcome to ATM\n";
    cout << "Enter your 4-digit PIN: ";
    cin >> enteredPin;
    if (!myAccount.authenticate(enteredPin)) {
        cout << "Incorrect PIN Access Denied\n";
        return 0;
    }
    int choice;
    double amount;
    do {
        cout << "\n----- ATM Menu -----\n";
        cout << "1. Check Balance\n";
        cout << "2. Deposit Money\n";
        cout << "3. Withdraw Money\n";
        cout << "4. Account Information\n";
        cout << "5. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;
        switch (choice) {
        case 1:
            myAccount.checkBalance();
            break;
        case 2:
            cout << "Enter amount to deposit";
            cin >> amount;
            myAccount.deposit(amount);
            break;
        case 3:
            cout << "Enter amount to withdraw";
            cin >> amount;
            myAccount.withdraw(amount);
            break;
        case 4:
            myAccount.displayAccountInfo();
            break;
        case 5:
            cout << "Thank you for using ATM\n";
            break;
        default:
            cout << "Please try again\n";
        }
    } while (choice != 5);
}


