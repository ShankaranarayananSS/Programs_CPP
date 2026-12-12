//Sum of N Even Numbers

#include<iostream>
using namespace std;
int main(){
  int i,num,add=0;
  cout<<"Enter number:";
  cin>>num;
  
  for(i=2;i<=num;i+=2){
    add = add+i;
  }
  cout<<"Sum of N even numbers = "<<add;
  return 0;
}
