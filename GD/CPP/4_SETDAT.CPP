#include<iostream.h>
#include<conio.h>

class emp
{
	:int a,b,c;
	public:int d,e;
	void setdata(int a1,int b1,int c1);
	void getdata()
	{
		cout <<"the value of A == "<<A<<endl;
		cout <<"the value of B == "<<B<<endl;
		cout <<"the value of C == "<<C<<endl;
		cout <<"the value of D == "<<D<<endl;
		cout <<"the value of E == "<<E<<endl;
	}
}
	void emp:: setdata(int a1,int b1,int c1)
	{
		A=a1;
		B=b1;
		C=c1;
	}
		int main()
	{
		emp e1;
		e1.d=4;
		e1.d=4;
		e1.setdata(1,2,3);
		e1.getdata();

	getch();
	return 0;
}


	clrscr();

	getch();
	return(0);

}