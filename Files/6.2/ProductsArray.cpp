#include "ProductsArray.h"

ProductArray::ProductArray(const ProductArray& other)
{
    for (auto* prod : other.products)
    {
        products.push_back(prod);
    }
}

ProductArray& ProductArray::operator=(const ProductArray& other)
{
    if (this != &other)
    {
        Clear();
        for (auto* prod : other.products)
        {
            products.push_back(prod);
        }
    }

    return *this;
}

ProductArray::ProductArray(ProductArray&& other) noexcept
{
    products = move(other.products);
}

ProductArray& ProductArray::operator=(ProductArray&& other) noexcept
{
    if (this != &other)
    {
        Clear();
        products = move(other.products);
    }

    return *this;
}

ProductArray::~ProductArray()
{
    Clear();
}

void ProductArray::Add(Product* product)
{
    if (product)
    {
        products.push_back(product);
    }
}

void ProductArray::Remove(int index)
{
    if (index < products.size())
    {
        delete products[index];
        products.erase(products.begin() + index);
    }
}

void ProductArray::PrintAll() const
{
    for (const auto* product : products)
    {
        cout << *product << endl << endl;
    }
}

void ProductArray::Clear()
{
    for (auto* product : products)
    {
        delete product;
    }

    products.clear();
}
