#include "SinhVien.h"
#include<iostream>
#include<vector>
#include<string>
using namespace std;
int main()
{
	vector<SinhVien*>ds;
	vector<int>quanli;
	int n;
	cout << "nhap so sinh vien: ";
	cin >> n;
	cout << "nhap thong tin danh sach sinh vien: " << endl;
	for (int i = 0; i < n; i++)
	{
		int he;
		cout << "nhap he sinh vien(=1: Cao Dang)(!=1: Dai Hoc): ";
		cin >> he;
		quanli.push_back(he);
		SinhVien* sv;
		if (he == 1)
		{
			sv = new CaoDang;
		}
		else sv = new DaiHoc;
		sv->nhap();
		ds.push_back(sv);
	}
	cout << "danh sach sinh vien: " << endl;
	for (auto i : ds) i->xuat();
	cout << "danh sach sinh vien du dieu kien tot nghiep: " << endl;
	for (int i = 0; i < ds.size(); i++)
	{
		if (ds[i]->dudieukientn()) ds[i]->xuat();
	}
	int kddktndh = 0;
	int kddktncd = 0;
	cout << "danh sach sinh vien khong du dieu kien tot nghiep la: " << endl;
	for (int i = 0; i < ds.size(); i++)
	{
		if (!ds[i]->dudieukientn())
		{
			ds[i]->xuat();
			if (quanli[i] == 1) kddktncd++;
			else kddktndh++;
		}
	}
	double dhmaxdtb = -1;
	double cdmaxdtb = -1;
	for (int i = 0; i < ds.size(); i++)
	{
		if (quanli[i] != 1 && ds[i]->getdtb() > dhmaxdtb) dhmaxdtb = ds[i]->getdtb();
		if (quanli[i] == 1 && ds[i]->getdtb() > cdmaxdtb) cdmaxdtb = ds[i]->getdtb();
	}
	cout << "sinh vien dai hoc co diem trung binh cao nhat: " << endl;
	for (int i = 0; i < ds.size(); i++)
	{
		if (quanli[i]!=1 && dhmaxdtb == ds[i]->getdtb()) ds[i]->xuat();
	}
	cout << "sinh vien cao dang co diem trung binh cao nhat: " << endl;
	for (int i = 0; i < ds.size(); i++)
	{
		if (quanli[i] == 1 && cdmaxdtb == ds[i]->getdtb()) ds[i]->xuat();
	}
	cout << "so sinh vien dai hoc khong du dieu kien tot nghiep la: " << kddktndh << endl;
	cout << "so sinh vien cao dang khong du dieu kien tot nghiep la: " << kddktncd;
	for (auto i : ds) delete i;
	return 0;
}