#ifndef SCALING_LAW_H
#define SCALING_LAW_H

typedef struct {
    double E;
    double A;
    double B;
    double alpha;
    double beta;
} ScalingLaw;

double scaling_law(const ScalingLaw *law, double N, double D);

#endif