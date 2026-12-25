#include <iostream>
using namespace std;

bool p(int n,int m)
{
    if(n<=1||m<=1)
    {
        return false;
    }
    while(n>1)
    {
        if(n%m!=0)
        {
            return false;
        }
        n/=m;
    }
    return true;
}

int main()
{
    int n,m;
    while(cin>>n>>m)
    {
        if(p(n,m))
        {
            while(n>1)
            {
                cout<<n<<" ";
                n/=m;
            }
            cout<<n<<endl;
        }
        else
        {
            cout<<"Boring!\n";
        }
    }

    return 0;
}