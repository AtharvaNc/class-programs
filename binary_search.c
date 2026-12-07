#include <stdio.h>
int main() {
 int a[100], n, i, key, low, high, mid, flag = 0;
 printf("Enter n: ");
scanf("%d", &n);
printf("Enter elements in ascending order\n");
 for (i = 0; i < n; i++) scanf("%d", &a[i]);
printf("Element to search: ");
 scanf("%d", &key);
low = 0;
 high = n - 1;
 while (low <= high) {
  mid = (low + high) / 2;
 if (key == a[mid]) { flag = 1; break; }
  else if (key > a[mid]) low = mid + 1;
  else high = mid - 1;
  }
  if (flag == 1) printf("Found at position %d\n", mid + 1);
  else printf("Not found\n");
   return 0;
}
