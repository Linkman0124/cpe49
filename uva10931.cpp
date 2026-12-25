#include <bits/stdc++.h>
using namespace std;

int main()
{
    long long a,t,p,i;
    while(cin>>a&&a!=0)
    {
        int arr[1000]={};
        p=0;
        i=0;
        t=a;
        long long ans=0;
        while(a!=0)
        {
            if(a%2==1)
            {
                ans++;
                arr[i]=1;
            }
            else
            {
                arr[i]=0;
            }
            a/=2;
            i++;
        }
        cout<<"The parity of ";
        for(int j=i-1;j>=0;j--)
        {
            cout<<arr[j];
        }
        cout<<" is "<<ans<<" (mod 2).\n";
    }
    return 0;
}