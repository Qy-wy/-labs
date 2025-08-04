#include "Products.h"

Product::Product(const char* Name, double Price, unsigned int StockBalance)
{
	if ((Name == nullptr) || (strlen(Name) == 0))
	{
		throw invalid_argument("The product name cannot be empty");
	}
	if ((Price < 0) || (Price == 0))
	{
		throw invalid_argument("The price cannot be negative or zero");
	}
	if (StockBalance < 0)
	{
		throw invalid_argument("The stock balance cannot be negative");
	}

	name = new char[strlen(Name) + 1];
	strcpy(name, Name);
	price = Price;
	stockBalance = StockBalance;
}

Product::Product(const Product& other)
{
	name = new char[strlen(other.name) + 1];
	strcpy(name, other.name);
	price = other.price;
	stockBalance = other.stockBalance;
}

Product::Product(Product&& other) noexcept
{
	name = other.name;
	price = other.price;
	stockBalance = other.stockBalance;
	other.name = nullptr;
}

Product& Product::operator=(const Product& other)
{
	if (this != &other)
	{
		delete[] name;
		price = other.price;
		stockBalance = other.stockBalance;
		name = new char[strlen(other.name) + 1];
		strcpy(name, other.name);
	}

	return *this;
}

Product& Product::operator=(Product&& other) noexcept
{
	if(this!= &other)
	{
		name = other.name;
		price = other.price;
		stockBalance = other.stockBalance;
		other.name = nullptr;
	}

	return *this;
}

Product::~Product()
{
	delete[] name;
}

ostream& operator<<(ostream& out, const Product& product)
{
	product.Print(out);
	return out;
}

Clothes::Clothes(const char* Name, double Price, unsigned int StockBalance, const char* Material, int Size) : Product(Name, Price, StockBalance)
{	
	if (Material == nullptr || strlen(Material) == 0)
	{
		throw invalid_argument("The material cannot be empty!");
	}

	if (Size <= 0)
	{
		throw invalid_argument("The size must be positive");
	}

	material = new char[strlen(Material) + 1];
	strcpy(material, Material);
	size = Size;
}

Clothes::Clothes(const Clothes& other):Product(other)
{
	material = new char[strlen(other.material) + 1];
	strcpy(material, other.material);
	size = other.size;
}

Clothes::Clothes(Clothes&& other) noexcept :Product(move(other))
{
	material = other.material;
	size = other.size;
	other.material = nullptr;
}

Clothes& Clothes::operator=(const Clothes& other)
{
	if (this != &other)
	{
		Product::operator=(other);
		size = other.size;
		delete[] material;
		material = new char[strlen(other.material) + 1];
		strcpy(material, other.material);
	}

	return *this;
}

Clothes& Clothes::operator=(Clothes&& other) noexcept
{
	if (this != &other)
	{
		Product::operator=(move(other));
		size = other.size;
		delete[] material;
		material = other.material;
		other.material = nullptr;
	}

	return *this;
}

Clothes::~Clothes()
{
	delete[] material;
}

Underwear& Underwear::operator=(const Underwear& other)
{
	if (this != &other)
	{
		Clothes::operator=(other);
	}

	return *this;
}

Underwear& Underwear::operator=(Underwear&& other) noexcept
{
	if (this != &other)
	{
		Clothes::operator=(move(other));
	}

	return *this;
}

void Underwear::Print(ostream& out) const
{
	out << "Type: Underwear\n" << "Name: " << name << "\nSize: " << size<<"\nMaterial: "<<material<<"\nPrice: "<<price<<"\nStock balance: "<<stockBalance;
}

Outerwear::Outerwear(const char* Name, double Price, unsigned int StockBalance, const char* Material, int Size, const char* Season) :Clothes(Name, Price, StockBalance, Material, Size)
{
	if ((Season == nullptr) || (strlen(Season) == 0))
	{
		throw invalid_argument("The season cannot be empty");
	}

	season = new char[strlen(Season) + 1];
	strcpy(season, Season);
}

Outerwear::Outerwear(const Outerwear& other) :Clothes(other)
{
	season = new char[strlen(other.season) + 1];
	strcpy(season, other.season);
}

Outerwear::Outerwear(Outerwear&& other) noexcept :Clothes(move(other))
{
	season = other.season;
	other.season = nullptr;
}

Outerwear& Outerwear::operator=(const Outerwear& other)
{
	if(this != &other)
	{
		Clothes::operator=(other);
		delete[] season;
		season = new char[strlen(other.season) + 1];
		strcpy(season, other.season);
	}

	return *this;
}

Outerwear& Outerwear::operator=(Outerwear&& other) noexcept
{
	if (this != &other)
	{
		Clothes::operator=(move(other));
		delete[] season;
		season = other.season;
		other.season = nullptr;
	}

	return *this;
}

Outerwear::~Outerwear()
{
	delete[] season;
}

void Outerwear::Print(ostream& out) const
{
	out << "Type: Outerwear\n" << "Name: " << name << "\nSeason: " << season << "\nSize: " << size << "\nMaterial: " << material << "\nPrice: " << price << "\nStock balance: " << stockBalance;
}

Sportswear& Sportswear::operator=(const Sportswear& other)
{
	if (this != &other)
	{
		Clothes::operator=(other);
	}

	return *this;
}

Sportswear& Sportswear::operator=(Sportswear&& other) noexcept
{
	if (this != &other)
	{
		Clothes::operator=(move(other));
	}

	return *this;
}

void Sportswear::Print(ostream& out) const
{
	out << "Type: Sportswear\n" << "Name: " << name << "\nSize: " << size << "\nMaterial: " << material << "\nPrice: " << price << "\nStock balance: " << stockBalance;

}

Appliance::Appliance(const char* Name, double Price, unsigned int StockBalance, const char* CountryManufacturer) :Product(Name, Price, StockBalance)
{
	if ((CountryManufacturer == nullptr) || (strlen(CountryManufacturer) == 0))
	{
		throw invalid_argument("The manufacturing country cannot be empty");
	}

	countryManufacturer = new char[strlen(CountryManufacturer) + 1];
	strcpy(countryManufacturer, CountryManufacturer);
}

Appliance::Appliance(const Appliance& other) :Product(other)
{
	countryManufacturer = new char[strlen(other.countryManufacturer) + 1];
	strcpy(countryManufacturer, other.countryManufacturer);
}

Appliance::Appliance(Appliance&& other) noexcept :Product(move(other))
{
	countryManufacturer = other.countryManufacturer;
	other.countryManufacturer = nullptr;
}

Appliance& Appliance::operator=(const Appliance& other)
{
	if (this != &other)
	{
		Product::operator=(other);
		delete[] countryManufacturer;
		countryManufacturer = new char[strlen(other.countryManufacturer) + 1];
		strcpy(countryManufacturer, other.countryManufacturer);
	}

	return *this;
}

Appliance& Appliance::operator=(Appliance&& other) noexcept
{
	if (this != &other)
	{
		Product::operator=(move(other));
		delete[] countryManufacturer;
		countryManufacturer = other.countryManufacturer;
		other.countryManufacturer = nullptr;
	}

	return *this;
}

Appliance::~Appliance()
{
	delete[] countryManufacturer;
}

void Appliance::Print(ostream& out) const
{
	out << "Type: Appliance\n" << "Name: " << name << "\nManufacturing country: " << countryManufacturer << "\nPrice: " << price << "\nStock balance: " << stockBalance;

}

