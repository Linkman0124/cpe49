#include <iostream>
#include <string>
using namespace std;

int main()
{
    string s;
    bool first=true;

    while(getline(cin,s))
    {
        int a[128]={0};

        if(!first)
        {
            cout<<"\n";
        }
        first=false;

        for(int i=0;i<s.length();i++)
        {
            a[s[i]]++;
        }

        for(int i=1;i<=1000;i++)
        {
            for(int j=127;j>=32;j--)
            {
                if(a[j]==i)
                {
                    cout<<j<<" "<<a[j]<<"\n";
                }
            }
        }
    }

    return 0;
}