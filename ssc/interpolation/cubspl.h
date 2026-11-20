/* de Boor's cubic spline interpolation, callable from C and C++. */
#pragma once

#ifdef __cplusplus
extern "C" {
#endif

int cubspl_(double* tau, double* c, int* n, int* ibcbeg, int* ibcend);

#ifdef __cplusplus
}
#endif
