//NESTED CLASS
#include<iostream.h>
#include<conio.h>
class outer
{
	public :void out()
	{
		cout<<"this is outer class"<<endl;
	}
	class inner
	{
		public:
		void inn()
		{

			cout<<"this is inner class"<<endl;
		}
	};
};

	int main()
	{
		outer o;
		outer::inner i;
		i.inn();
		o.out();
		getch();
		return 0;

	}