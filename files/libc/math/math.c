#include "math.h"
#include "numerics.h" // pow

/* Trigonometry functions */ 
double sin(double x){
	asm volatile(
		"fldl %0 \n"
		"fsin \n"
		"fstpl %0\n"
		: "+m"(x)
	);
	return x;
}

double cos(double x){
	asm volatile(
		"fldl %0 \n"
		"fcos \n"
		"fstpl %0\n"
		: "+m"(x)
	);
	return x;
}

double tan(double x){
	double out;
	double _x = x;
	double one;
	asm volatile (
		"fldl %2\n"
		"fptan\n"
		"fstpl %1\n"
		"fstpl %0\n"
		: "=m"(out), "=m"(one) : "m"(_x)
	);
	return out;
}

double cot(double x){
	return (1.0 / tan(x));
}

double sec(double x){
	return (1.0 / cos(x));
}

double csc(double x){
	return (1.0 / sin(x));
}


/* Inverse Trigonometry functions */
double asin(double x){
	return 0;
}

double acos(double x){
	return 0;
}


double atan(double x){
	return atan2(x, 1.0);
}


double atan2(double y, double x) {
	double out;
	double _x = x;
	double _y = y;
	asm volatile (
		"fldl %1\n"
		"fldl %2\n"
		"fpatan\n"
		"fstpl %0\n"
		: "=m"(out) : "m"(_y), "m"(_x)
	);
	return out;
}


double acot(double x){
	return 0;
}

double asec(double x){
	return 0;
}

double acsc(double x){
	return 0;
}






/* Hyperbolic functions */
double sinh(double x) {
	return (exp(x) - exp(-x)) / 2.0;
}

double cosh(double x) {
	return (exp(x) + exp(-x)) / 2.0;
}

double tanh(double x) {
	return (exp(2.0*x) - 1.0) / (exp(2.0*x) + 1.0);
}


double coth(double x){
	return 0;
}
double sech(double x){
	return 0;
}
double csch(double x){
	return 0;
}



/* Inverse Hyperbolic functions */
double asinh(double x){
	return 0;
}
double acosh(double x){
	return 0;
}
double atanh(double x){
	return 0;
}
double acoth(double x){
	return 0;
}
double asech(double x){
	return 0;
}
double acsch(double x){
	return 0;
}




/* Trigonometry function with modified argument */
double sinpi(double x){
	return sin(M_PI*x);
}

double cospi(double x){
	return cos(M_PI*x);
}

/* Trigonometry  Normalized and unnormalized functions */
double sinc(double x){
	if(x != 0){
		return sin(x)/x;
	}else{
		if (x == 0){
			return 1.0;
		}
	}
}


double sincpi(double x){
	if( x != 0){
		return sin(M_PI*x) / (M_PI*x);
	}else{
		if (x == 0){
			return 1.0;
		}
	}
}


/* Logarithms functions */
const int PRECISION = 1000;

double ln(double x){
	// according to https://en.wikipedia.org/wiki/Natural_logarithm#Series

	double answer = 0;
	for (double i = 0; i <= PRECISION; i++) {
		answer += 1.0 / (2.0 * i + 1.0) * pow(pow(x - 1.0, 2.0)/pow(x + 1.0, 2.0), i);
	}
	answer = answer * 2.0 * (x - 1.0) / (x + 1.0);
	return answer;
}

double log(double x){
	float base = 2.0;
	return ln(x) / ln(base);
}

double log10(double x){
	return (ln(x) / ln(10));
}
double log2(double x){
	return (ln(x) / ln(2));
}
double log1p(double x){
	return ln(x+1);
}
double logbase(double x, double base){
	return ln(x) / ln(base);
}















