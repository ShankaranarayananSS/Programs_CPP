//Sum of N Odd Numbers

#include<iostream>
using namespace std;
int main(){
  int i=1,num,add=0;
  cout<<"Enter number:";
  cin>>num;
  
  do{
    add = add+i;
    i+=2;
  }
  while(i<=num);
  cout<<"Sum of N odd numbers = "<<add;
  return 0;
}
