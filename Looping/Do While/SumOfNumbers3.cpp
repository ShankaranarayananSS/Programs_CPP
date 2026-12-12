//Sum of N Even Numbers

#include<iostream>
using namespace std;
int main(){
  int i=2,num,add=0;
  cout<<"Enter number:";
  cin>>num;
  
  do{
    add = add+i;
    i+=2;
  }
  while(i<=num);
  cout<<"Sum of N even numbers = "<<add;
  return 0;
}
