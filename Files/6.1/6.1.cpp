#include "Products.h"

int main() {
    try {
        Appliance ap("", 499.99, 10, "Poland");
        Outerwear ow("T-short", 142.99, 5, "Cotton", 42, "Summer");
        Sportswear sw("Sweatpants", 190.99, 40, "Polyester", 44);
        Underwear uw("Brassiere", 150.99, 12, "Cotton", 42);

        cout << ap << endl<<endl;
        cout << ow << endl<<endl;
        cout << sw << endl<<endl;
        cout << uw << endl;
    }
    catch (const exception& e) {
        cerr << "Error: " << e.what() << endl;
    }

	return 0;
}