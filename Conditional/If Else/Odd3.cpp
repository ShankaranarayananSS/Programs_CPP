//Odd or Even - Version 3

#include<iostream>
using namespace std;
int main(){
  int num;
  cout<<"Enter number:";
  cin>>num;
  
  if(num%2!=1){
    cout<<"Even";
  }else{
    cout<<"Odd";
  }
  return 0;
}
