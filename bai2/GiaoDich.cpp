#include "GiaoDich.h"
#include<iostream>
#include<string>
#include<vector>
using namespace std;
GiaoDich::GiaoDich(string mgd, string ngd, long double dg, double dt, long double tt)
{
	magiaodich = mgd; ngaygiaodich=ngd; dongia = dg; dientich = dt; thanhtien = tt;
}
GiaoDich::GiaoDich(const GiaoDich& gd)
{
	magiaodich = gd.magiaodich; ngaygiaodich=gd.ngaygiaodich; dongia = gd.dongia; dientich = gd.dientich; thanhtien = gd.thanhtien;
}
void GiaoDich::nhap()
{
	cout << "nhap ma giao dich: ";
	cin >> magiaodich;
	cout << "nhap ngay giao dich(dd/mm/yyyy): ";
	cin >> ngaygiaodich;
	cout << "nhap don gia: ";
	cin >> dongia;
	cout << "nhap dien tich: ";
	cin >> dientich;
}
void GiaoDich::xuat()
{
	cout << "ma giao dich: " << magiaodich << " | ngay giao dich: " << ngaygiaodich << " | don gia: " << dongia << " | dien tich: " << dientich ;
}
GiaoDichDat::GiaoDichDat(const GiaoDichDat& gdd)
{
	magiaodich = gdd.magiaodich; ngaygiaodich = gdd.ngaygiaodich; dongia = gdd.dongia; dientich = gdd.dientich; thanhtien = gdd.thanhtien; loai = gdd.loai;
}
int GiaoDich::getthang()
{
	int thang;
	thang = (ngaygiaodich[3] - '0') * 10 + (ngaygiaodich[4] - '0');
	return thang;
}//trả về tháng của giao dịch
int GiaoDich::getnam()
{
	int nam;
	nam = (ngaygiaodich[6] - '0') * 1000 + (ngaygiaodich[7] - '0') * 100 + (ngaygiaodich[8] - '0') * 10 + (ngaygiaodich[9] - '0');
	return nam;
}//trả về năm của giao dịch
void GiaoDichDat::nhap()
{
	GiaoDich::nhap();
	cout << "nhap loai dat (A,B,C): ";
	cin >> loai;
}
void GiaoDichDat::xuat()
{
	GiaoDich::xuat();
	cout << " | loai dat: " << loai << " | thanh tien: " << tien() << endl;
}
long double GiaoDichDat::tien()
{
	if (loai == "A")
	{
		thanhtien = dientich * dongia * 1.5;
	}
	else thanhtien = dientich * dongia;
	return thanhtien;
}//tính tiền của GDD, nếu là loại đất A thì *1.5, còn B và C thì giá bình thường
GiaoDichNhaPho::GiaoDichNhaPho(const GiaoDichNhaPho& gdnp)
{
	magiaodich = gdnp.magiaodich; ngaygiaodich = gdnp.ngaygiaodich; dongia = gdnp.dongia; dientich = gdnp.dientich; thanhtien = gdnp.thanhtien; loainha = gdnp.loainha; diachi = gdnp.diachi;
}
void GiaoDichNhaPho::nhap()
{
	GiaoDich::nhap();
	cout << "nhap loai nha(caocap, thuong): ";
	cin.ignore();
	getline(cin, loainha);
	cout << "nhap dia chi: ";
	cin >> diachi;
}
void GiaoDichNhaPho::xuat()
{
	GiaoDich::xuat();
	cout << " | loai nha: " << loainha << " | dia chi: " << diachi << " | thanh tien: " << tien() << endl;
}
long double GiaoDichNhaPho::tien()
{
	if (loainha == "thuong")
	{
		thanhtien = dientich * dongia * 0.9;
	}
	else thanhtien = dientich * dongia;
	return thanhtien;
}// tính tiền của giao dịch nhà phố, nếu nhà thường thì giá nhà binhg thương*0.9, cao cấp thì giá bình thường
GiaoDichCanHoChungCu::GiaoDichCanHoChungCu(const GiaoDichCanHoChungCu& gdcc)
{
	magiaodich = gdcc.magiaodich; ngaygiaodich = gdcc.ngaygiaodich; dongia = gdcc.dongia; dientich = gdcc.dientich; thanhtien = gdcc.thanhtien; macan = gdcc.macan; vitritang = gdcc.vitritang;
}
void GiaoDichCanHoChungCu::nhap()
{
	GiaoDich::nhap();
	cout << "nhap ma can: ";
	cin >> macan;
	cout << "nhap vi tri tang: ";
	cin >> vitritang;
}
void GiaoDichCanHoChungCu::xuat()
{
	GiaoDich::xuat();
	cout<< " | ma can: " << macan << " | vi tri tang: " << vitritang << " | thanh tien: " << tien()<<endl;
}
long double GiaoDichCanHoChungCu::tien()
{
	if (vitritang == 1) thanhtien = dongia * dientich * 2;
	else if (vitritang >= 15) thanhtien = dongia * dientich * 1.2;
	else thanhtien = dongia * dientich;
	return thanhtien;
}//tính tiền của giao dịch căn hộ chung cư
//nếu là tầng 1 thì giá nhà *2, từ tầng 15 trở lên sẽ *1.2, còn loại giá bình thương