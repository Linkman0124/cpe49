#include <iostream>
#include <string>
using namespace std;

int main()
{
    int n;
    string s;
    int arr[26]={0};
    int ans[26]={0};
    cin>>n;
    getline(cin,s);
    for(int i=0;i<n;i++)
    {
        getline(cin,s);
        for(int j=0;j<s.size();j++)
        {
            if((s[j]>='A'&&s[j]<='Z')||(s[j]>='a'&&s[j]<='z'))
            {
                if(s[j]>='A'&&s[j]<='Z')
                {
                    s[j]=s[j]+32;
                }
                arr[s[j]-'a']++;
            }
        }
    }
    while(true)
    {
        int max=0;
        for(int i=0;i<26;i++)
        {
            if(arr[i]>max)
            {
                max=arr[i];
            }
        }
        if(max==0)
        {
            break;
        }
        for(int i=0;i<26;i++)
        {
            if(arr[i]==max)
            {
                cout<<(char)(i+'A')<<" "<<arr[i]<<endl;
                arr[i]=0;
            }
        }
    }
    return 0;
}