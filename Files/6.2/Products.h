#ifndef PRODUCTS_H
#define PRODUCTS_H
#define _CRT_SECURE_NO_WARNINGS

#include <iostream>
#include <cstring>
#include <stdexcept>

using namespace std;

class Product {
protected:
	char* name;
	double price;
	unsigned int stockBalance;
public:
	Product(const char* Name, double Price, unsigned int StockBalance);
	Product(const Product& other);
	Product(Product&& other) noexcept;
	Product& operator=(const Product& other);
	Product& operator=(Product&& other) noexcept;
	virtual ~Product();
	virtual void Print(ostream& out) const = 0;
	friend ostream& operator<<(ostream& out, const Product& prod);
};

class Appliance :public Product {
protected:
	char* countryManufacturer;
public:
	Appliance(const char* Name, double Price, unsigned int StockBalance, const char* CountryManufacturer);
	Appliance(const Appliance& other);
	Appliance(Appliance&& other) noexcept;
	Appliance& operator=(const Appliance& other);
	Appliance& operator=(Appliance&& other) noexcept;
	virtual ~Appliance();
	virtual void Print(ostream& out) const override;
};

class Clothes :public Product {
protected:
	int size;
	char* material;
public:
	Clothes(const char* Name, double Price, unsigned int StockBalance, const char* Material, int Size);
	Clothes(const Clothes& other);
	Clothes(Clothes&& other) noexcept;
	Clothes& operator=(const Clothes& other);
	Clothes& operator=(Clothes&& other) noexcept;
	virtual ~Clothes();
	virtual void Print(ostream& out) const override = 0;
};

class Underwear :public Clothes {
public:
	Underwear(const char* Name, double Price, unsigned int StockBalance, const char* Material, int Size) : Clothes(Name, Price, StockBalance, Material, Size) {}
	Underwear(const Underwear& other) : Clothes(other) {}
	Underwear(Underwear&& other) noexcept : Clothes(move(other)) {}
	Underwear& operator=(const Underwear& other);
	Underwear& operator=(Underwear&& other) noexcept;
	void Print(ostream& os) const override;
	virtual ~Underwear() {}
};

class Outerwear :public Clothes {
private:
	char* season;
public:
	Outerwear(const char* Name, double Price, unsigned int StockBalance, const char* Material, int Size, const char* Season);
	Outerwear(const Outerwear& other);
	Outerwear(Outerwear&& other) noexcept;
	Outerwear& operator=(const Outerwear& other);
	Outerwear& operator=(Outerwear&& other) noexcept;
	virtual ~Outerwear();
	void Print(ostream& out) const override;
};

class Sportswear :public Clothes {
public:
	Sportswear(const char* Name, double Price, unsigned int StockBalance, const char* Material, int Size) : Clothes(Name, Price, StockBalance, Material, Size) {}
	Sportswear(const Sportswear& other) : Clothes(other) {}
	Sportswear(Sportswear&& other) noexcept : Clothes(move(other)) {}
	Sportswear& operator=(const Sportswear& other);
	Sportswear& operator=(Sportswear&& other) noexcept;
	void Print(ostream& os) const override;
	virtual ~Sportswear() {}
};

#endif //PRODUCTS_H
