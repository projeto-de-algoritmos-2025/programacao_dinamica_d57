#include <stdio.h>

int main(void) {
  int n;
  int a[100];

  scanf("%d", &n);
  for (int i = 0; i < n; ++i)
    scanf("%d", &a[i]);

  int ones_count = 0;
  int gain_array[100];

  for (int i = 0; i < n; ++i) {
    if (a[i] == 1) {
      ones_count++;
      gain_array[i] = -1;
    } else
      gain_array[i] = 1;
  }

  int max_end = gain_array[0];
  int max_untill_now = gain_array[0];

  for (int i = 1; i < n; ++i) {
    if (max_end + gain_array[i] > gain_array[i])
      max_end = max_end + gain_array[i];
    else
      max_end = gain_array[i];

    if (max_end > max_untill_now)
      max_untill_now = max_end;
  }

  int result = ones_count + max_untill_now;
  printf("%d\n", result);

  return 0;
}
