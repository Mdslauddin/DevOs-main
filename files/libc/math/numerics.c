
#include "numerics.h"

double min(double a, double b)
{
    return a<b ? a:b;
}

double max(double a, double b)
{
    return a>b ? a:b;
}


double sqrt(double x)
{
	/* This is what __builtin_sqrt was doing anyway? */
	asm volatile(
		"sqrtsd %1, %0\n"
		: "=x"(x) : "x"(x)
	);
	return x;

}


double pow(double x, double y) {
	double out;
	asm volatile (
		"fyl2x;"
		"fld %%st;"
		"frndint;"
		"fsub %%st,%%st(1);"
		"fxch;"
		"fchs;"
		"f2xm1;"
		"fld1;"
		"faddp;"
		"fxch;"
		"fld1;"
		"fscale;"
		"fstp %%st(1);"
		"fmulp;" : "=t"(out) : "0"(x),"u"(y) : "st(1)" );
	return out;
}



double exp(double x){
	
	return pow(2.71828182846, x);
}

int abs(int j){
	return (j<0 ? -j : j);	
}




double hypot(double x, double y){

	return sqrt( x*x + y*y);
}


uint32 fact(uint32 n){	
	
	uint32 i, fact = 1;
	for(i=1; i<=n; i++){
			
			fact = fact *i;
	}
	return fact;
}

double floor(double x) {
	if (x == 0.0) return x;

	double out;
	asm volatile (
		"frndint\n"
		: "=t"(out) : "0"(x)
	);
	if (out > x) return out - 1.0;
	return out;
}


double fmod(double x, double y) {
	long double out;
	asm volatile (
		"1: fprem;" /* Partial remainder */
		"   fnstsw %%ax;" /* store status word */
		"   sahf;" /* store AX (^ FPU status) into flags */
		"   jp 1b;" /* jump back to 1 above if parity flag==1 */
		: "=t"(out) : "0"(x), "u"(y) : "ax", "cc");
	return out;
}



double log2_f(double x)
{
	asm volatile(
		"fld1  \n"
		"fldl %0 \n"
		"fyl2x \n"
		"fwait \n"
		"fstpl %0 \n"
		: "+m"(x)
	);
	return x;
}


double ldexp(double x, int exp){
	return x* (0x1u >> exp);
}


double sqrt_f(double x) {
	double result;
	asm("fsqrt" : "=t"(result) : "0"(x));
	return result;
}

float sqrtf(float x) {
	float result;
	asm("fsqrt" : "=t"(result) : "0"(x));
	return result;
}

float sinf(float x) {
	float result;
	asm("fsin" : "=t"(result) : "0"(x));
	return result;
}

float cosf(float x) {
	float result;
	asm("fcos" : "=t"(result) : "0"(x));
	return result;
}


/* 
static uint32_t rseed = 1;

static uint32_t rand_r(uint32_t *seed)
{
	unsigned int next = *seed;
	int result;

	next *= 1103515245;
	next += 12345;
	result = (unsigned int)(next / 65536) % 2048;

	next *= 1103515245;
	next += 12345;
	result <<= 10;
	result ^= (unsigned int)(next / 65536) % 1024;

	next *= 1103515245;
	next += 12345;
	result <<= 10;
	result ^= (unsigned int)(next / 65536) % 1024;

	*seed = next;

	return result;
}

uint32_t rand()
{
	return rand_r(&rseed);
}

uint32_t srand(uint32_t seed)
{
	rseed = seed;
	return rand_r(&rseed);
}
*/