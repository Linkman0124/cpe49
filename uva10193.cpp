#include <iostream>
#include <string>
using namespace std;

int main()
{
    int n;
    cin>>n;

    for(int k=1;k<=n;k++)
    {
        string s1,s2;
        cin>>s1>>s2;

        int a=0;
        int b=0;

        for(int i=0;i<s1.length();i++)
        {
            a=a*2;
            a=a+(s1[i]-'0');
        }

        for(int i=0;i<s2.length();i++)
        {
            b=b*2;
            b=b+(s2[i]-'0');
        }

        int x=a;
        int y=b;

        while(y!=0)
        {
            int temp=x%y;
            x=y;
            y=temp;
        }

        cout<<"Pair #"<<k<<": ";

        if(x>1)
        {
            cout<<"All you need is love!\n";
        }
        else
        {
            cout<<"Love is not all you need!\n";
        }
    }

    return 0;
}