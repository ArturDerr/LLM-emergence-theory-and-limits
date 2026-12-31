#ifndef SCALING_LAW_H
#define SCALING_LAW_H

typedef struct {
    double E;
    double A;
    double B;
    double alpha;
    double beta;
} ScalingLaw;

double compute_loss(const ScalingLaw *law, double N, double D);
double compute_derivative_n(const ScalingLaw *law, double N);
double compute_derivative_d(const ScalingLaw *law, double D);
double compute_limit_n(const ScalingLaw *law, double D);
double compute_limit_d(const ScalingLaw *law, double N);
double compute_flops(double N, double D);
double compute_optimal_n(const ScalingLaw *law, double C);
double compute_optimal_d(const ScalingLaw *law, double C);

#endif
