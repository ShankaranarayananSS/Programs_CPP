//Biggest of Three Numbers

#include<iostream>
using namespace std;
int main(){
  int n1,n2,n3;
  cout<<"Enter number-1:";
  cin>>n1;
  cout<<"Enter number-2:";
  cin>>n2;
  cout<<"Enter number-3:";
  cin>>n3;
  
  if(n1==n2 && n1==n3){
    cout<<"All three are same";
  }else if(n1>=n2 && n1>=n3){
    cout<<n1<<" is bigger than "<<n2<<" and "<<n3;
  }else if(n2>=n1 && n2>=n3){
    cout<<n2<<" is bigger than "<<n1<<" and "<<n3;
  }else{
    cout<<n3<<" is bigger than "<<n1<<" and "<<n2;
  }
  return 0;
}
