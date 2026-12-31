#include "gauss.h"
#include <math.h>

/**
 * Zwraca 0 - elimnacja zakonczona sukcesem
 * Zwraca 1 - macierz osobliwa - dzielenie przez 0
 */
int eliminate(Matrix *mat, Matrix *b){
	int i, j, k;
	int n = mat->r;
	double m;
	int p;
	double *tmp;

	if (mat->c != n || b->r != n || b->c != 1)
		return 1;

	for (k = 0; k < n; k++) {
		/* zamiana wierszy tylko wtedy, gdy na diagonali jest zero */
		if (fabs(mat->data[k][k]) < 1e-12) {
			p = k + 1;
			while (p < n && fabs(mat->data[p][k]) < 1e-12)
				p++;

			if (p == n)
				return 1;

			tmp = mat->data[k];
			mat->data[k] = mat->data[p];
			mat->data[p] = tmp;

			tmp = b->data[k];
			b->data[k] = b->data[p];
			b->data[p] = tmp;
		}

		for (i = k + 1; i < n; i++) {
			m = mat->data[i][k] / mat->data[k][k];
			for (j = k; j < n; j++)
				mat->data[i][j] -= m * mat->data[k][j];
			b->data[i][0] -= m * b->data[k][0];
		}
	}

	return 0;
}
