// Численное моделирование закона масштабирования языковых моделей
#include "scaling_law.h"
#include <math.h>

double scaling_law(const ScalingLaw *law, double N, double D)
{
    if (!law || N <= 0.0 || D <= 0.0)
    {
        return NAN;
    } // if

    return law->E + law->A / pow(N, law->alpha) + law->B / pow(D, law->beta);
} // scaling_law()