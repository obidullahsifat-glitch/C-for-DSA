#include <bits/stdc++.h>
using namespace std;
int main()
{
int t;
cin >> t;
int i;
for(i=0;i<t;i++)
{
    int n;
    cin >> n;
    int arr[n];
    int j;
    for(j=0;j<n;j++)
    {
        cin >> arr[j];
    }
    sort(arr,arr+n,greater<int>());
    int max_value=arr[0];
    sort(arr,arr+n);
    int small=arr[0];
    int ans=max_value+1-small;
    cout << ans << endl;
}




    return 0;
}
