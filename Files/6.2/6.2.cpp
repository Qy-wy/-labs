#include "ProductsArray.h"

int main() {
    try {
        ProductArray products;

        products.Add(new Appliance("Fridge", 500.0, 10 , "Germany"));
        products.Add(new Underwear("T-Shirt", 30.0, 15, "Cotton", 42));

        cout << "Products list:\n";
        products.PrintAll();

        cout << "\nRemoving first item...\n";
        products.Remove(0);
        products.PrintAll();

        products.Clear();
    }
    catch (const exception& e) {
        cerr << "Error: " << e.what() << endl;
    }

    return 0;
}
