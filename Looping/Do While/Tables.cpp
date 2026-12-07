#include<iostream>
using namespace std;
int main(){
  int i=1,num;
  cout<<"Enter number:";
  cin>>num;
  
  cout<<num<<" Tables";
  do{
    cout<<endl<<num<<" x "<<i<<" = "<<num*i;
    i++;
  }
  while(i<=10);
  return 0;
}
