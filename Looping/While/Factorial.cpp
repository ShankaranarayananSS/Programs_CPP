#include<iostream>
using namespace std;
int main(){
  int i=1,num,fact=1;
  cout<<"Enter number:";
  cin>>num;
  
  while(i<=num){
    fact = fact*i;
    i++;
  }
  cout<<"Factorial of "<<num<<" is "<<fact;
  return 0;
}
