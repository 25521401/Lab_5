#include "XYZ.h"
#include <iostream>
#include <string>
#include <vector>
#include <numeric>
#include <fstream>

using namespace std;

int main() {
	ifstream in("D:\\laptrinhhuongdoituong\\XYZ.INP");
	ofstream out("D:\\laptrinhhuongdoituong\\XYZ.OUT");

	if (!in) {
		cout << "Khong mo duoc file input\n";
		return 1;
	}

	int x, y, z;
	in >> x >> y >> z;
	in.ignore();

	vector<XYZ*> ds;
	for (int i = 0; i < x; i++) {
		XYZ* tmp = new A();
		tmp->nhap(in);
		ds.push_back(tmp);
	}
	for (int i = 0; i < y; i++) {
		XYZ* tmp = new B();
		tmp->nhap(in);
		ds.push_back(tmp);
	}
	for (int i = 0; i < z; i++) {
		XYZ* tmp = new C();
		tmp->nhap(in);
		ds.push_back(tmp);
	}

	out << "\n" << x << " " << y << " " << z << endl;
	long long sum = 0;
	for (int i = 0; i < x + y + z; i++) {
		sum += ds[i]->thanhtien();
		ds[i]->xuat(out);
		out << "\n";
	}
	out << "Tong so tien cong ty thu duoc: " << sum << endl;

	for (auto u : ds) delete u;

	return 0;
}
