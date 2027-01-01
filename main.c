#include <stdio.h>

int main(void)
{
    int n;
    scanf("%d", &n);
    /* TODO: n が負なら NG、そうでなければ 1+2+...+n を for 文で計算して表示 */
    if (n < 0)
    {
    printf("NG");
    }
    else
    {
    int i;
    long long sum;
    sum = 0;
    for(i = 1; i <= n; i++)
    {
    sum = sum + i;
    }
    printf("%lld",sum);
    }
    return 0;
}
