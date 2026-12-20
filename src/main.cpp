#include "csr_matrix.h"
#include "bfs_csr.h"

int main() {
	vector<size_t> str = { 0, 0, 1, 2 };
	vector<size_t> stb = { 1, 2, 3, 3 };
	vector<double> zn = { 1.0, 1.0, 1.0, 1.0 };

	CSR_matrix<double> mat = CSR_matrix<double>::from_coo(4, 4, str, stb, zn);
	vector<size_t> rasst = bfs_rasst(mat, 0);

	for (size_t versh = 0; versh < rasst.size(); ++versh) {
		cout << versh << ": " << rasst[versh] << '\n';
	}

	return 0;
}