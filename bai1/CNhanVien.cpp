#include "CNhanVien.h"
#include<iostream>
#include<vector>
#include<string>
using namespace std;
CNhanVien::CNhanVien(string ht, string ns, long long l)
{
	hoten = ht; ngaysinh = ns; luong = l;
}
CNhanVien::CNhanVien(const CNhanVien& nv)
{
	hoten = nv.hoten; ngaysinh = nv.ngaysinh; luong = nv.luong;
}
void CNhanVien::nhap()
{
	cout << "nhap ho va ten: ";
	getline(cin, hoten);
	cout << "nhay ngay sinh(dd/mm/yyyy): ";
	getline(cin, ngaysinh);
}
void CNhanVien::xuat()
{
	cout <<"ho ten: "<< hoten << " | ";
	cout <<"ngay sinh: "<< ngaysinh << " | ";
}
CNhanVienVP::CNhanVienVP(const CNhanVienVP& nvvp)
{
	hoten = nvvp.hoten; ngaysinh = nvvp.ngaysinh; luong = nvvp.luong; snlv = nvvp.snlv;
}
void CNhanVienVP::nhap()
{
	CNhanVien::nhap();
	cout << "nhap so ngay lam viec: ";
	cin >> snlv;
}
long long CNhanVienVP::tinhluong()
{
	luong = snlv * 100000;
	return luong;
}
void CNhanVienVP::xuat()
{
	CNhanVien::xuat();
	cout << "luong la: " << tinhluong() << endl;;
}
CNhanVienSX::CNhanVienSX(const CNhanVienSX& nvsx)
{
	hoten = nvsx.hoten; ngaysinh = nvsx.ngaysinh; luong = nvsx.luong; lcb = nvsx.lcb; sosp = nvsx.sosp;
}
void CNhanVienSX::nhap()
{
	CNhanVien::nhap();
	cout << "nhap luong co ban: ";
	cin >> lcb;
	cout << "nhap so san pham: ";
	cin >> sosp;
}
long long CNhanVienSX::tinhluong()
{
	luong = lcb+ sosp * 5000;
	return luong;
}//hàm tính lương NVSX =lcb+sosp*5000
//trả về luong
void CNhanVienSX::xuat()
{
	CNhanVien::xuat();
	cout << "luong la: " << tinhluong() << endl;
}
bool namnhuan(int y)
{
	if ((y % 4 == 0 && y % 100 != 0) || y % 400 == 0) return true;
	return false;
}//kiểm tra nam nhuận khi truyền vào năm
int songaycuathang(int m, int y)
{
	switch (m)
	{
	case 2:
	{
		if (namnhuan(y)) return 29;
		else return 28;
		break;
	}
	case 1: case 3: case 5: case 7: case 8: case 10: case 12:
		return 31;
		break;
	case 4: case 6: case 9: case 11:
		return 30;
		break;
	default: break;
	}
}//trả về số ngày tương ứng khi truyền vào tháng và năm
//và kiểm trả năm đó có nhuận hay không nếu nhuận thì t2 có 29 ngày, ngược lại 28 ngày
int CNhanVien:: songaycb()
{
	int ns = (ngaysinh[0] - '0') * 10 + (ngaysinh[1] - '0');
	int ts = (ngaysinh[3] - '0') * 10 + (ngaysinh[4] - '0');
	int nams = (ngaysinh[6] - '0') * 1000 + (ngaysinh[7] - '0')*100+ (ngaysinh[8] - '0') * 10 + (ngaysinh[9] - '0');
	int ngaycb = 0;
	for (int i = 1; i < nams; i++)
	{
		ngaycb += namnhuan(i) ? 366 : 365;
	};
	for (int i = 1; i < ts; i++)
		ngaycb += songaycuathang(i, nams);
	ngaycb += ns;
	return ngaycb;
}//tính số ngày cơ bản của một năm sinh tính từ ngày 00/00/0000