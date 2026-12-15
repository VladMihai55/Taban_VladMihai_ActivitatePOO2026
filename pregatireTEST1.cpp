//#include <iostream>
//#include <fstream>
//using namespace std;
//class Rucsac
//{
//private:
//	const int idRucsac;
//	static int contor;
//	char* brand;
//	float capacitateL;
//	int nrBuzunare;
//public:
//	Rucsac(): idRucsac(contor++)
//	{
//		this->capacitateL = 15.5;
//		this->nrBuzunare = 7;
//		this->brand = new char[strlen("Necunoscut") + 1];
//		strcpy_s(this->brand, strlen("Necunoscut") + 1, "Necunoscut");
//	}
//	Rucsac(const char* brand, float cap, int buz) : idRucsac(contor++)
//	{
//		if(cap>0)
//		{
//			this->capacitateL = cap;
//		}
//		else
//		{
//			this->capacitateL = 15.5;
//		}
//		if (buz > 0)
//		{
//			this->nrBuzunare = buz;
//		}
//		else
//		{
//			this->nrBuzunare = 7;
//		}
//		if (brand != NULL and strlen(brand) > 0)
//		{
//			this->brand = new char[strlen(brand) + 1];
//			strcpy_s(this->brand, strlen(brand) + 1, brand);
//		}
//	}
//	~Rucsac()
//	{
//		delete[] this->brand;
//	}
//	Rucsac(const Rucsac& t) : idRucsac(t.idRucsac)
//	{
//		this->capacitateL = t.capacitateL;
//		this->nrBuzunare = t.nrBuzunare;
//		if (t.brand != NULL and strlen(t.brand) > 0)
//		{
//			this->brand = new char[strlen(t.brand) + 1];
//			strcpy_s(this->brand, strlen(t.brand) + 1, t.brand);
//		}
//	}
//	float getCapacitateL() const { return this->capacitateL; }
//	void setCapacitateL(float cap)
//	{
//		this->capacitateL = cap;
//	}
//	int getNrBuzunare() const { return this->nrBuzunare; }
//	void setNrBuzunare(int buz)
//	{
//		this->nrBuzunare=buz;
//	}
//	int getIdRucsac() const { return this->idRucsac; }
//	char* getBrand() const { return this->brand; }
//	Rucsac& operator=(const Rucsac& r) {
//		if (this != &r) {
//			if (this->brand != NULL) 
//			{
//				delete[] this->brand;
//			}
//			if (r.brand != NULL) 
//			{
//				this->brand = new char[strlen(r.brand) + 1];
//				strcpy_s(this->brand, strlen(r.brand) + 1, r.brand);
//			}
//			this->capacitateL = r.capacitateL;
//			this->nrBuzunare = r.nrBuzunare;
//		}
//		return *this;
//	}
//	friend ostream& operator<<(ostream& out, const Rucsac& t)
//	{
//		out << t.idRucsac << ", " << t.brand << ", " << t.capacitateL << ", " << t.nrBuzunare << ". ";
//		return out;
//	}
//};
//class RucsacLaptop : public Rucsac
//{
//private:
//	float diagonala;
//	bool areHusa;
//public:
//	RucsacLaptop() : Rucsac()
//	{
//		this->diagonala = 6.7;
//		this->areHusa = true;
//	}
//	RucsacLaptop(const char* brand,float cap, int buz,float diag, bool husa) :Rucsac(brand,cap,buz)
//	{
//		this->diagonala = diag;
//		this->areHusa = husa;
//	}
//	~RucsacLaptop() {}
//	RucsacLaptop& operator=(const RucsacLaptop& rc)
//	{
//		if (this != &rc) {
//			Rucsac::operator=(rc);
//			this->diagonala = rc.diagonala;
//			this->areHusa = rc.areHusa;
//		}
//		return *this;
//	}
//	friend ofstream& operator<<(ofstream& out, const RucsacLaptop& rc)
//	{
//		out << rc.getIdRucsac() << endl;
//		out << rc.getBrand() << endl;
//		out << rc.getCapacitateL() << endl;
//		out << rc.getNrBuzunare() << endl;
//		out << rc.diagonala << endl;
//		out << rc.areHusa << endl;
//		return out;
//	}
//	bool operator>(const RucsacLaptop& rc)
//	{
//		return this->getCapacitateL() > rc.getCapacitateL();
//
//	}
//
//
//};
//int Rucsac::contor = 100;
//
//void main()
//{
//	Rucsac r1;
//	Rucsac r2("Nike", 17.5, 10);
//	Rucsac r3(r2);
//	Rucsac r4;
//	r4 = r1;
//	cout << r1 << endl;
//	cout << r3 << endl;
//	r2.setCapacitateL(20.3);
//	r2.setNrBuzunare(3);
//	cout << "Capacitate litri pt r2: " << r2.getCapacitateL() << endl;
//	cout << "Nr buzunare pt r2: " << r2.getNrBuzunare() << endl;
//	cout << "Capacitate litri pt r3: " << r3.getCapacitateL() << endl;
//	cout << "Nr buzunare pt r3: " << r3.getNrBuzunare() << endl;
//	RucsacLaptop rc1;
//	RucsacLaptop rc2("Puma", 19.8, 8, 67.67, false);
//	RucsacLaptop rc3;
//	rc3 = rc1;
//	cout << rc3.getCapacitateL()<<endl;
//	cout << rc2.getCapacitateL()<<endl;
//	cout << "Este rc2 mai mare decat rc3? "<<(rc2 >rc3 ? "Da" : "Nu")<<endl;
//	ofstream fisier("pregatire.txt", ios::ate);
//	fisier << rc2;
//
//	fisier.close();
//}