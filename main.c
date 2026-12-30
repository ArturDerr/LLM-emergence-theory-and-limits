#include <math.h>
#include <stdio.h>
#include "./lib/scaling_law.h"

int main(void)
{
    const ScalingLaw law = {
        .E = 1.69,
        .A = 406.4,
        .B = 410.7,
        .alpha = 0.34,
        .beta = 0.28
    };

    const double D = 5e10;

    for (double N = 1e8; N <= 1e11; N *= 10.0) {
        double loss = scaling_law(&law, N, D);

        printf("N = %.0f, D = %.0f, Loss = %.6f\n", N, D, loss);
    }

    return 0;
} // main()