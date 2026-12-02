//Odd or Even - Version 4

#include<iostream>
using namespace std;
int main(){
  int num;
  cout<<"Enter number:";
  cin>>num;
  
  if(num%2!=0){
    cout<<"Odd";
  }else{
    cout<<"Even";
  }
  return 0;
}
