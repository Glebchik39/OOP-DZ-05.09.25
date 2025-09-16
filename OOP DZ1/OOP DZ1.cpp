#include <iostream>
using namespace std;

class Car
{
private:
	char* model;
	char* country;
	char* color;
	int year;
	double price;
public:
	Car()
	{
		model = nullptr;
		country = nullptr;
		color = nullptr;
		year = 0;
		price = 0;
	}

	Car(const char* mdl, const char* cntry, const char* colr, int y, double pric)
	{
		model = new char[strlen(mdl) + 1];
		strcpy_s(model, strlen(mdl) + 1, mdl);
		country = new char[strlen(cntry) + 1];
		strcpy_s(country, strlen(cntry) + 1, cntry);
		color = new char[strlen(colr) + 1];
		strcpy_s(color, strlen(colr) + 1, colr);
		year = y;
		price = pric;
	}

	~Car()
	{
		delete[] model;
		delete[] country;
		delete[] color;
	}


	int Getyear()
	{
		return year;
	}

	void SetYear(int a)
	{
		year = a;
	}

	int GetPrice()
	{
		return price;
	}

	void SetPrice(int b)
	{
		price = b;
	}

	const char* GetModel()
	{
		return model;
	}

	void SetModel(const char* mdl)
	{
		delete[] model;
		model = new char[strlen(mdl) + 1];
		strcpy_s(model, strlen(mdl) + 1, mdl);
	}

	const char* GetCountry()
	{
		return country;
	}

	void SetCountry(const char* cntry)
	{

		delete[] country;
		model = new char[strlen(cntry) + 1];
		strcpy_s(country, strlen(cntry) + 1, cntry);

	}

	const char* GetColor()
	{
		return color;
	}

	void SetColor(const char* colr)
	{

		delete[] color;
		model = new char[strlen(colr) + 1];
		strcpy_s(model, strlen(colr) + 1, colr);
	}







	void Print()
	{
		cout << " model: " << model << endl;
		cout << " country: " << country << endl;
		cout << " color: " << color << endl;
		cout << " year: " << year << endl;
		cout << " Price: " << price << endl;

	}

	Car(const Car& obj)
	{
		model = new char[strlen(obj.model + 1)];
		strcpy_s(model, strlen(obj.model) + 1, obj.model);
		country = new char[strlen(obj.country + 1)];
		strcpy_s(country, strlen(obj.country) + 1, obj.country);
		color = new char[strlen(obj.color + 1)];
		strcpy_s(color, strlen(obj.color) + 1, obj.color);
		year = obj.year;
		price = obj.price;
		cout << "Copy constructor: ";
	}

};



int main()
{
	Car obj("Tesla Model S", "USA", "Red", 2022, 79.999);
	obj.Print();
	Car obj1 = obj;
	obj.Print();
}