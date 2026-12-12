//Sum of N Numbers

#include<iostream>
using namespace std;
int main(){
  int i=1,num,add=0;
  cout<<"Enter number:";
  cin>>num;
  
  do{
    add = add+i;
    i++;
  }
  while(i<=num);
  cout<<"Sum of N numbers = "<<add;
  return 0;
}
