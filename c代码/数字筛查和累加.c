#include <stdio.h>

/* 用整数除法逐位处理 value，返回十进制各位数字之和。 */
static int digit_sum(int value)
{
    int sum = 0;

    while (value > 0) {
        /* 先累加当前末位，然后才删除这一位。 */
        sum =
            //#1_begin------------
            sum+value%10            ; // <--第1空, 请把解答写在分号左边, 本行上方切勿插入空行
            //#1_end==============
        value /= 10;
    }
    return sum;
}

/* 只判断候选数是否符合规则，不修改主程序中的统计量。 */
static int is_selected(int candidate)
{
    int digits;

    if (candidate < 1) {
        return 0;
    }
    digits = digit_sum(candidate);

    /* 两项要求必须同时成立；digits 是整个数的数字和。 */
    return
        //#2_begin------------
         digits%2==1 &&candidate %3==0      ; // <--第2空, 请把解答写在分号左边, 本行上方切勿插入空行
        //#2_end==============
}

/* 独立输出统计结果；即使没有匹配项也输出一行。 */
static void print_result(int matched, long long total)
{
    if (matched == 0) {
        printf("0 0\n");
    } else {
        printf("%d %lld\n", matched, total);
    }
}

int main(void)
{
    int left, right, current;
    int count = 0;
    long long selected_total = 0;

    if (scanf("%d%d", &left, &right) != 2) {
        return 0;
    }
    if (left < 1 || left > right || right > 1000000) {
        return 0;
    }

    for (current = left; current <= right; ++current) {
        if (!is_selected(current)) {
            continue;
        }

        ++count;
        /* 本轮已确认 current 合格，更新此前的累计总和。 */
        selected_total =
            //#3_begin------------
            selected_total+current            ; // <--第3空, 请把解答写在分号左边, 本行上方切勿插入空行
            //#3_end==============
    }

    print_result(count, selected_total);
    return 0;
}
