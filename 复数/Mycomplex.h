#ifndef MYCOMPLEX_H
#define MYCOMPLEX_H

#include <iostream>

class MyComplex
{
public:
	MyComplex(double re=0, double im=0) :re(re), im(im) {}
	MyComplex& operator+=(const MyComplex& c);
	MyComplex& operator-=(const MyComplex& c);
	MyComplex& operator*=(const MyComplex& c);
	MyComplex& operator/=(const MyComplex& c);
	double real() const { return re; }
	double imag() const { return im; }
private:
	double re,im;

	friend MyComplex& doapl(MyComplex* ths, const MyComplex& r);
	friend MyComplex& doami(MyComplex* ths, const MyComplex& r);
	friend MyComplex& doaml(MyComplex* ths, const MyComplex& r);
};

inline MyComplex& doapl(MyComplex* ths, const MyComplex& r)
{
	ths->re += r.re;
	ths->im += r.im;
	return *ths;
}

inline MyComplex& MyComplex::operator+=(const MyComplex& c)
{
	return doapl(this, c);
}

inline MyComplex& doami(MyComplex* ths, const MyComplex& r)
{
	ths->re -= r.re;
	ths->im -= r.im;
	return *ths;
}

inline MyComplex& MyComplex::operator-=(const MyComplex& c)
{
	return doami(this, c);
}

inline MyComplex& doaml(MyComplex* ths, const MyComplex& r)
{
	double f = ths->re * r.re - ths->im * r.im;
	ths->im = ths->re * r.im + ths->im * r.re;
	ths->re = f;
	return *ths;
}

inline MyComplex& MyComplex::operator*=(const MyComplex& c)
{
	return doaml(this, c);
}

inline double real(const MyComplex& c) 
{ 
	return c.real(); 
}
inline double imag(const MyComplex& c) 
{ 
	return c.imag(); 
}

inline MyComplex operator+(const MyComplex& a, const MyComplex& b)
{
	return MyComplex(real(a) + real(b), imag(a) + imag(b));
}

inline MyComplex operator+(const MyComplex& a, double b)
{
	return MyComplex(real(a) + b, imag(a));
}

inline MyComplex operator+(double a, const MyComplex& b)
{
	return MyComplex(a + real(b), imag(b));
}

inline std::ostream& operator<<(std::ostream& os, const MyComplex& c)
{
	return os << '(' << real(c) << ',' << imag(c) << ')';
}

#endif

