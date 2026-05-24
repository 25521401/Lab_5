#include "SinhVien.h"
#include<iostream>
#include<vector>
#include<string>
using namespace std;
SinhVien::SinhVien(string masv, string ht, string dc, int tc, double diemtb)
{
	mssv = masv; hoten = ht; diachi = dc; tinchi = tc; dtb = diemtb;
}
SinhVien::SinhVien(const SinhVien& sv)
{
	mssv = sv.mssv; hoten = sv.hoten; diachi = sv.diachi; tinchi = sv.tinchi; dtb = sv.dtb;
}
void SinhVien::nhap()
{
	cout << "nhap mssv: ";
	cin >> mssv;
	cout << "nhap hoten: ";
	cin.ignore();
	getline(cin, hoten);
	cout << "nhap dia chi: ";
	cin >> diachi;
	cout << "nhap tin chi: ";
	cin >> tinchi;
	cout << "nhap dtb: ";
	cin >> dtb;
}
void SinhVien::xuat()
{
	cout << mssv << " | " << hoten << " | " << diachi << " | " << tinchi << " | " << dtb;
}
double SinhVien::getdtb()
{
	return dtb;
}//hàm trả về giá trị dtb
CaoDang::CaoDang(const CaoDang& cd)
{
	mssv = cd.mssv; hoten = cd.hoten; diachi = cd.diachi; tinchi = cd.tinchi; dtb = cd.dtb; dtn = cd.dtn;
}
void CaoDang::nhap()
{
	SinhVien::nhap();
	cout << "nhap diem tot nghiep: ";
	cin >> dtn;
}
void CaoDang::xuat()
{
	SinhVien::xuat();
	cout << " | " << dtn << endl;
}
bool CaoDang::dudieukientn()
{
	if (tinchi >= 120 && dtb >= 5 && dtn >= 5) return true;
	return false;
}//xét điều kiện tốt nghiệp của cao đẳng, nếu đủ điều kiện trả về true, ngược lại trả về false
DaiHoc::DaiHoc(const DaiHoc& dh)
{
	mssv = dh.mssv; hoten = dh.hoten; diachi = dh.diachi; tinchi = dh.tinchi; dtb = dh.dtb; tlv = dh.tlv; dlv = dh.dlv;
}
void DaiHoc::nhap()
{
	SinhVien::nhap();
	cout << "nhap ten luan van: ";
	cin.ignore();
	getline(cin, tlv);
	cout << "nhap diem luan van: ";
	cin >> dlv;
}
void DaiHoc::xuat()
{
	SinhVien::xuat();
	cout << " | " << tlv << " | " << dlv << endl;;
}
bool DaiHoc::dudieukientn()
{
	if (tinchi >= 170 && dtb >= 5 && dlv >= 5) return true;
	return false;
}//xét điều kiện tốt nghiệp của đại học, nếu đủ điều kiện trả về true, ngược lại trả về false