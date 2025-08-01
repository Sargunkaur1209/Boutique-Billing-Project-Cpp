#include <iostream>
#include <string>
#include <vector>
#include <iomanip> // For formatting output
using namespace std;

// Class representing an item in the boutique
class Item {
private:
    string name;
    double price;
public:
    Item(string n, double p){
	name=n;
	price=p;
	}
    string getName() { return name; }
    double getPrice() { return price; }
};

// Class representing a single item in the cart
class CartItem : public Item {
private:
    int quantity;
public:
    CartItem(string n, double p, int q) : Item(n, p), quantity(q) {}
    double getTotalPrice() { return getPrice() * quantity; }
    int getQuantity() { return quantity; }
};

// Class representing the shopping cart
class ShoppingCart {
private:
    vector<CartItem> items;
public:
    void addItem(CartItem item) {
        items.push_back(item);
    }

    double getTotalSum() {
        double sum = 0.0;
        for (int i = 0; i < items.size(); ++i) {
            sum += items[i].getTotalPrice();
        }
        return sum;
    }
    
    void generateBill(string customerName, string customerNumber) {
        double taxRate = 0.18;    // 18% tax rate
        double discountRate = 0.05;   // 5% discount rate

        cout << "\n------------------SK LABEL INVOICE---------------" << endl;
        cout << "Customer Name: " << customerName << endl;
        cout << "Customer Number: " << customerNumber << endl;
        cout << "-------------------------------------------------" << endl;
        cout << "Item Name\tQuantity\tPrice Per Item" << endl;
        cout << "-------------------------------------------------" << endl;
        for (int i = 0; i < items.size(); ++i) {
            cout << items[i].getName() << "\t\t" << items[i].getQuantity() << "\t\t$" << fixed
			 << setprecision(2) << items[i].getPrice() << endl;
        }
        cout << "-------------------------------------------------" << endl;

        double subtotal = getTotalSum();
        double taxAmount = subtotal * taxRate;
        double discountAmount = subtotal * discountRate;
        double totalAmount = subtotal + taxAmount - discountAmount;

        cout << "\nSubtotal: $" << fixed << setprecision(2) << subtotal << endl;
        cout << "\nTax (18%): $" << fixed << setprecision(2) << taxAmount << endl;
        cout << "\nDiscount (5%): $" << fixed << setprecision(2) << discountAmount << endl;
        cout << "-----------------------------------------------" << endl;
        cout << "\nTotal Bill Amount: $" << fixed << setprecision(2) << totalAmount << endl;
        cout << "-----------------------------------------------" << endl;
    }
};

int main() {
    ShoppingCart cart;

    string customerName, customerNumber;
    cout << "Enter customer name: ";
    getline(cin, customerName);
    cout << "Enter customer number: ";
    getline(cin, customerNumber);

    int n, ch, quantity, yesch;

    cout << "-------WELCOME TO LABEL SARGUNKAUR--------" << endl;

    do {
        cout << "\n\nWHAT DO YOU WANT TO BUY ? " << endl;
        cout << "1. SUITS\n2. TOPS\n3. JEANS\n4. MIDDIES\n5. Exit" << endl;
        cin >> n;
        switch (n) {
        case 1:
            cout << "\n\n-----welcome to label SK suit corner-----\n";
            cout << "which suit do you want to buy ? \n";

            cout << "1. LAKHNAVI ANARKALI    (SIZE S,M,L)  - 5500\n";
            cout << "2. COTTON JAAMDANI      (SIZE S,M,L)  - 2500\n";
            cout << "3. MIRROR WORK CORDSET    (SIZE S,L)  - 6500\n";
            cout << "4. JAIPURI COTTON    (SIZE S,M,L,XL)  - 4300\n";
            cin >> ch;
            cout << "Enter quantity: ";
            cin >> quantity;
            if (ch == 1) {
                cart.addItem(CartItem("LAKHNAVI ANARKALI", 5500, quantity));
            }
            else if (ch == 2) {
                cart.addItem(CartItem("COTTON JAAMDANI", 2500, quantity));
            }
            else if (ch == 3) {
                cart.addItem(CartItem("MIRROR WORK CORDSET", 6500, quantity));
            }
            else if (ch == 4) {
                cart.addItem(CartItem("JAIPURI COTTON", 4300, quantity));
            }
            break;

        case 2:
            cout << "\n\n-----welcome to label SK TOPS corner-----\n";
            cout << "which top do you want to buy ? \n";

            cout << "1. FRILLED SHIRT    (SIZE S,M,L)  - 5900\n";
            cout << "2. PRINTED TOP      (SIZE S,M,L)  - 1100\n";
            cout << "3. MIRROR WORK TOP    (SIZE S,L)  - 1700\n";
            cout << "4. SCHOOL HOUSE TOP(SIZE S,L,XL)  - 800\n";
            cin >> ch;
            cout << "Enter quantity: ";
            cin >> quantity;
            if (ch == 1) {
                cart.addItem(CartItem("FRILLED SHIRT", 5900, quantity));
            }
            else if (ch == 2) {
                cart.addItem(CartItem("PRINTED TOP", 1100, quantity));
            }
            else if (ch == 3) {
                cart.addItem(CartItem("MIRROR WORK TOP", 1700, quantity));
            }
            else if (ch == 4) {
                cart.addItem(CartItem("SCHOOL HOUSE TOP", 800, quantity));
            }
            break;

        case 3:
            cout << "\n\n-----welcome to label SK JEANS corner-----\n";
            cout << "which JEAN do you want to buy ? \n";

            cout << "1. JEAN    (SIZE S)  - 400\n";
            cout << "2. JEAN    (SIZE M)  - 450\n";
            cout << "3. JEAN    (SIZE L)  - 500\n";
            cout << "4. JEAN    (SIZE XL) - 600\n";
            cin >> ch;
            cout << "Enter quantity: ";
            cin >> quantity;
            if (ch == 1) {
                cart.addItem(CartItem("JEAN (SIZE S)", 400, quantity));
            }
            else if (ch == 2) {
                cart.addItem(CartItem("JEAN (SIZE M)", 450, quantity));
            }
            else if (ch == 3) {
                cart.addItem(CartItem("JEAN (SIZE L)", 500, quantity));
            }
            else if (ch == 4) {
                cart.addItem(CartItem("JEAN (SIZE XL)", 600, quantity));
            }
            break;

        case 4:
            cout << "\n\n-----welcome to label SK MIDDIES corner-----\n";
            cout << "which middie do you want to buy ? \n";

            cout << "1. middie    (SIZE S)  - 400\n";
            cout << "2. middie    (SIZE M)  - 450\n";
            cout << "3. middie    (SIZE L)  - 500\n";
            cout << "4. middie    (SIZE XL) - 600\n";
            cin >> ch;
            cout << "Enter quantity: ";
            cin >> quantity;
            if (ch == 1) {
                cart.addItem(CartItem("middie (SIZE S)", 400, quantity));
            }
            else if (ch == 2) {
                cart.addItem(CartItem("middie (SIZE M)", 450, quantity));
            }
            else if (ch == 3) {
                cart.addItem(CartItem("middie (SIZE L)", 500, quantity));
            }
            else if (ch == 4) {
                cart.addItem(CartItem("middie (SIZE XL)", 600, quantity));
            }
            break;

        case 5:
            cout << "Thank you for shopping at LABEL SK." << endl;
            break;

        default:
            cout << "Invalid choice!" << endl;
            break;
        }

        cout << "\nAdd more items? (1 for yes, 0 for no): ";
        cin >> yesch;
    } while (yesch == 1);

    // Generate and print bill
    cart.generateBill(customerName, customerNumber);

    return 0;
}

