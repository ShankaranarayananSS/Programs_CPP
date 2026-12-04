//Simple Interest = P * N * R / 100

#include<iostream>
using namespace std;
int main(){
  float p,n,r,si;
  cout<<"Enter Principle amount:";
  cin>>p;
  cout<<"Enter No of years:";
  cin>>n;
  cout<<"Enter Rate of percentage:";
  cin>>r;
  
  si = p*n*r/100;
  cout<<"Simple Interest = "<<si;
  return 0;
}
