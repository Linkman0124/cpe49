#include <iostream>
using namespace std;

bool p(int n)
{
    if(n<2)
    {
        return false;
    }
    for(int i=2;i*i<=n;i++)
    {
        if(n%i==0)
        {
            return false;
        }
    }
    return true;
}

int main()
{
    int n; 
    while(cin>>n)
    {
        int a=n;
        int r=0;
        while(a>0)
        {
            r=r*10+a%10;
            a/=10;
        }
        if(!p(n))
        {
            cout<<n<<" is not prime.\n";
        }
        else if(p(n)&&p(r)&&n!=r)
        {
            cout<<n<<" is emirp.\n";
        }
        else
        {
            cout<<n<<" is prime.\n";
        }
    }

    return 0;
}