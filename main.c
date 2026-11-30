#include <stdio.h>

/* 2進数のビット列を反転した値をポインタ経由で格納する関数 */
void reverse_bits(int *input_ptr, int *output_ptr)
{
    int value = *input_ptr;
    int reversed = 0;

    /* 最下位ビットを順に取り出して反転後の数に並べる */
    while (value > 0) {
        reversed = (reversed << 1) | (value & 1);
        value >>= 1;
    }

    /* 計算結果を呼び出し元の変数へポインタ経由で書き込む */
    *output_ptr = reversed;
}

int main(void)
{
    int input_num;
    int reversed_num;

    scanf("%d", &input_num);

    /* 0以下の入力はNGを表示して終了する */
    if (input_num <= 0) {
        printf("NG");
        return 0;
    }

    reverse_bits(&input_num, &reversed_num);
    printf("%d,%d", input_num, reversed_num);

    return 0;
}
