#pragma once
#pragma once

#include "csr_matrix.h"
#include <limits>
#include <queue>
#include <stdexcept>
#include <vector>

template <typename ValT>
vector<size_t> bfs_rasst(const CSR_matrix<ValT>& mat, size_t start) {
	if (mat.n_rows != mat.n_cols) {
		throw invalid_argument("Matrica dolzhna byt kvadratnoy");
	}
	if (start >= mat.n_rows) {
		throw out_of_range("Start vne diapazona");
	}

	const size_t besk = numeric_limits<size_t>::max();
	vector<size_t> rasst(mat.n_rows, besk);
	queue<size_t> och;

	rasst[start] = 0;
	och.push(start);

	while (!och.empty()) {
		size_t tek = och.front();
		och.pop();

		for (size_t j = mat.RowIndex[tek]; j < mat.RowIndex[tek + 1]; ++j) {
			size_t sos = mat.Col[j];
			if (rasst[sos] == besk) {
				rasst[sos] = rasst[tek] + 1;
				och.push(sos);
			}
		}
	}

	return rasst;
}