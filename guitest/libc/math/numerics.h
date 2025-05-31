#ifndef NUMERICS_H
#define NUMERICS_H
typedef unsigned int uint32;
double min(double a, double b);
double max(double a, double b);

double sqrt(double x); /*square root*/
double pow(double x, double y); /* raise x to the power of y*/

double exp(double x);
int    abs(int j);


double hypot(double x, double y);
uint32 fact(uint32 n); 
double floor(double x);
double fmod(double x, double y);
double log2_f(double x);

// unimplement
double ln(double x);   /*natural logarithm*/
double log10(double x); /* base-10 logarithm*/
double log_f(double x, double y);
double ipow(double x, uint32 n);
double inv_sqrt(double x);
double modf_cf(double x, double y); /*returns fractional part of x and stores integral part where pointer p points to*/

double ldexp(double x, int exp);




	

#endif
