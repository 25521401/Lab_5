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
	cout << "nhap so luong nhan vien: ";
	cin >> n;
	for (int i = 0; i < n; i++)
	{
		int loai;
		cout << "nhap loai nhan vien (=1:LTV)(!=1:KCV): ";
		cin >> loai;
		quanli.push_back(loai);
		CNhanVien* nv;
		if (loai == 1)
			nv = new LTV;
		else nv = new KCV;
		ds.push_back(nv);
		cout << "nhap thong tin nhan vien thu " << i + 1 << endl;
		ds[i]->nhap();
	}
	for (int i = 0; i < n; i++)
	{
		cout << "nhan vien thu " << i + 1 << endl;
		ds[i]->xuat();
	}
	long long luongtb = 0;
	for (int i = 0; i < n; i++)
	{
		luongtb += ds[i]->tinhluong();
	}
	luongtb /= n;
	cout << "luong trung binh cua cong ty la: " << luongtb << endl;
	cout << "cac nhan vien co luong thap hon trung binh la: " << endl;
	for (int i = 0; i < n; i++)
	{
		if (ds[i]->tinhluong() < luongtb) ds[i]->xuat();
	}
	long long maxluong = -1;
	long long minluong = ds[0]->tinhluong();
	for (int i = 0; i < n; i++)
	{
		if (maxluong < ds[i]->tinhluong()) maxluong = ds[i]->tinhluong();
		if (minluong > ds[i]->tinhluong()) minluong = ds[i]->tinhluong();
	}
	cout << "nhan vien co luong cao nhat la: " << endl;
	for (int i = 0; i < n; i++)
	{
		if (ds[i]->tinhluong() == maxluong) ds[i]->xuat();
	}
	cout << "nhan vien co luong thap nhat la: " << endl;
	for (int i = 0; i < n; i++)
	{
		if (ds[i]->tinhluong() == minluong) ds[i]->xuat();
	}
	long long maxluongltv = -1;
	long long minluongkcv = -1;
	for (int i = 0; i < n; i++)
	{
		if (quanli[i] == 1 && maxluongltv < ds[i]->tinhluong()) maxluongltv = ds[i]->tinhluong();
	}
	for (int i = 0; i < n; i++)
	{
		if (quanli[i] != 1) { minluongkcv = ds[i]->tinhluong(); break; }
	}
	for (int i = 0; i < n; i++)
	{
		if (quanli[i] != 1 && minluongkcv > ds[i]->tinhluong()) minluongkcv = ds[i]->tinhluong();
	}
	cout << "lap trinh vien co luong cao nhat: " << endl;
	for (int i = 0; i < n; i++)
	{
		if (quanli[i] == 1 && ds[i]->tinhluong() == maxluongltv) ds[i]->xuat();
	}
	cout << "kiem chung vien co luong thap nhat: " << endl;
	for (int i = 0; i < n; i++)
	{
		if (quanli[i] != 1 && ds[i]->tinhluong() == minluongkcv) ds[i]->xuat();
	}
}