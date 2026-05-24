#pragma once
#include <iostream>
#include <string>
#include <vector>
#include <numeric>
#include <fstream>

using namespace std;
class XYZ
{
protected:
	string hoten;
	int soluong;
	long long dongia;
public:
	XYZ(string ht = "", int sl = 0, long long dg = 0);
	XYZ(const XYZ& other);
	~XYZ();
	virtual void nhap(ifstream& in);
	virtual long long thanhtien() = 0;
	virtual void xuat(ofstream& out);
};

class A : public XYZ
{
public:
	A(string ht = "", int sl = 0, long long dg = 0);
	A(const A& other);
	~A();
	void nhap(ifstream& in) override;
	long long thanhtien() override;
	void xuat(ofstream& out) override;
};

class B : public XYZ
{
private:
	int nam;
public:
	B(string ht = "", int sl = 0, long long dg = 0, int n = 0);
	B(const B& other);
	~B();
	void nhap(ifstream& in) override;
	long long thanhtien() override;
	void xuat(ofstream& out) override;
};

class C : public XYZ
{
public:
	C(string ht = "", int sl = 0, long long dg = 0);
	C(const C& other);
	~C();
	void nhap(ifstream& in) override;
	long long thanhtien() override;
	void xuat(ofstream& out) override;
};

