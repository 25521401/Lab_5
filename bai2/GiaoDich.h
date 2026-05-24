#pragma once
#include<iostream>
#include<string>
#include<vector>
using namespace std;
class GiaoDich
{
protected:
	string magiaodich;
	string ngaygiaodich;
	long double dongia;
	long double thanhtien;
	double dientich;
public:
	GiaoDich(string mgd= "", string ngd="", long double dg = 0, double dt = 0, long double tt = 0);
	GiaoDich(const GiaoDich& gd);
	~GiaoDich() {};
	virtual void nhap();
	virtual void xuat();
	virtual long double tien() = 0;
	int getthang();
	int getnam();
};
class GiaoDichDat :public GiaoDich
{
private:
	string loai;
public:
	GiaoDichDat(string mgd = "", string ngd = "", long double dg = 0, double dt=0, long double tt = 0, string loaidat = "") : GiaoDich(mgd, ngd, dg,dt,tt)
	{ loai = loaidat; };
	GiaoDichDat(const GiaoDichDat& gdd);
	~GiaoDichDat() {};
	void nhap() override;
	void xuat() override;
	long double tien() override;
};
class GiaoDichNhaPho :public GiaoDich
{
private:
	string loainha;
	string diachi;
public:
	GiaoDichNhaPho(string mgd = "", string ngd = "", long double dg = 0, double dt = 0, long double tt = 0, string lnha = "", string dc = "") : GiaoDich(mgd, ngd, dg, dt, tt)
	{
		loainha = lnha;
		diachi = dc;
	};
	GiaoDichNhaPho(const GiaoDichNhaPho& gdnp);
	void nhap() override;
	void xuat() override;
	long double tien() override;
};
class GiaoDichCanHoChungCu :public GiaoDich
{
private:
	string macan;
	int vitritang;
public:
	GiaoDichCanHoChungCu(string mgd = "", string ngd = "", long double dg = 0, double dt = 0, long double tt = 0, string mc = "", int vtt = 0) : GiaoDich(mgd, ngd, dg, dt, tt)
	{
		macan = mc;
		vitritang = vtt;
	};
	GiaoDichCanHoChungCu(const GiaoDichCanHoChungCu& gdcc);
	void nhap() override;
	void xuat() override;
	long double tien() override;
};