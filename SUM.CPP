#include<iostream.h>
#include<conio.h>
int sum(int a,int b)
{
	int c=a+b;
	return c;

}
int main()
{
	int num1,num2;
	cout<<"Enter number1" <<endl;
	cin>>num1;
	cout<<"Enter number2" <<endl;
	cin>>num2;
	cout<<"The sum is"<<sum(num1,num2);
	getch();
	return 0;
}