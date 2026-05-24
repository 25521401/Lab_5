#include "CNhanVien.h"
#include<iostream>
#include<vector>
#include<string>
using namespace std;
int main()
{
	vector<CNhanVien*>ds;
	vector<int>quanli;
	int n;
	cout << "nhap so nhan vien: ";
	cin >> n;
	for (int i = 0; i < n; i++)
	{
		int loai;
		cout << "nhan vien thu " << i + 1<<endl;
		cout << "nhap loai nhan vien (1:NVVP) (#1:NVSX): ";
		cin >> loai;
		cin.ignore();
		quanli.push_back(loai);
		CNhanVien* nv=nullptr;
		if (loai == 1)
		{
			nv = new CNhanVienVP();
		}
		else nv = new CNhanVienSX();
		nv->nhap();
		ds.push_back(nv);
	}
	cout << "danh sach nhan vien: " << endl;
	for (int i = 0; i < n; i++)
	{
		cout << "nhan vien thu " << i+1<<endl;
		ds[i]->xuat();
	}
	long long S = 0;
	for (int i = 0; i < n; i++)
	{
		S += ds[i]->tinhluong();
	}
	cout << "tong luong ma cong ty phai tra cho cac nhan vien: " << S << endl;
	long long minluongsx=-1;
	for (int i = 0; i < n; i++)
	{
		if (quanli[i] != 1) {
			minluongsx = ds[i]->tinhluong(); break;
		}
	}
	for (int i = 0; i < n; i++)
	{
		if ((minluongsx > ds[i]->tinhluong())&& quanli[i]!=1)
			minluongsx = ds[i]->tinhluong();
	}
	cout << "cac nhan vien san xuat co luong thap nhat la: " << endl;
	for (int i = 0; i < n; i++)
	{
		if (ds[i]->tinhluong() == minluongsx&& quanli[i] != 1)
			ds[i]->xuat();
	}
	int songaycbmin=-1;
	for (int i = 0; i < n; i++)
	{
		if (quanli[i] == 1) {
			songaycbmin = ds[i]->songaycb(); break;
		}
	}
	for (int i = 0; i < n; i++)
	{
		if ((songaycbmin > ds[i]->songaycb()) && quanli[i]==1) songaycbmin = ds[i]->songaycb();
	}
	cout << "cac nhan vien van phong co so tuoi cao nhat la: "<<endl;
	for (int i = 0; i < n; i++)
	{
		if (ds[i]->songaycb()==songaycbmin && quanli[i]==1)
			ds[i]->xuat();
	}
	return 0;
}