/*
1       2       3
1       2       3
1       2       3
*/

#include<iostream>
using namespace std;
int main(){
  int i=1,j;
  while(i<=3){
    j=1;
    while(j<=3){
      cout<<j<<"\t";
      j++;
    }
    cout<<endl;
    i++;
  }
  return 0;
}
