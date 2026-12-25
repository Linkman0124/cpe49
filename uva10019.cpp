#include <iostream>
#include<string>
using namespace std;

int main()
{
    long long n,a,b,A,B,b1000,b100,b10,b1,b16;
    cin>>n;
    for(int i=0;i<n;i++)
    {
        A=0;
        B=0;
        cin>>a;
        b=a;
        while(a>0)
        {
            if(a%2==1)
            {
                A++;
            }
            a/=2;
        }
        b1=b%10;
        b=b/10;
        b10=b%10;
        b=b/10;
        b100=b%10;
        b/=10;
        b1000=b%10;
        b16=b1+b10*16+b100*16*16+b1000*16*16*16;
        while(b16>0)
        {
            if(b16%2==1)
            {
                B++;
            }
            b16/=2;
        }
        cout<<A<<" "<<B<<"\n";
    }
    
    return 0;
}