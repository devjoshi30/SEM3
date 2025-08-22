#include<iostream.h>
#include<conio.h>
void fun()
{
	cout<<"This is UDF"<<endl;
	class demo
	{
		public:void cls_fun()
		{
			cout<<"Local class method";

		}
	};
	demo d;
	d.cls_fun();
}
void main()
{
	clrscr();
	fun();
	getch();
}
