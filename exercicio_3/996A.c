#include <limits.h>
#include <stdio.h>

int main(void) {

  long long n;
  scanf("%lld", &n);

  int coins[5] = {1, 5, 10, 20, 100};
  const int MAXR = 100;
  const int INF = INT_MAX;

  int dp[MAXR];
  dp[0] = 0;

  for (int x = 1; x < MAXR; ++x) {
    dp[x] = INF;
    for (int i = 0; i < 5; ++i) {
      int c = coins[i];
      if (c <= x)
        if (dp[x - c] + 1 < dp[x])
          dp[x] = dp[x - c] + 1;
    }
  }

  long long q = n / 100;
  int r = (int)(n % 100);

  long long ans = q + dp[r];
  printf("%lld", ans);

  return 0;
}
