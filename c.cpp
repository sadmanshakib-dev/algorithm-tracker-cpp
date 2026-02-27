#include<bits/stdc++.h>
using namespace std;

 int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

   int n;
   cin >> n;
   long long int a[n];
   for(int i=0;i<n;i++)
   {
    cin >> a[i];
   }
   int flag=0;
   for(int i=0;i<n;i++)
   {
    if(a[i]==1)
    {
        flag=1;
        break;
    }
    else if(a[i]==0)
    {
        flag=1;
        break;
    }
   }
   if(flag==1)
   {
    cout << "YES" <<endl;
   }
   else
   {
    cout <<"NO" << endl;
   }
return 0;
}
