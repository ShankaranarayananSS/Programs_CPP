/*
1       2       3
4       5       6
7       8       9
*/

#include<iostream>
using namespace std;
int main(){
  int i=1,j,k=1;
  while(i<=3){
    j=1;
    while(j<=3){
      cout<<k<<"\t";
      k++;
      j++;
    }
    cout<<endl;
    i++;
  }
  return 0;
}
