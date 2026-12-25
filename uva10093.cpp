#include <iostream>
#include <string>
using namespace std;

int main()
{
    string s;

    while(cin>>s)
    {
        int sum=0;
        int mx=0;

        for(int i=0;i<s.length();i++)
        {
            int x;

            if(s[i]>='0'&&s[i]<='9')
            {
                x=s[i]-'0';
            }
            else if(s[i]>='A'&&s[i]<='Z')
            {
                x=s[i]-'A'+10;
            }
            else if(s[i]>='a'&&s[i]<='z')
            {
                x=s[i]-'a'+36;
            }
            else
            {
                continue;
            }

            sum+=x;

            if(x>mx)
            {
                mx=x;
            }
        }

        if(sum==0)
        {
            cout<<"2\n";
            continue;
        }

        int ans=0;

        for(int i=mx+1;i<=62;i++)
        {
            if(sum%(i-1)==0)
            {
                ans=i;
                break;
            }
        }

        if(ans==0)
        {
            cout<<"such number is impossible!\n";
        }
        else
        {
            cout<<ans<<"\n";
        }
    }

    return 0;
}