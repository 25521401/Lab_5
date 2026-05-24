#pragma once
#include<iostream>
#include<vector>
#include<string>
using namespace std;
class CNhanVien
{
protected:
	string mnv;
	string hoten;
	int tuoi;
	string sdt;
	string email;
	long long lcb;
	long long luong;
public:
	CNhanVien(string ma = "", string ht = "", int t = 0, string sodt = "", string mail = "", long long luongcb = 0, long long l = 0);
	CNhanVien(const CNhanVien& nv);
	virtual ~CNhanVien() {};
	virtual void nhap();
	virtual void xuat();
	virtual long long tinhluong() = 0;
};
class LTV :public CNhanVien
{
private:
	int ovt;
public:
	LTV(string ma = "", string ht = "", int t = 0, string sodt = "", string mail = "", long long luongcb = 0, long long l = 0, int ovtime = 0) :CNhanVien(ma, ht, t, sodt, mail, luongcb, l) { ovt = ovtime; };
	LTV(const LTV& ltv);
	~LTV() {};
	void nhap() override;
	void xuat() override;
	long long tinhluong() override;
};
class KCV : public CNhanVien
{
private:
	int soloiph;
public:
	KCV(string ma = "", string ht = "", int t = 0, string sodt = "", string mail = "", long long luongcb = 0, long long l = 0, int slph = 0) :CNhanVien(ma, ht, t, sodt, mail, luongcb, l) {
		soloiph = slph;
	};
	KCV(const KCV& kcv);
	~KCV() {};
	void nhap() override;
	void xuat() override;
	long long tinhluong() override;
};
