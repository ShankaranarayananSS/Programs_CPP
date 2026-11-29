#include<iostream>
using namespace std;
int main(){
  int t=1,f=0;
  cout<<"Logical AND";
  cout<<endl<<f<<" && "<<f<<" = "<<(f&&f);
  cout<<endl<<f<<" && "<<t<<" = "<<(f&&t);
  cout<<endl<<t<<" && "<<f<<" = "<<(t&&f);
  cout<<endl<<t<<" && "<<t<<" = "<<(t&&t);
  return 0;
}
