/*
1
2       2
3       3       3
*/

#include<iostream>
using namespace std;
int main(){
  int i,j;
  for(i=1;i<=3;i++){
    for(j=1;j<=i;j++){
      cout<<i<<"\t";
    }
    cout<<endl;
  }
  return 0;
}
