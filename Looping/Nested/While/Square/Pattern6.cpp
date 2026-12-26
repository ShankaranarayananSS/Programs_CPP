/*
2       4       6
8       10      12
14      16      18
*/

#include<iostream>
using namespace std;
int main(){
  int i=1,j,k=2;
  while(i<=3){
    j=1;
    while(j<=3){
      cout<<k<<"\t";
      k+=2;
      j++;
    }
    cout<<endl;
    i++;
  }
  return 0;
}
