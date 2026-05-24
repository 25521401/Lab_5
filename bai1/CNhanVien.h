#pragma once
#include<iostream>
#include<vector>
#include<string>
using namespace std;
class CNhanVien
{
protected:
	string hoten;
	string ngaysinh;
	long long luong;
public:
	CNhanVien(string ht = "", string ns = "",long long l = 0);
	CNhanVien(const CNhanVien& nv);
	~CNhanVien() {};
	virtual void nhap();
	virtual void xuat();
	virtual long long tinhluong()=0;
	int songaycb();
};
class CNhanVienVP : public CNhanVien
{
private:
	int snlv;
public:
	CNhanVienVP(string ht = "", string ns = "", long long l = 0, int snlv = 0) :CNhanVien(ht, ns, l) { snlv = snlv; };
	CNhanVienVP(const CNhanVienVP& nvvp);
	void nhap() override;
	void xuat() override;
	long long tinhluong() override;
};
class CNhanVienSX : public CNhanVien
{
private:
	long long lcb;
	int sosp;
public:
	CNhanVienSX(string ht = "", string ns = "", long long l = 0, long long lcb = 0, int sosp = 0) :CNhanVien(ht, ns, l) { lcb = lcb; sosp = sosp; };
	CNhanVienSX(const CNhanVienSX& nvsx);
	void nhap() override;
	void xuat() override;
	long long tinhluong() override;
};
