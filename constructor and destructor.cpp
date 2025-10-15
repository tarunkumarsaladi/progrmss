#include<iostream>
using namespace std;
class student
{
	private:
		string name;
		int roll;
		
	public:
		student(string n,int r)
		{
			name=n;
			roll=r;
			cout<<"constructor called for "<<name<<endl;
		}
		void display()
		{
			cout<<"name "<<name<<"roll "<<roll<<endl;
		}
		student()
		{
			cout<<"destructor called for "<<name<<endl;
		}
};
int main()
{
	student s1("alice ",101);
	student s2("bob ",02);
	s1.display();
	s2.display();
	return 0;
}
