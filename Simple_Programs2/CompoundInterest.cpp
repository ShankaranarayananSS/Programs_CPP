//Compound Interest = P * (1 + r/100)^n

#include<iostream>
#include<math.h>
using namespace std;
int main(){
  float p,n,r,ci;
  cout<<"Enter Principle amount:";
  cin>>p;
  cout<<"Enter No of years:";
  cin>>n;
  cout<<"Enter Rate of percentage:";
  cin>>r;
  
  ci = p * pow((1+r/100),n);
  cout<<"Compound Interest = "<<ci;
  return 0;
}
