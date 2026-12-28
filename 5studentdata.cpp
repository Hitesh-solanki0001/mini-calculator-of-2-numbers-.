#include<iostream>
using namespace std;
int main()
{
  int choice;
  cout<<"--1)Name,2)Class,3)Roll_no--";
  cout<<"Enter chosie : ";
  cin>>choice;
  switch(choice)
{
  case 1 :
  cout<<"-->Name is = Hitesh solanki"<<endl;
  cout<<"-->Class is = 9th "<<endl;
  cout<<"-->Roll_no is = 1 "<<endl;
  break;
  case 2 :
  cout<<"-->Name is = modi solanki"<<endl;
  cout<<"-->Class is = 10th "<<endl;
  cout<<"-->Roll_no is = 22 "<<endl;
  break;
  case 3 ;
  cout<<"-->Name is = Elon musk"<<endl;
  cout<<"-->Class is = 11th "<<endl;
  cout<<"-->Roll_no is = 12 "<<endl;
  break;
  default :
  cout<<"invaild chosie";
  break;
}
return 0; 

}
