#include "XYZ.h"
#include <iostream>
#include <string>
#include <vector>
#include <numeric>

using namespace std;

// class XYZ
XYZ::XYZ(string ht, int sl, long long dg) {
	hoten = ht;
	soluong = sl;
	dongia = dg;
}
XYZ::XYZ(const XYZ& other) {
	hoten = other.hoten;
	soluong = other.soluong;
	dongia = other.dongia;
}
XYZ::~XYZ() {}

void XYZ::nhap(ifstream& in) {
	getline(in, hoten);
	in >> soluong;
	in >> dongia;
	in.ignore();
}// Nhập thông tin khách hàng bao gồm: họ tên, số lượng hàng mua, đơn giá hàng.

void XYZ::xuat(ofstream& out) {
	out << hoten << endl;
}// Xuất thông tin khách hàng bao gồm: họ tên.



// class A
A::A(string ht, int sl, long long dg) : XYZ(ht, sl, dg) {}
A::A(const A& other) : XYZ(other) {}
A::~A() {}

void A::nhap(ifstream& in) {
	XYZ::nhap(in);
}// Nhập thông tin khách hàng bao gồm: họ tên, số lượng hàng mua, đơn giá hàng.

long long A::thanhtien() {
	long long tong = soluong * dongia;
	return tong + tong * 0.1;
}// Tính thành tiền phải trả của khách hàng, trong đó bao gồm thuế VAT.

void A::xuat(ofstream& out) {
	XYZ::xuat(out);
	out << thanhtien() << endl;
}// Xuất thông tin khách hàng bao gồm: họ tên, thành tiền phải trả.



// class B
B::B(string ht, int sl, long long dg, int n) : XYZ(ht, sl, dg) {
	nam = n;
}
B::B(const B& other) : XYZ(other) {
	nam = other.nam;
}
B::~B() {}

void B::nhap(ifstream& in) {
	XYZ::nhap(in);
	in >> nam;
}// Nhập thông tin khách hàng bao gồm: họ tên, số lượng hàng mua, đơn giá hàng, số năm thân thiết.

long long B::thanhtien() {
	long double giamgia = max(nam * 0.05, 0.5);
	long long tong = soluong * dongia * (1 - giamgia);
	return tong + tong * 0.1;
}// Tính thành tiền phải trả của khách hàng, trong đó bao gồm thuế VAT và giảm giá theo số năm thân thiết.

void B::xuat(ofstream& out) {
	XYZ::xuat(out);
	out << thanhtien() << endl;
}// Xuất thông tin khách hàng bao gồm: họ tên, thành tiền phải trả.



// class C
C::C(string ht, int sl, long long dg) : XYZ(ht, sl, dg) {}
C::C(const C& other) : XYZ(other) {}
C::~C() {}

void C::nhap(ifstream& in) {
	XYZ::nhap(in);
}// Nhập thông tin khách hàng bao gồm: họ tên, số lượng hàng mua, đơn giá hàng.

long long C::thanhtien() {
	long long tong = soluong * dongia * 0.5;
	return tong + tong * 0.1;
}// Tính thành tiền phải trả của khách hàng, trong đó bao gồm thuế VAT.

void C::xuat(ofstream& out) {
	XYZ::xuat(out);
	out << thanhtien() << endl;
}// Xuất thông tin khách hàng bao gồm: họ tên, thành tiền phải trả