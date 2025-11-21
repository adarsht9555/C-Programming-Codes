# include <stdio.h>
int main() {
    int i, n;
    scanf("%d", &n);
    int a[n];
    for (i = 0; i < n; i ++) {
        scanf("%d", &a[i]);
    }
    for (i = 0; i < n ; i ++)  {
        if (a[i] != a[n - i - 1]) {
            printf("Not Pallindrome");
            return 0;
        }
    }
    printf("Pallindrome");
}