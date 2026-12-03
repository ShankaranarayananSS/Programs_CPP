#include<iostream>
using namespace std;
struct student{
  int roll;
  char name[10];
  float percent;
};
int main(){
  struct student s;
  cout<<"Enter your name:";
  cin>>s.name;
  cout<<"Enter roll no:";
  cin>>s.roll;
  cout<<"Enter percentage:";
  cin>>s.percent;
  
  cout<<endl<<"Name = "<<s.name;
  cout<<endl<<"Roll No = "<<s.roll;
  cout<<endl<<"Percentage = "<<s.percent;
  return 0;
}
