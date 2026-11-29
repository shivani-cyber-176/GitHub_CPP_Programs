#include<iostream>
using namespace std;
int main()
{
 float f,c;
 int i=1;
 while(i<=5)
 {
  cout<<"Enter a fahreneit value:";
  cin>>f;

   c=(f-32)*5/9;

  cout<<"celsius=" <<c;
  i++;
  }
  return 0;
}
