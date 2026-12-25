#include <bits/stdc++.h>
using namespace std;

int main()
{
    int a,b;
    while(cin>>a>>b)
    {
        int a1=0;
        int b1=0;
        int ans=0;
        int p=0;
        if(a==0&&b==0)
        {
            return 0;
        }
        while(a!=0||b!=0)
        {
            a1=a%10;
            b1=b%10;
            if(a1+b1+p>=10)
            {
                ans++;
                p=1;
            }
            else 
            {
                p=0;
            }
            a/=10;
            b/=10;
        }
        if(ans==0)
        {
            cout<<"No carry operation.\n";
        }
        else if(ans==1)
        {
            cout<<1<<" carry operation.\n";
        }
        else
        {
            cout<<ans<<" carry operations.\n";
        }
    }
    return 0;
}