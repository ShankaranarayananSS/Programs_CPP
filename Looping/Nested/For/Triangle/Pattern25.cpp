/*
1       3       5
7       9
11
*/

#include<iostream>
using namespace std;
int main(){
  int i,j,k=1;
  for(i=1;i<=3;i++){
    for(j=i;j<=3;j++){
      cout<<k<<"\t";
      k+=2;
    }
    cout<<endl;
  }
  return 0;
}
