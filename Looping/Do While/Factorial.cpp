#include<iostream>
using namespace std;
int main(){
  int i=1,num,fact=1;
  cout<<"Enter number:";
  cin>>num;
  
  do{
    fact = fact*i;
    i++;
  }
  while(i<=num);
  cout<<"Factorial of "<<num<<" is "<<fact;
  return 0;
}
