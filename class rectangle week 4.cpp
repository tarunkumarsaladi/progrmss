#include<iostream>
using namespace std;
class Rectangle
{
	private:
		int length;
		int width;
	public:
		Rectangle()
		{
			length=0;
			width=0;
			cout<<"Define constructor called.\n";
		}
		Rectangle(int l)
		{
			length=1;
			width=1;
			cout<<"Constructor with one parameter called.\n";
		}
		Rectangle(int l,int w)
		{
			length=1;
			width=w;
			cout<<"Constructor with two parameters called.\n";
		}
		void displayArea()
		{
			cout<<"Area="<<(length*width);
		}
};
int main()
{
	Rectangle r1;
	Rectangle r2(5);
	Rectangle r3(4,6);
	r1.displayArea();
	r2.displayArea();
	r3.displayArea();
	return 0;
}
