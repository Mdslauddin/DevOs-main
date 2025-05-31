#ifndef MATH_H
#define MATH_H

#include "constants.h" // M_PI
#include "numerics.h"

/**
 * FUNCTION LIST NAME AND DESCRIPTION 
 * wikibooks/cprogramming/math.h
 * TRIGONOMETRY FUNCTION 
 * sin()
 * cos()
 * tan()
 * cot()
 * sec()
 * csc()
 * 
 * INVERSE TRIGONOMETRY FUNCTION
 * asin()
 * acos()
 * atan() -> one-parameter inverse tangent
 * atan2() -> two-parameter iverse tangent
 * acot()
 * asec()
 * acsc()
 * 
 * HYPERBOLIC FUNCTION 
 * sinh()
 * cosh()
 * tanh()
 * coth()
 * sech()
 * csch()
 * 
 * INVERSE HYPERBOLIC FUNCTION
 * asinh()
 * acosh()
 * atanh()
 * acoth()
 * asech()
 * acsch()
 * 
 * Trigonometry function with modified argument
 * sinpi()
 * cospi()
 * 
 * Trigonometry function Normalized and unnormalized
 * sinc()   -> computes the unnormalized function
 * sincpi() -> computes the normalized  function
 * 
 * Logarithm functions
 * ln()	    -> computes the natural logarithms	
 * log()    -> computer the natural logarithms
 * log10()
 * log2()
 * log1p()
 * logb()
*/

/* Trigonometry functions */ 
double sin(double x); /* sine, StevenBaby/onix/src/lib/math */
double cos(double x); /* cosine,  StevenBaby/onix/src/lib/math */
double tan(double x); /* tangent*/
double cot(double x);
double sec(double x);
double csc(double x);


/* Inverse Trigonometry functions */
double asin(double x); /* inverse sine*/
double acos(double x); /* inverse cosine*/
double atan(double x); /* one-parameter inverse tangent*/
double atan2(double y, double x); /* two-parameter inverse tangent*/
double acot(double x);
double asec(double x);
double acsc(double x);


/* Hyperbolic functions */
double sinh(double x); /* hyperbolic sine*/
double cosh(double x);
double tanh(double x); /* hyperbolic tangent*/
double coth(double x);
double sech(double x);
double csch(double x);


/* Inverse Hyperbolic functions */
double asinh(double x);
double acosh(double x);
double atanh(double x);
double acoth(double x);
double asech(double x);
double acsch(double x);


/* Trigonometry function with modified argument */
double sinpi(double x);
double cospi(double x);


/* Trigonometry  Normalized and unnormalized functions */
double sinc(double x);
double sincpi(double x);


/* Logarithm functions */
double ln(double x);    /* natural logarithms */
double log(double x);   /* natural logarithms */
double log10(double x);
double log2(double x);
double log1p(double x);
double logbase(double x, double base);
#endif




/*
#ifndef MATH_H
#define MATH_H

#define INFINITY (1.0/0.0)
#define NAN (0.0/0.0)
#define HUGE_VAL INFINITY

#define isnan(x) ((x) != (x))
#define isinf(x) (((x) == INFINITY) || ((x) == -INFINITY))

#define M_E        2.7182818284590452353602874713526625
#define M_SQRT2    1.4142135623730950488016887242096981
#define M_SQRT1_2  0.7071067811865475244008443621048490
#define M_LOG2E    1.4426950408889634073599246810018921
#define M_LOG10E   0.4342944819032518276511289189166051
#define M_LN2      0.6931471805599453094172321214581765
#define M_LN10     2.3025850929940456840179914546843642
#define M_PI       3.1415926535897932384626433832795029
#define M_PI_2     1.5707963267948966192313216916397514
#define M_PI_4     0.7853981633974483096156608458198757
#define M_1_PI     0.3183098861837906715377675267450287
#define M_2_PI     0.6366197723675813430755350534900574
#define M_2_SQRTPI 1.1283791670955125738961589031215452

#define MAXFLOAT   ((float)3.40282346638528860e+38)

float       ceilf (float x);
double      ceil  (double x);
long double ceill (long double x);

float       floorf(float x);
double      floor (double x);
long double floorl(long double x);

float       fabsf (float x);
double      fabs  (double x);
long double fabsl (long double x);

float       modff (float x, float *iptr);
double      modf  (double x, double *iptr);
long double modfl (long double x, long double *iptr);

float       fmodf (float x, float div);
double      fmod  (double x, double div);
long double fmodl (long double x, long double div);

float       powf  (float b, float e);
double      pow   (double b, double e);
long double powl  (long double b, long double e);

float       expf  (float x);
double      exp   (double x);
long double expl  (long double x);

float       logf  (float x);
double      log   (double x);
long double logl  (long double x);

float       log10f(float x);
double      log10 (double x);
long double log10l(long double x);

float       log2f (float x);
double      log2  (double x);
long double log2l (long double x);

float       sqrtf (float x);
double      sqrt  (double x);
long double sqrtl (long double x);

float       ldexpf(float x, int n);
double      ldexp (double x, int n);
long double ldexpl(long double x, int n);

float       frexpf(float x, int *exp);
double      frexp (double x, int *exp);
long double frexpl(long double x, int *exp);

float       sinf  (float x);
double      sin   (double x);
long double sinl  (long double x);

float       cosf  (float x);
double      cos   (double x);
long double cosl  (long double x);

float       tanf  (float x);
double      tan   (double x);
long double tanl  (long double x);

float       asinf (float x);
double      asin  (double x);
long double asinl (long double x);

float       acosf (float x);
double      acos  (double x);
long double acosl (long double x);

float       atanf (float x);
double      atan  (double x);
long double atanl (long double x);

float       atan2f(float y, float x);
double      atan2 (double y, double x);
long double atan2l(long double y, long double x);

float       sinhf (float x);
double      sinh  (double x);
long double sinhl (long double x);

float       coshf (float x);
double      cosh  (double x);
long double coshl (long double x);

float       tanhf (float x);
double      tanh  (double x);
long double tanhl (long double x);


#endif

*/

