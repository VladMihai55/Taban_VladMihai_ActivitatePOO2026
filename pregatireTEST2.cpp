//#include <iostream>
//#include <fstream>
//using namespace std;
//class Baterie
//{
//private:
//	const int idBaterie;
//	static int contor;
//	char* tipCelula;
//	int capacitateMah;
//	float voltaj;
//public:
//	Baterie() : idBaterie(contor++)
//	{
//		this->tipCelula = new char[strlen("Necunoscut") + 1];
//		strcpy_s(this->tipCelula, strlen("Necunoscut")+1, "Necunoscut");
//		this->capacitateMah = 250;
//		this->voltaj = 50.5;
//	}
//	Baterie(const char* cell, int cap, float v) : idBaterie(contor++)
//	{
//		if (cell != NULL and strlen(cell) > 0)
//		{
//			this->tipCelula = new char[strlen(cell) + 1];
//			strcpy_s(this->tipCelula, strlen(cell)+1, cell);
//		}
//		else
//		{
//			this->tipCelula = new char[strlen("Necunoscut") + 1];
//			strcpy_s(this->tipCelula, strlen("Necunoscut")+1, "Necunoscut");
//		}
//		if (cap > 0)
//			this->capacitateMah = cap;
//		else
//			this->capacitateMah = 0;
//		if (v > 0)
//			this->voltaj = v;
//		else
//			this->voltaj = 0.0;
//	}
//	~Baterie()
//	{
//		delete[] this->tipCelula;
//	}
//	Baterie(const Baterie& b): idBaterie(b.idBaterie)
//	{
//		if (b.tipCelula != NULL and strlen(b.tipCelula) > 0)
//		{
//			this->tipCelula = new char[strlen(b.tipCelula) + 1];
//			strcpy_s(this->tipCelula, strlen(b.tipCelula)+1, b.tipCelula);
// 	    }
//		this->capacitateMah = b.capacitateMah;
//		this->voltaj = b.voltaj;
//	}
//	int getCapacitate() const { return this->capacitateMah; }
//	void setCapacitate(int cap)
//	{
//		this->capacitateMah = cap;
//	}
//	float getVoltaj() const { return this->voltaj; }
//	void setVoltaj(float v)
//	{
//		this->voltaj = v;
//	}
//	char* getTipCelula() const { return this->tipCelula; }
//	void setTipCelula(char* cell)
//	{
//		this->tipCelula = cell;
//	}
//	int getId() const { return this->idBaterie; }
//	Baterie& operator=(const Baterie& b)
//	{
//		if (this != &b)
//		{
//			if (this->tipCelula != NULL)
//			{
//				delete[] this->tipCelula;
//			}
//			if (b.tipCelula != NULL)
//			{
//				this->tipCelula = new char[strlen(b.tipCelula) + 1];
//				strcpy_s(this->tipCelula, strlen(b.tipCelula) + 1, b.tipCelula);
//			}
//			this->capacitateMah = b.capacitateMah;
//			this->voltaj = b.voltaj;
//		}
//		return *this;
//	}
//	friend ostream& operator<<(ostream& out, const Baterie& b)
//	{
//		out << b.idBaterie << ", " << b.tipCelula << ", " << b.capacitateMah << ", " << b.voltaj << ". ";
//		return out;
//	}
//
//};
//class BaterieExterna : public Baterie
//{
//private:
//	int nrPorturiUsb;
//	bool areDisplay;
//public:
//	BaterieExterna() : Baterie()
//	{
//		this->nrPorturiUsb = 2;
//		this->areDisplay = true;
//	}
//	BaterieExterna(const char* cell, int cap, float v, int port, bool display) : Baterie(cell, cap, v)
//	{
//		this->nrPorturiUsb = port;
//		this->areDisplay = display;
//	}
//	~BaterieExterna() {}
//	BaterieExterna(const BaterieExterna& be) : Baterie(be)
//	{
//		this->nrPorturiUsb = be.nrPorturiUsb;
//		this->areDisplay = be.areDisplay;
//	}
//	BaterieExterna& operator=(const BaterieExterna& be)
//	{
//		if (this != &be)
//		{
//			Baterie::operator=(be);
//			this->nrPorturiUsb = be.nrPorturiUsb;
//			this->areDisplay = be.areDisplay;
//			return *this;
//		}
//	}
//
//	friend ofstream& operator<<(ofstream& out, const BaterieExterna& be)
//	{
//		out << be.getId() << endl;
//		out << be.getTipCelula() << endl;
//		out << be.getCapacitate() << endl;
//		out << be.getVoltaj() << endl;
//		out << be.nrPorturiUsb << endl;;
//		out << be.areDisplay << endl;;
//		return out;
//	}
//	void scrieInFisierBinar(fstream& fis) 
//	{
//		if (!feof)
//		{
//			int cap = this->getCapacitate();
//			float v = this->getVoltaj();
//			fis.write((char*)&cap, sizeof(cap));
//			fis.write((char*)&v, sizeof(v));
//
//			char* cell = this->getTipCelula();
//			int n = 0;
//			if (cell != NULL)
//			{
//				n = strlen(cell);
//			}
//			fis.write((char*)&n, sizeof(n));
//			if (n > 0)
//			{
//				fis.write(cell, n);
//			}
//
//			fis.write((char*)&this->nrPorturiUsb, sizeof(this->nrPorturiUsb));
//			fis.write((char*)&this->areDisplay, sizeof(this->areDisplay));
//		}
//	}
//
//	void citesteDinFisierBinar(fstream& fis)
//	{
//		if (!feof)
//		{
//			int cap = 0;
//			float v = 0.0f;
//			fis.read((char*)&cap, sizeof(cap));
//			fis.read((char*)&v, sizeof(v));
//			this->setCapacitate(cap);
//			this->setVoltaj(v);
//
//			int n = 0;
//			fis.read((char*)&n, sizeof(n));
//			if (n >= 0)
//			{
//				char* buffer = new char[n + 1];
//				if (n > 0)
//				{
//					fis.read(buffer, n);
//				}
//				buffer[n] = '\0';
//				this->setTipCelula(buffer);
//				delete[] buffer;
//			}
//
//			fis.read((char*)&this->nrPorturiUsb, sizeof(this->nrPorturiUsb));
//			fis.read((char*)&this->areDisplay, sizeof(this->areDisplay));
//		}
//	}
//
//	bool operator<(const BaterieExterna& be)
//	{
//		return this->getCapacitate() < be.getCapacitate();
//	}
//};
//
//int Baterie :: contor = 1;
//
//void main()
//{
//	Baterie b1;
//	Baterie b2("Celulo",500,98.76);
//	Baterie b3(b2);
//	Baterie b4;
//	b4 = b2;
//	cout << "Capacitate b2: " << b2.getCapacitate() << endl;;
//	cout << "Voltaj b2: " << b2.getVoltaj() << endl;;
//	b2.setCapacitate(900);
//	b2.setVoltaj(76.6);
//	cout << "Capacitate b2: " << b2.getCapacitate() << endl;;
//	cout << "Voltaj b2: " << b2.getVoltaj() << endl;;
//	cout << "Capacitate b4: " << b4.getCapacitate() << endl;;
//	cout << "Voltaj b4: " << b4.getVoltaj() << endl;;
//	cout << b2 << endl;
//	cout << b4 << endl;
//	BaterieExterna be1;
//	BaterieExterna be2("Celina", 468, 23.5, 3, false);
//	BaterieExterna be3(be2);
//	BaterieExterna be4;
//	be4 = be1;
//	cout << be4;
//	cout << be1;
//	ofstream fisier("exemplu2.txt", ios::ate);
//	fstream fisier2("exemplu2.bin", ios::out | ios::binary);
//	fstream fisier3("exemplu2.bin", ios::in | ios::binary);
//	fisier << be3;
//	fisier << be2;
//	cout << be3.getCapacitate() << endl;
//	cout << be1.getCapacitate() << endl;
//	cout << "Are be3 capacitate mai mica decat be1? "<<endl << (be3 < be1 ? "Da" : "Nu");
//	be3.scrieInFisierBinar(fisier2);
//	be3.citesteDinFisierBinar(fisier2);
//	fisier.close();
//	fisier2.close();
//	fisier3.close();
//}