#include <stdio.h>

#define MAX_HOUSEHOLDS 10000

/* 返回一户的电费，单位为分；每档只对该档用量计费。 */
static long long fee_of(int kwh)
{
    if (kwh <= 100) {
        return 50LL * kwh;
    }
    if (kwh <= 200) {
        return 5000LL + 60LL * (kwh - 100);
    }

    /* 前两档已经计入 11000 分，再计算超过 200 度的部分。 */
    return
        //#1_begin------------
         11000LL+80LL*(kwh-200)           ; // <--第1空, 请把解答写在分号左边, 本行上方切勿插入空行
        //#1_end==============
}

/* 独立处理数组中的每一户，不能先合并用量再套阶梯。 */
static long long sum_fees(const int usage[], int households)
{
    int pos;
    long long accumulated = 0;

    for (pos = 0; pos < households; ++pos) {
        long long one_fee = fee_of(usage[pos]);
        /* 只累加本户电费，保留前面各户已经产生的费用。 */
        accumulated =
            //#2_begin------------
            accumulated+one_fee            ; // <--第2空, 请把解答写在分号左边, 本行上方切勿插入空行
            //#2_end==============
    }
    return accumulated;
}

/* 以分为单位存储，以元为单位输出，不使用浮点数。 */
static void print_money(long long cents)
{
    long long yuan = cents / 100;
    long long fen = cents % 100;
    printf("%lld.%02lld\n", yuan, fen);
}

int main(void)
{
    int n, index;
    int readings[MAX_HOUSEHOLDS];
    long long answer;

    if (scanf("%d", &n) != 1) {
        return 0;
    }
    if (n < 1 || n > MAX_HOUSEHOLDS) {
        return 0;
    }

    /* 下标从 0 开始，数组中恰好保存 n 户的读数。 */
    for (index = 0;
        //#3_begin------------
         index<n            // <--第3空, 请把解答写在//左边, 本行上方切勿插入空行
        //#3_end==============
        ; ++index) {
        if (scanf("%d", &readings[index]) != 1) {
            return 0;
        }
    }

    answer = sum_fees(readings, n);
    print_money(answer);
    return 0;
}
