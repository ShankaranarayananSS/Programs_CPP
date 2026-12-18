/*
1
1       2
1       2       3
*/

#include<iostream>
using namespace std;
int main(){
  int i,j;
  for(i=1;i<=3;i++){
    for(j=1;j<=i;j++){
      cout<<j<<"\t";
    }
    cout<<endl;
  }
  return 0;
}
