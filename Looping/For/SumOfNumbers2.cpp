//Sum of N Odd Numbers

#include<iostream>
using namespace std;
int main(){
  int i,num,add=0;
  cout<<"Enter number:";
  cin>>num;
  
  for(i=1;i<=num;i+=2){
    add = add+i;
  }
  cout<<"Sum of N odd numbers = "<<add;
  return 0;
}
