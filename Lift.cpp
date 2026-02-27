#include<bits/stdc++.h>
using namespace std;
using ll=long long int;
int main()
{
    ios::sync_with_stdio(false);
	cin.tie(nullptr);

    ll t,l,d;
    cin >> t;
    for(int i=1;i<=t;i++){
        cin >> d >> l;
        ll lift_floor=(abs(l-d)*4);
        ll enter=3+5+3;
        ll floor_ground=d*4;
        ll exit=3+5;

        ll result= lift_floor+enter+floor_ground+exit;
        cout << "Case " << i << ":" << " " << result <<endl;
}
}
