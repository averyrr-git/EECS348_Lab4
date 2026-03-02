#include <stdio.h>

int main(void) {
    int score;
    while(1) {
        printf("Enter 0 or 1 to stop\n");
        printf("Enter the NFL Score: ");

        scanf("%d", &score);

        if (score <= 1) {
            break;
        }

        for (int td2 = 0; td2 * 8 <= score; td2++) {
            for (int td1 = 0; td1 * 7 + td2 <= score; td1++) {
                for (int td = 0; td * 6 + td1 * 7 + td2 * 8 <= score; td++) {
                    for (int fg = 0; fg * 3 + td * 6 + td1 * 7 + td2 * 8 <= score; fg++) {
                        for (int safety = 0; safety * 2 + fg * 3 + td * 6 + td1 * 7 + td2 * 8 <= score; safety++) {
                            int total = td2 * 8 + td1 * 7 + td * 6 + fg * 3 + safety * 2;

                            if (total == score) {
                                printf("%d TD + 2pt, %d TD + FG, %d TD, %d 3pt FG, %d Safety\n", td2, td1, td, fg, safety);
                            }
                        }
                    }
                }
            }
        }
    }




    return 0;
}