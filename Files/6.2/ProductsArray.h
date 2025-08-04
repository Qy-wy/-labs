#ifndef ARRAY
#define ARRAY

#include "Products.h"
#include <vector>

class ProductArray {
private:
    vector<Product*> products;
public:
    ProductArray() = default;
    ProductArray(const ProductArray& other);
    ProductArray& operator=(const ProductArray& other);
    ProductArray(ProductArray&& other) noexcept;
    ProductArray& operator=(ProductArray&& other) noexcept;
    ~ProductArray();

    void Add(Product* product);
    void Remove(int index);
    void PrintAll() const;
    void Clear();
};

#endif ARRAY
