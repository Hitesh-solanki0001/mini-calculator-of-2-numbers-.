#include<iostream>
using namespace std;
int main()
{
  int choice ,a ,b ;
  cout<<"Enter choice , 1->+ , 2->- , 3->* , 4-> / : ";
  cin>>choice;
  cout<<"Enter the value of a : ";
  cin>>a;
  cout<<"Enter the value of b : ";
  cin>>b;
  switch(choice)
{
  case 1 :
  cout<<"The sum is : "<<a+b;
  break;
  case 2 :
  cout<<"The subtract is : "<<a-b;
  break;
  case 3 :
  cout<<"The multiplication is : "<<a*b;
  break;
  case 4 :
    if(b==0)
    {
      cout<<"undefined behavior";
    }
    else
    {
  cout<<"The division is : "<<a/b;
    }
  break;
  default :
   cout<<"invaild chosie ";
  break;
}

  return 0;

}
