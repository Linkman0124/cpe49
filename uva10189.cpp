#include <iostream>
using namespace std;



int main()
{
    int n,m,k=1;
    
    while(cin>>n>>m&&n!=0&&m!=0)
    {
        char c[1000][1000]={};
        int arr[1000][1000]={};
        for(int i=0;i<n;i++)
        {
            for(int j=0;j<m;j++)
            {
                cin>>c[i][j];
            }
        }
        for(int i=0;i<n;i++)
        {
            for(int j=0;j<m;j++)
            {
                if(i > 0 && c[i-1][j] == '*')
                    arr[i][j]++;

                if(i < n-1 && c[i+1][j] == '*')
                    arr[i][j]++;

                if(j > 0 && c[i][j-1] == '*')
                    arr[i][j]++;

                if(j < m-1 && c[i][j+1] == '*')
                    arr[i][j]++;

                if(i > 0 && j < m-1 && c[i-1][j+1] == '*')
                    arr[i][j]++;

                if(i < n-1 && j > 0 && c[i+1][j-1] == '*')
                    arr[i][j]++;

                if(i > 0 && j > 0 && c[i-1][j-1] == '*')
                    arr[i][j]++;

                if(i < n-1 && j < m-1 && c[i+1][j+1] == '*')
                    arr[i][j]++;
            }
        }
        
            
        cout<<"Field #"<<k<<":\n";
        k++;
        for(int i=0;i<n;i++)
        {
            for(int j=0;j<m;j++)
            {
               if(c[i][j]=='*')
               {
                   cout<<"*";
               }
               else
               {
                   cout<<arr[i][j];
               }
            }
            cout<<endl;
        }
       
    }
    

    return 0;
}