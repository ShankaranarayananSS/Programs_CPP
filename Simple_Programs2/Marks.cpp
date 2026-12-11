//Total and Average of 5 Subject Marks

#include<iostream>
using namespace std;
int main(){
  float m1,m2,m3,m4,m5,tot,avg;
  cout<<"Enter mark-1:";
  cin>>m1;
  cout<<"Enter mark-2:";
  cin>>m2;
  cout<<"Enter mark-3:";
  cin>>m3;
  cout<<"Enter mark-4:";
  cin>>m4;
  cout<<"Enter mark-5:";
  cin>>m5;
  
  tot = m1+m2+m3+m4+m5;
  avg = tot/5;
  
  cout<<endl<<"Total = "<<tot;
  cout<<endl<<"Average = "<<avg;
  return 0;
}
