#include <iostream>
#include <cmath>
#include <math.h>
#include <algorithm>

using namespace std;

#define ll long long


const ll MOD = 1000000007;
const int MAXN = 1000000;

bool checkcp(ll n)
{
	if(n == 1) return true;
	if(n == 2 || n == 3 || n == 7 || n == 8) return false;
	if(n % 3 == 2) return false;
	if(n % 4 == 2 || n % 4 == 3) return false;
	ll tmp = sqrt(n);
	if(tmp * tmp != n) return false;
	return true;
}

int main()
{
	ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
	ll n; cin >> n;
	
	if(checkcp(n))
	{
		cout << "YES" << endl;
	}
	else cout << "NO" << endl;
	return 0;
}
