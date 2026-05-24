#include "CNhanVien.h"
#include<iostream>
#include<vector>
#include<string>
using namespace std;
CNhanVien::CNhanVien(string ma, string ht, int t, string sodt, string mail, long long luongcb, long long l)
{
	mnv = ma; hoten = ht; tuoi = t; sdt = sodt; email = mail; lcb = luongcb;
}
CNhanVien::CNhanVien(const CNhanVien& nv)
{
	mnv = nv.mnv; hoten = nv.hoten; tuoi = nv.tuoi; sdt = nv.sdt; email = nv.email; lcb = nv.lcb; luong = nv.luong;
}
void CNhanVien::nhap()
{
	cout << "nhap ma: ";
	cin >> mnv;
	cin.ignore();
	cout << "nhap ho ten: ";
	getline(cin, hoten);
	cout << "nhap tuoi: ";
	cin >> tuoi;
	cout << "nhap so dien thoai: ";
	cin >> sdt;
	cout << "nhap email: ";
	cin >> email;
	cout << "nhap luong co ban: ";
	cin >> lcb;
}
void CNhanVien::xuat()
{
	cout << "mnv: " << mnv << " | " << "hoten: " << hoten << " | " << "tuoi: " << tuoi << " | " << "sdt: " << sdt << " | " << "email: " << email;
}
LTV::LTV(const LTV& ltv)
{
	mnv = ltv.mnv; hoten = ltv.hoten; tuoi = ltv.tuoi; sdt = ltv.sdt; email = ltv.email; lcb = ltv.lcb; luong = ltv.luong; ovt = ltv.ovt;
}
void LTV::nhap()
{
	CNhanVien::nhap();
	cout << "nhap overtime: ";
	cin >> ovt;
}//gọi lại hàm nhập của lớp cha và nhập thêm thông tin ovt
void LTV::xuat()
{
	CNhanVien::xuat();
	cout << " | " << tinhluong() << endl;;
}//xuất ra các thông tin của hàm cha và xuất thêm lương từ hàm tính lương
long long LTV::tinhluong()
{
	long long kq = lcb;
	kq += ovt * 200000;
	return kq;
}//tính lương của lập trình viên theo đề bài và in ra kết quả
KCV::KCV(const KCV& kcv)
{
	mnv = kcv.mnv; hoten = kcv.hoten; tuoi = kcv.tuoi; sdt = kcv.sdt; email = kcv.email; lcb = kcv.lcb; luong = kcv.luong; soloiph = kcv.soloiph;
}
void KCV::nhap()
{
	CNhanVien::nhap();
	cout << "nhap so loi phat hien: ";
	cin >> soloiph;
}//gọi lại hàm nhập của lớp cha và nhập thêm thông tin soloiph
void KCV::xuat()
{
	CNhanVien::xuat();
	cout << " | " << tinhluong() << endl;
}//xuất ra các thông tin của hàm cha và xuất thêm lương từ hàm tính lương
long long KCV::tinhluong()
{
	long long kq = lcb;
	kq += soloiph * 50000;
	return kq;
}//tính lương kiểm chứng viên theo đề bài và in ra kết quả