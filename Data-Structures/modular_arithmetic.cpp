int exp(int x, int n, int m) {
	assert(n >= 0);
	x %= m;  // note: m * m must be less than 2^63 to avoid ll overflow
	int res = 1;
	while (n > 0) {
		if (n % 2 == 1) { res = res * x % m; }
		x = x * x % m;
		n /= 2;
	}
	return res;
}

//inverse
const int MOD = 1e9 + 7;

int main() {
	int x = exp(2, MOD - 2, MOD);
	cout << x << "\n";  // 500000004
	assert(2 * x % MOD == 1);
}

//inverse
int inv(int x) { return x <= 1 ? x : MOD - MOD / x * inv(MOD % x) % MOD; }

inv[1] = 1;  // assume we already defined this array
for (int i = 2; i < MOD; i++) { inv[i] = MOD - MOD / i * inv[MOD % i] % MOD; }
