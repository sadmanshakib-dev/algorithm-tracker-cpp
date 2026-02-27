#include<bits/stdc++.h>
using namespace std;

 int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;
    cin >> t;
    for(int i=1;i<=t;i++)
    {
    int n;
    cin >> n;
    int v;
    string s;
   map<int, string>mp;
   for(int i=0;i<n;i++)
   {
        cin >> v >> s;
        mp[v]=s;
   }

   vector<int> index;
   int sum = 0, row = 1;

   while (sum + row <= n) {
       sum += row;
       index.push_back(sum);
       row++;
   }

   cout << "Case " << i << ":";
   for (int ans : index) {
       cout << " " << mp[ans];
   }
   cout << endl;
}
return 0;
}
