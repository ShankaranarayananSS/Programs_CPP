/*
1       2       3
2       3
3
*/

#include<iostream>
using namespace std;
int main(){
  int i,j;
  for(i=1;i<=3;i++){
    for(j=i;j<=3;j++){
      cout<<j<<"\t";
    }
    cout<<endl;
  }
  return 0;
}
