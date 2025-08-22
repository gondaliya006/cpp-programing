#include<iostream.h>
#include<conio.h>
void swap(int *a, int *b)
{
	int temp=*a;
	*a=*b;
	*b=temp;
	cout<<"swapping now=\n"<<*a<<endl<<*b<<endl;

}
void main()
{
	int x,y;
	clrscr();
	cout<<"enter number of x="<<endl;
	cin>>x;
	cout<<"enter number of y="<<endl;
	cin>>y;
	swap(&x,&y);
	cout<<"after swapping value";
	cout<<"\nx="<<x<<endl<<"y="<<y;
	getch();

}