#include <iostream>
using namespace std;

int ans;

int f(int n)
{
    ans++;
    if(n==1)
    {
        return ans;
    }
    else if(n%2==1)
    {
        return f(3*n+1);
    }
    else
    {
        return f(n/2);
    }
}

int main()
{
    int a,b,t;
    while(cin>>a>>b)
    {
        int x=a;
        int y=b;
        if(a>b)
        {
            swap(a,b);
        }
        int max=0;
        for(int i=a;i<=b;i++)
        {
            ans=0;
            t=f(i);
            if(t>max)
            {
                max=t;
            }
        }
        cout<<x<<" "<<y<<" "<<max<<endl;
    }

    return 0;
}