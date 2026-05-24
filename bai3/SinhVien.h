#pragma once
#include<iostream>
#include<vector>
#include<string>
using namespace std;
class SinhVien
{
protected:
	string mssv;
	string hoten;
	string diachi;
	int tinchi;
	double dtb;
public:
	SinhVien(string masv = "", string ht = "", string dc = "", int tc=0, double diemtb = 0);
	SinhVien(const SinhVien& sv);
	virtual ~SinhVien() {};
	virtual void nhap();
	virtual void xuat();
	virtual bool dudieukientn()=0;
	double getdtb();
};
class CaoDang:public SinhVien
{
private:
	double dtn;
public:
	CaoDang(string masv = "", string ht = "", string dc = "", int tc=0, double diemtb = 0, double diemtn = 0) :SinhVien(masv, ht, dc, tc, diemtb) { dtn = diemtn; };
	CaoDang(const CaoDang& cd);
	~CaoDang() {};
	void nhap() override;
	void xuat() override;
	bool dudieukientn() override;
};
class DaiHoc :public SinhVien
{
private:
	string tlv;
	double dlv;
public:
	DaiHoc(string masv = "", string ht = "", string dc = "", int tc=0, double diemtb = 0, string tenlv="", double diemlv = 0) :SinhVien(masv, ht, dc, tc, diemtb) { tlv = tenlv; dlv = diemlv; };
	DaiHoc(const DaiHoc& dh);
	~DaiHoc() {};
	void nhap() override;
	void xuat() override;
	bool dudieukientn() override;
};

