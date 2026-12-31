// Численное моделирование закона масштабирования языковых моделей
#include "scaling_law.h"
#include <math.h>

double compute_loss(const ScalingLaw *law, double N, double D)
{
    if (!law || !(N > 0.0 && D > 0.0))
    {
        return NAN;
    }

    const double parameter_loss = law->A * pow(N, -law->alpha);
    const double data_loss = law->B * pow(D, -law->beta);

    return law->E + parameter_loss + data_loss;
}

double compute_derivative_n(const ScalingLaw *law, double N)
{
    if (!law || !(N > 0.0))
    {
        return NAN;
    }

    return -law->alpha * law->A * pow(N, -law->alpha - 1.0);
}

double compute_derivative_d(const ScalingLaw *law, double D)
{
    if (!law || !(D > 0.0))
    {
        return NAN;
    }

    return -law->beta * law->B * pow(D, -law->beta - 1.0);
}

double compute_limit_n(const ScalingLaw *law, double D)
{
    if (!law || !(D > 0.0))
    {
        return NAN;
    }

    return law->E + law->B * pow(D, -law->beta);
}

double compute_limit_d(const ScalingLaw *law, double N)
{
    if (!law || !(N > 0.0))
    {
        return NAN;
    }

    return law->E + law->A * pow(N, -law->alpha);
}

double compute_flops(double N, double D)
{
    if (!(N > 0.0 && D > 0.0))
    {
        return NAN;
    }

    return 6.0 * (N * D);
}

double compute_optimal_n(const ScalingLaw *law, double C)
{
    if (!law || !(C > 0.0 && law->A > 0.0 && law->B > 0.0 && law->alpha > 0.0 && law->beta > 0.0))
    {
        return NAN;
    }

    const double budget = C / 6.0;
    const double ratio = (law->alpha * law->A) / (law->beta * law->B);
    const double exponent = 1.0 / (law->alpha + law->beta);

    return pow(ratio * pow(budget, law->beta), exponent);
}

double compute_optimal_d(const ScalingLaw *law, double C)
{
    const double N_opt = compute_optimal_n(law, C);

    return (C / 6.0) / N_opt;
}
