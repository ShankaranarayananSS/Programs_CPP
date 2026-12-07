#include<iostream>
using namespace std;
int main(){
  int i=1,num;
  cout<<"Enter number:";
  cin>>num;
  
  cout<<num<<" Tables";
  while(i<=10){
    cout<<endl<<num<<" x "<<i<<" = "<<num*i;
    i++;
  }
  return 0;
}
