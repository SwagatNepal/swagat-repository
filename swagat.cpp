/*
//create your own namespace college
#include<iostream>
using namespace std;
int main(){
	cout<<"college"<<endl;
	return 0;
}*/

/*
//declear two variables inside the namespace
#include<iostream>
using namespace std;
int main(){
	int a=1;
	float b=5.5;
} */

/*
//access the variables using the scope resolution operator 
#include<iostream>
using namespace std;
int main()
{
	int a=1;
	float b=5.5;
	cout<<b<<endl<<a<<endl;
	return 0;
}*/

/*
//write a menue driven program using switch statement to perform:
// 1. addition, b. subtraction, c. multiplication, d. division
#include<iostream>
using namespace std;
int main()
{
	int z;
	int a,b;
	cout<<"Enter the operant:"<<endl;
	cout<<"1. addition"<<endl;
	cout<<"2. subtraction"<<endl;
	cout<<"3. multiplication"<<endl;
	cout<<"4. division"<<endl;
	cin>>z;
	cout<<"Enter the numbers:"<<endl;
	cin>>a>>b;
	switch(z)
	{
		case 1:
			cout<<a+b<<endl;
			break;
		case 2:
			cout<<a-b<<endl;
			break;
		case 3:
			cout<<a*b<<endl;
			break;
		case 4:
			if(b!=0){
			cout<<a/b<<endl;}
			else{
			cout<<"Mathematical Error"<<endl;}
			break;
		default:
			cout<<"Syntax Error"<<endl;
			
	}
	return 0;
} */


//wap to determine whether the student has:
/*  1. distinction(>=80)
	2. first division(60-79)
	3. second division(45-59)
	4. pass(32-44)
	5. fail(32)*/
/*	
#include<iostream>
using namespace std;
int main()
{
	int a;
	cout<<"Enter the marks:"<<endl;
	cin>>a;
	if(a>79)
	{
		cout<<"Distinction"<<endl;
	}
	else if(a<80&&a>59)
	{
		cout<<"First Division"<<endl;
	}
	else if(a<60&&a>44)
	{
		cout<<"Second Division"<<endl;
	}
	else if(a<45&&a>31)
	{
		cout<<"Pass"<<endl;
	}
	else
	{
		cout<<"Fail"<<endl;
	}
	return 0;
}*/

/*
//pattern printing
#include<iostream>
using namespace std;
int main(){
int i,j,n;
cout<<"enter the n:";
cin>>n;
for(i=0;i<n;i++)
{
	for(j=0;j<=i;j++)
	{
		cout<<"*";
	}
	cout<<endl;
}
cout<<"*"<<endl;
for(i=0;i<n;i++)
{
	for(j=0;j<=i;j++)
	{ 
		cout<<"*";
	}
	cout<<endl;
}
for(i=0;i<4;i++)
{
	cout<<"*"<<endl;
}

return 0;
} */

/*
#include<iostream>
using namespace std;
int main(){
	int n,i,j;
	cout<<"enter the number:"<<endl;
	cin>>n;
	for(i=0;i<=n;i++)
	{
		for(j=1;j<i;j++)
		{
			cout<<j;
		}
		cout<<endl;
	}
	return 0;
}*/



/*using namespace std;
int main()
{
	int i,j,n;
	cout<<"Enter the number:"<<endl;
	cin>>n;
	for(i=n;i>=0;i--)
	{
		for(j=i-1;j>=0;j--)
		{
			cout<<"*";
		}
		cout<<endl;
	}
	return 0;
}*/


