#include <stdio.h>

// int calculateFee(int n)
// {
//     if (n <= 100) {
//         return n;
//     }

//     if (n <= 200) {
//         return 100 + (n - 100) * 2;
//     }

//     return 300 + (n - 200) * 3;//错误之处，原题为2
// }

// int main()
// {
//     int fee = calculateFee(250);
//     printf("%d\n", fee); 

//     return 0;
// }

// int calculateFee(int n)
// {
//     int fee = 0;

//     for (int i = 1; i <= n; i++) {
//         if (i < 100) {
//             fee += 1;//错误之处，i=100时价格也是1块一度
//         } else if (i < 200) {
//             fee += 2;
//         } else {
//             fee += 3;
//         }
//     }

//     return fee;
// }

// int calculateFee(int n)
// {
//     if (n < 100) {
//         return n;
//     }

//     if (n < 200) {
//         return 100 + (n - 100) * 2;
//     }

//     return 300 + (n - 200) * 3;//错误之处，原题为201
// }

// int main()
// {
//     int fee = calculateFee(250);
//     printf("%d\n", fee); 

//     return 0;
// }

#include <stdio.h>

int main(void)
{
    const int capacity = 5;

    int occupied = 0;
    int peak = 0;
    int event;

    while (scanf("%d", &event) == 1 && event != 0) {
        if (event == 1 && occupied < capacity) {
            occupied++;

        } else if (event == -1 && occupied > 0) {
            occupied--;
        }

        if (event == 1) {
            peak = occupied;
        }
    }

    printf("Occupied: %d\n", occupied);
    printf("Peak: %d\n", peak);

    return 0;
}