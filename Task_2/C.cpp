#include<iostream>
#include<string>
using namespace std;
int main()
{
 int n;
 cin>>n;
 while(n--){
    
    string S;
    cin>>S;
    if(S.size()>10){
   
        cout << S.front() << (S.size() - 2) << S.back() << endl;
                       }
    else
        {
        cout<<S<<endl;
         }

 }

    return 0;
}
