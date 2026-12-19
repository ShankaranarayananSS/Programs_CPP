/*
2       4       6
8       10      12
14      16      18
*/

#include<iostream>
using namespace std;
int main(){
  int i,j,k=2;
  for(i=1;i<=3;i++){
    for(j=1;j<=3;j++){
      cout<<k<<"\t";
      k+=2;
    }
    cout<<endl;
  }
  return 0;
}
