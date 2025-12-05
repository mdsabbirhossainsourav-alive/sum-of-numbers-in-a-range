#include <bits/stdc++.h>
using namespace std;
int main()
{
    int l,r;
    int sum=0;
    cin>>l>>r;
    for(int i=l; i<=r; i++)
    {
        sum+=i;
    }
    cout<<sum;
    return 0;
}
