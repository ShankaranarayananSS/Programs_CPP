/*
1       1       1
2       2       2
3       3       3
*/

#include<iostream>
using namespace std;
int main(){
  int i=1,j;
  while(i<=3){
    j=1;
    while(j<=3){
      cout<<i<<"\t";
      j++;
    }
    cout<<endl;
    i++;
  }
  return 0;
}
