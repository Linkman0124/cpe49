#include <iostream>
#include <string>
#include <cctype>
using namespace std;

int main()
{
    string s;
    while(cin>>s&&s!="0")
    {
        int sum=0;
        for(int i=0;i<s.size();i++)
        {
            sum=sum+(s[i]-48);
        }
        if(sum%9==0)
        {
            int d=1;
       
            while(sum>9)
            {
                d++;
                int a=sum;
                sum=0;
                while(a>0)
                {
                    sum+=a%10;
                    a/=10;
                }
                
            }
            cout<<s<<" is a multiple of 9 and has 9-degree "<<d<<"."<<endl;
        }
        else
        {
            cout<<s<<" is not a multiple of 9.\n";
        }
    }
    return 0;
}