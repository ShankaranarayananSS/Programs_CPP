//Sum of N Numbers

#include<iostream>
using namespace std;
int main(){
  int i,num,add=0;
  cout<<"Enter number:";
  cin>>num;
  
  for(i=1;i<=num;i++){
    add = add+i;
  }
  cout<<"Sum of N numbers = "<<add;
  return 0;
}
