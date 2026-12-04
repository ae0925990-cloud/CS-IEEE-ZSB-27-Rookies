#include<iostream>
using namespace std;
int minnum(int h,int a){
return (h+a-1)/a ;
}
int main()
{
   
int h,a;
cin>>h>>a;
cout <<minnum(h,a)<<endl;
    return 0;
}