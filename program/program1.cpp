#include<iostream>
#include<string>
using namespace std;
class employe
{
private:
int id=0;
double salary=0;
public:
void access()
{
cout<<"enter id=";
cin>>id;
cout<<"enter salary";
cin>>salary;
}
void display()
{
cout<<salary<<endl;
cout<<id<<endl;
}
};
int main()
{
employe e1,e2;
employe*ptr[2];
ptr[0]=new employe;
ptr[1]=new employe;
ptr[0]=&e1;
ptr[1]=&e1;
ptr[0]->access();
ptr[1]->display();
delete ptr[0];
delete ptr[1];
}