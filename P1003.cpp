#include <bits/stdc++.h>
using namespace std;

int n, x, y;
struct node{
    int a, b, g, k;
} a[10010];
int ans=-1;

int main(){
    cin >> n;
    for(int i=1; i<=n; i++) cin >> a[i].a >> a[i].b >> a[i].g >> a[i].k;
    cin >> x >> y;
    for(int i=1; i<=n; i++){
        if(a[i].a+a[i].g >= x && a[i].a <= x && a[i].b+a[i].k >= y && a[i].b <= y) ans = i;
    }
    cout << ans;

    return 0;
}