#include <iostream>
#include <fstream>
using namespace std;
class Boxa
{
private:
	const int idBoxa;
	static int contor;
	char* producator;
	int putereWati;
	float pret;
public:
	Boxa() : idBoxa(contor++)
	{
		this->producator = new char[strlen("anonim") + 1];
		strcpy_s(this->producator, strlen("anonim") + 1, "anonim");
		this->putereWati = 100;
		this->pret = 24.99;
	}
	Boxa(const char* prod, int putere, float p) :idBoxa(contor++)
	{
		if (prod != NULL and strlen(prod) > 0)
		{
			this->producator = new char[strlen(prod) + 1];
			strcpy_s(this->producator, strlen(prod) + 1, prod);
		}
		if (putere > 0) this->putereWati = putere;
		else this->putereWati = 0;
		if (p > 0) this->pret = p;
		else this->pret = 0.0;
	}
	~Boxa()
	{
		delete[] this->producator;
	}

	Boxa(const Boxa& b) :idBoxa(b.idBoxa)
	{
		this->producator = new char[strlen(b.producator) + 1];
		strcpy_s(this->producator, strlen(b.producator) + 1, b.producator);
		this->putereWati = b.putereWati;
		this->pret = b.pret;
	}
	int getId()const
	{
		return this->idBoxa;
	}
	char* getProducator()const{
		return this->producator;
	}
	void setProducator(char* prod)
	{
		if (this->producator != NULL)
		{
			delete[] this->producator;
		}
		this->producator = new char[strlen(prod) + 1];
		strcpy_s(this->producator, strlen(prod) + 1, prod);
	}
	int getPutere() const
	{
		return this->putereWati;
	}
	void setPutere(int put)
	{
		this->putereWati = put;
	}
	float getPret() const
	{
		return this->pret;
	}
	void setPret(float p)
	{
		this->pret = p;
	}
	Boxa& operator=(const Boxa& b)
	{
		if (this != &b)
		{
			if(this->producator!=NULL)
				{
					delete[] this->producator;
				}
			this->producator = new char[strlen(b.producator) + 1];
			strcpy_s(this->producator, strlen(b.producator) + 1, b.producator);
			this->putereWati = b.putereWati;
			this->pret = b.pret;
		}
		return *this;
	}
	friend ostream& operator<<(ostream& out, const Boxa& b)
	{
		out << b.idBoxa << ", " << b.producator << ", " << b.putereWati << ", " << b.pret << ". ";
		return out;
	}
};
class BoxaPortabila : public Boxa
{
private:
	int autonomieOre;
	bool areBluetooth;
public:
	BoxaPortabila() : Boxa()
	{
		this->autonomieOre = 50;
		this->areBluetooth = false;
	}
	BoxaPortabila(const char* prod, int put, float p, int aut, bool blue) :Boxa(prod, put, p)
	{
		this->autonomieOre = aut;
		this->areBluetooth = blue;
	}
	BoxaPortabila(const BoxaPortabila& bp) : Boxa(bp)
	{
		this->autonomieOre = bp.autonomieOre;
		this->areBluetooth = bp.areBluetooth;
	}
	~BoxaPortabila(){}
	BoxaPortabila& operator=(const BoxaPortabila& bp)
	{
		if (this != &bp)
		{
			Boxa::operator=(bp);
			this->autonomieOre = bp.autonomieOre;
			this->areBluetooth = bp.areBluetooth;
		}
		return *this;
	}
	bool operator>(const BoxaPortabila& bp)
	{
		return this->autonomieOre > bp.autonomieOre;
	}
	friend ofstream& operator<<(ofstream& out, const BoxaPortabila& b)
	{
		out << b.getId() << endl;
		out << b.getProducator() << endl;
		out << b.getPutere() << endl;
		out << b.getPret() << endl;
		out << b.autonomieOre<< endl;
		out << b.areBluetooth << endl;
		return out;
	}
	void scriereFisBin(fstream& fis)
	{
		if (fis.is_open())
		{
			int n = 0;
			int id = this->getId();
			char* prod = this->getProducator();
			if (prod != NULL)
			{
			 n = strlen(prod);
			}
			int put = this->getPutere();
			float p = this->getPret();
			fis.write((char*)&id, sizeof(id));
			fis.write((char*)&n, sizeof(n));
			if (n > 0)
			{
				fis.write(prod, n);
			}
			fis.write((char*)&put, sizeof(put));
			fis.write((char*)&p, sizeof(p));
			fis.write((char*)&this->autonomieOre, sizeof(this->autonomieOre));
			fis.write((char*)&this->areBluetooth, sizeof(this->areBluetooth));

		}
	}
};

int Boxa::contor = 100;
void main()
{
	Boxa b1;
	Boxa b2("Samsung", 500, 99.99);
	Boxa b3(b1);
	Boxa b4;
	b4 = b2;
	cout << b2.getPutere() << endl;
	cout << b2.getPret() << endl;
	b2.setPutere(900);
	b2.setPret(199.99);
	cout << b1 << endl;
	cout << b2<<endl;
	cout << b3 << endl;
	cout << b4 << endl;;
	BoxaPortabila bp1;
	BoxaPortabila bp2("Huawei", 700, 89.99, 100, true);
	BoxaPortabila bp3(bp1);
	BoxaPortabila bp4;
	bp4 = bp2;
	
	cout << "Are bp3 o autonomie mai mare decat bp2? " << (bp3 > bp2 ? "Da" : "Nu");
	ofstream fisier("exemplu3.txt", ios::ate);
	fisier << bp3;
	fisier << bp4;
	fisier << bp2;
	fisier.close();
	fstream fisier2("exemplu3.bin", ios::out | ios::binary);
	bp3.scriereFisBin(fisier2);
	fisier2.close();

}