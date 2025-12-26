#include <stdio.h>

int main() {
    int h,m,s;
    int addm;

    scanf("%d:%d:%d",&h,&m,&s);
    scanf("%d",&addm);

    printf("Hour:%d\nMinute:%d\nsecond:%d\n",h,m,s);
    printf("Next minutes: %d\n",addm);

    m = m + addm;
    h = h + (m/60);
    m = m % 60;
    h = h % 24;

    printf("Hour:%d\nMinute:%d\nsecond:%d\n",h,m,s);

    return 0;
}

