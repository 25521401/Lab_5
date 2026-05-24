#include "GiaoDich.h"
#include<iostream>
#include<string>
#include<vector>
using namespace std;
int main()
{
	vector<GiaoDich*>ds;
	vector<int>quanli;
	int n;
	cout << "nhap so giao dich: ";
	cin >> n;
	int giaodich12_2024 = 0;
	for (int i = 0; i < n; i++)
	{
		cout << "nhap loai giao dich(1: giao dich dat)(2: giao dich nha pho)(3:giao dich chung cu)" << endl;
		int loai;
		cin >> loai;
		GiaoDich* gd=nullptr;
		if (loai == 1)
		{
			gd = new GiaoDichDat;
		}
		else if (loai == 2)
		{
			gd = new GiaoDichNhaPho;
		}
		else gd = new GiaoDichCanHoChungCu;
		cout << "nhap giao dich thu " << i + 1 << endl;
		gd->nhap();
		quanli.push_back(loai);
		ds.push_back(gd);
		if (ds[i]->getthang() == 12 && ds[i]->getnam() == 2024) giaodich12_2024++;
	}
	int dem_gdd = 0, dem_gdnp = 0, dem_gdcc = 0;
	for (int i = 0; i < ds.size(); i++)
	{
		if (quanli[i] == 1) dem_gdd++;
		else if (quanli[i] == 2) dem_gdnp++;
		else dem_gdcc++;
	}
	cout << "tong so lan giao dich dat la: " << dem_gdd << endl;
	cout<< "tong so lan giao dich nha pho la: " << dem_gdnp << endl;
	cout<< "tong so lan giao dich chung cu la: " << dem_gdcc << endl;
	if (dem_gdcc == 0) cout << "khong co giao dich chung cu" << endl;
	else {
		long double tientb_gdcc = 0;
		for (int i = 0; i < ds.size(); i++)
		{
			if (quanli[i] == 3) tientb_gdcc += ds[i]->tien();
		}
		tientb_gdcc /= dem_gdcc;
		cout << "trung binh thanh tien cua giao dich can ho chung cu " << tientb_gdcc << endl;
	};
	if (dem_gdnp == 0) cout << "khong co giao dich nha pho" << endl;
	else {
		long double max_gdnp = -1;
		for (int i = 0; i < ds.size(); i++)
		{
			if (quanli[i] == 2 && ds[i]->tien() > max_gdnp) max_gdnp = ds[i]->tien();
		}
		cout << "giao dich nha pho co tri gia cao nhat la: " << endl;
		for (int i = 0; i < ds.size(); i++)
		{
			if (ds[i]->tien() == max_gdnp) ds[i]->xuat();
		}

	}
	if (giaodich12_2024 == 0) cout << "khong co giao dich nao thang 12 nam 2024";
	else {
		cout << "cac giao dich thanh 12 nam 2024 la: " << endl;
		for (int i = 0; i < ds.size(); i++)
		{
			if (ds[i]->getthang() == 12 && ds[i]->getnam() == 2024) ds[i]->xuat();
		}
	}
	return 0;
}