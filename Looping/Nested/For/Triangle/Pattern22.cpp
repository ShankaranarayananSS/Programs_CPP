/*
1       1       1
2       2
3
*/

#include<iostream>
using namespace std;
int main(){
  int i,j;
  for(i=1;i<=3;i++){
    for(j=i;j<=3;j++){
      cout<<i<<"\t";
    }
    cout<<endl;
  }
  return 0;
}
