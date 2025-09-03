#include <stdio.h>

int main(void) {
    int a[] = {1, 2, 3, 4, 5};
    size_t n = sizeof a / sizeof a[0];
    long long sum = 0;
    for (size_t i = 0; i < n; ++i) sum += a[i];
    printf("%lld\n", sum);
    return 0;
}
