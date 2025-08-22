#include<iostream.h>
#include<conio.h>
int main(int argc,char *argv[])
{
	clrscr();
	int i;
	cout<<endl<<"total argument ="<<argv;
	cout<<endl<<"programe name is= " <<argv[0];
	cout<<endl<<"other argument in are"<<endl<<endl;
	for(i=0;i<argc;i++)
	{
		cout<<endl<<argv[i];

	}
	cout<<endl<<argc;
	getch();
	return(0);

}