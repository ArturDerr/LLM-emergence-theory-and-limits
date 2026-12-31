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

    puts("N — число параметров модели, D — число обучающих токенов");

    for (double N = 1e8; N <= 1e11; N *= 10.0)
    {
        const double loss = compute_loss(&law, N, D);
        const double derivative_n = compute_derivative_n(&law, N);
        const double derivative_d = compute_derivative_d(&law, D);
        const double limit_n = compute_limit_n(&law, D);
        const double limit_d = compute_limit_d(&law, N);
        const double budget = compute_flops(N, D);
        const double N_opt = compute_optimal_n(&law, budget);
        const double D_opt = compute_optimal_d(&law, budget);
        const double optimal_loss = compute_loss(&law, N_opt, D_opt);

        printf("\nN = %.0f, D = %.0f\n", N, D);
        printf("  Прогноз потерь = %.6f\n", loss);
        printf("  Скорость изменения потерь при росте N (D фиксировано) = %.6e\n", derivative_n);
        printf("  Скорость изменения потерь при росте D (N фиксировано) = %.6e\n", derivative_d);
        printf("  Предел потерь при неограниченном росте N = %.6f\n", limit_n);
        printf("  Предел потерь при неограниченном росте D = %.6f\n", limit_d);
        printf("  Бюджет обучения = %.6e операций (FLOP)\n", budget);
        printf("  Оптимум при том же бюджете (N ≈ %.0f, D ≈ %.0f)\n", N_opt, D_opt);
        printf("  Прогноз потерь при оптимальном распределении = %.6f\n", optimal_loss);
    }

    return 0;
} // main()
