
#include <iostream>
#include<string>
#include <fstream>
#include<conio.h>
using namespace std;

class Administrator
{
protected:
    string Product_Name, Product_description, Size_of_product, Domain, Email1, User_Name1, password1;
    string Username, f_username;
    string Password, f_password;
    string First_Name, FN;
    string Last_Name, LN;
    int S_Id = 1000;
    int C_ID = 2000;
    int P_ID = 3000;
    int arr, quantity_product;
    string shopkeeper;
    string customer;
    string User_Name, UN;
    string password, P;
    string Email, e;
    string Registration_Date;
    string Gender;
    string Blood_Group;
    int  CN;
    long long int Contact_No;
    int shopkeeper_counter = 0, customer_counter = 0, product_counter = 0;
    string Address, add;
    int products_selected;
    string category_of_products;
    int number_of_products, prize_of_product;
    bool billstatus;
    int i;
    int select_category;
    int n = 1000;
    int q;
    char c;
    string find, line;
public:
    void signin();
    void addnewshopkeeper();
    void addnewcustomer();
    void addnewproduct();
    void editshopkeeperdetails();
    void editcustomerdetails();
    void editproductdetails();
    void deleteshopkeeperdetails();
    void deletecustomerdetails();
    void deleteproductdetails();
};



class ShopKeeperModule : public Administrator
{
protected:
    int o;
public:
    void SignUpS();
    void LogInS();
    void addNewproductS();
    void editProductS();
    void viewProductS();


};

class CustomerModule : public Administrator
{
private:
    string Pass, User, f_username, f_password;
    int c;
    int itemno;
public:
    void Register();
    void SignIn();
    void PurchaseAProduct();
    void AddToCart();
    void CheckOut();
};



