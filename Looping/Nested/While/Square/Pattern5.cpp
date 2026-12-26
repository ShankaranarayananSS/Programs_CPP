/*
1       3       5
7       9       11
13      15      17
*/

#include<iostream>
using namespace std;
int main(){
  int i=1,j,k=1;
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
