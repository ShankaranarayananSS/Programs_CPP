#include<iostream>
using namespace std;
struct student{
  int roll;
  char name[10];
  float percent;
};
int main(){
  struct student s1 = {101,"Arun",95};
  struct student s2 = {102,"Bala",55};
  struct student s3 = {103,"Ram",75};
  
  cout<<"ID\tName\tPercentage"<<endl;
  cout<<s1.roll<<"\t"<<s1.name<<"\t"<<s1.percent<<endl;
  cout<<s2.roll<<"\t"<<s2.name<<"\t"<<s2.percent<<endl;
  cout<<s3.roll<<"\t"<<s3.name<<"\t"<<s3.percent<<endl;
  return 0;
}
