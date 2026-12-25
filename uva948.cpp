#include <bits/stdc++.h>
using namespace std;

int main()
{
    long long a,i,n,max,b;
    bool f=true;
    bool start;
    int k;
    cin>>n;
    int ans[100000]={};
    long long arr[90]={};
    arr[0]=1;
    arr[1]=2;
    for(i=2;i<90;i++)
    {
        arr[i]=arr[i-2]+arr[i-1];
    }
    for(i=0;i<n;i++)
    {
        cin>>a;
        b=a;
        k=0;
        f=false;
        start=false;
        for(int j=89;j>=0;j--)
        {
            if(arr[j]<=a)
            {
                start=true;
                /*if(f)
                {
                    f=false;
                }
                else
                {*/
                    ans[k]=1;
                    k++;
                    a=a-arr[j];
                    f=true;
                //}
            }
            else if(start)
            {
                ans[k]=0;
                k++;
            }
        }
        cout<<b<<" = ";
        for(int r=0;r<k;r++)
        {
            cout<<ans[r];
        }
        cout<<" (fib)\n";
    }
    return 0;
}