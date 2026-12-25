#include <iostream>
#include <string>
#include <cctype>
using namespace std;

int main()
{
    string s;
    string key="`1234567890-=qwertyuiop[]\\asdfghjkl;'zxcvbnm,./";
    getline(cin,s);
    
    for(int i=0;i<s.size();i++)
    {
        s[i]=tolower(s[i]);
        if(s[i]==' ')
        {
            cout<<' ';
        }
        else
        {
            for(int j=2;j<key.size();j++)
            {
                if(key[j]==s[i])
                {
                    cout<<key[j-2];
                    break;
                }
            }
        }
    }
    return 0;
}