#include<iostream>
using namespace std;
int main(){
  int age;
  cout<<"Enter age:";
  cin>>age;
  
  if(age>=18 && age<=60){
    cout<<"Eligible age for driving license";
  }else{
    if(age<18){
      cout<<"Under age";
    }else{
      cout<<"Over age";
    }
  }
  return 0;
}
