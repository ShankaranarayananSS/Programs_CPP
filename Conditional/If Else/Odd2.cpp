//Odd or Even - Version 2

#include<iostream>
using namespace std;
int main(){
  int num;
  cout<<"Enter number:";
  cin>>num;
  
  if(num%2==1){
    cout<<"Odd";
  }else{
    cout<<"Even";
  }
  return 0;
}
