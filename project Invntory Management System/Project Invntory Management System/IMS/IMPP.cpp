
#include"Header.h"
#include<string>

void Administrator::signin()
{
    ofstream fout;
    string a = "Amna";
    string b = "Fatima";
    fout.open("LoginData.txt", ios::out);
    fout << a << endl;
    fout << b << endl;
    fout.close();

    fstream fin;
    fin.open("LoginData.txt", ios::in);
    fin >> a;
    fin >> b;


    while (1)
    {

        cout << "\nEnter your login details :\n";
        cout << "Username = ";
        cin >> Username;
        cout << "Password = ";
        while ((c = _getch()) != '\r')
        {

            Password.push_back(c);
            _putch('*');

        }

        if (Username == a && Password == b)
        {
            cout << "\nYou have Signed In into the system.\n";
            system("pause");
            break;
        }
        else
        {
            cout << "\nX-----INVALID LOGIN------X" << endl;
            cout << "<------Please Try Again-------->" << endl;

            system("cls");

        }
    }

    fin.close();
}

void Administrator::addnewshopkeeper()
{
    cin.ignore();
    cout << " Enter your Credentials : \n";
    cout << " Enter your First Name = ";
    getline(cin, First_Name);
    cout << " Enter your Last name = ";
    getline(cin, Last_Name);
    cout << " Enter your Email = ";
    getline(cin, Email);
    cout << " Enter your Username = ";
    getline(cin, User_Name);
    cout << " Enter your Password = ";

    while ((c = _getch()) != '\r')
    {

        password.push_back(c);
        _putch('*');
    }
    cout << "\n Please enter your registration date in order (D/M/Y) = ";
    getline(cin, Registration_Date);
    cout << " Enter your Gender = ";
    getline(cin, Gender);
    cout << " Enter your Blood Group = ";
    getline(cin, Blood_Group);

    cout << " Enter your Contact No = ";
    cin >> Contact_No;
    cout << " Enter your Permanent Address = ";
    cin.ignore();
    getline(cin, Address);
    S_Id++;
    int s;
    ofstream a;
    a.open("S_id.txt", ios::app);
    a << S_Id;
    a.close();

    ifstream b;
    b.open("S_id.txt", ios::app);
    b >> S_Id;
    b.close();
    s = S_Id;

    shopkeeper_counter++;
    ofstream shopkeeper_C("ShopkeeperCounter.txt");
    shopkeeper_C << shopkeeper_counter;
    shopkeeper_C.close();
    fstream fout("Shopkeeper.txt", ios::app);
    fout << S_Id << " " << First_Name << " " << Last_Name << " " << Email << " " << User_Name << " " << password << " " << Registration_Date << " " << Gender << " " << Blood_Group << " " << Contact_No << " " << Address;
    fout << endl;
    fout.close();
    ifstream fin;
    fin.open("Shopkeeper.txt", ios::in);
    fin.close();

}

void Administrator::addnewcustomer()
{

    cin.ignore();
    cout << " Enter your Credentials : \n";
    cout << " Enter your First Name = ";
    getline(cin, First_Name);
    cout << " Enter your Last name = ";
    getline(cin, Last_Name);
    cout << " Enter your Email = ";
    getline(cin, Email1);
    cout << " Enter your Username = ";
    getline(cin, User_Name1);
    cout << " Enter your Password = ";

    while ((c = _getch()) != '\r')
    {

        password1.push_back(c);
        _putch('*');
    }
    cout << endl;
    cout << " Please enter your registration date in order (D/M/Y) = ";
    getline(cin, Registration_Date);
    cout << " Enter your Gender = ";
    getline(cin, Gender);
    cout << " Enter your Blood Group = ";
    getline(cin, Blood_Group);
    cout << " Enter your Contact No = ";
    cin >> Contact_No;
    cout << " Enter your Permanent Address = ";
    cin.ignore();
    getline(cin, Address);

    cout << " To Check PRODUCTS SELECTED chooose any option obove.(1/2)  = \n";
    cout << "1. Category of Products. \n";
    cout << "2. Number of Products. \n";
    cin >> products_selected;

    switch (products_selected)
    {
    case 1:
        cout << " Check your Category of products. ";
        cin.ignore();
        getline(cin, category_of_products);
        break;
    case 2:
        cout << " Check your total number of products selected. ";
        cin >> number_of_products;
        break;
    Default:
        break;
    }
    C_ID++;
    customer_counter++;

    ofstream customer_C;
    customer_C.open("CustomerCounter.txt", ios::out);
    customer_C << customer_counter;
    customer_C.close();

    int a = 1, b = 2;
    ofstream fout;
    fout.open("Customer.txt", ios::app);
    if (products_selected == a)
    {
        fout << C_ID << " " << First_Name << " " << Last_Name << " " << Email1 << " " << User_Name1 << " " << password1 << " " << Registration_Date << " " << Gender << " " << Blood_Group << " " << Contact_No << " " << Address << " " << products_selected << " " << category_of_products;
        fout << endl;
    }
    else
    {
        fout << C_ID << " " << First_Name << " " << Last_Name << " " << Email1 << " " << User_Name1 << " " << password1 << " " << Registration_Date << " " << Gender << " " << Blood_Group << " " << Contact_No << " " << Address << " " << products_selected << " " << number_of_products;
        fout << endl;
    }

    fout.close();
    ifstream fin;
    fin.open("Customer.txt", ios::in);
}

void Administrator::addnewproduct()
{
    cout << "Enter how many products you want to add : " << endl;
    cin >> q;
    for (int i = 0; i < q; i++)
    {
        cout << "Product Category Name : " << endl;
        cout << "1.Sports " << endl;
        cout << "2.Garments " << endl;
        cout << "3.Eatables " << endl;
        cout << "4.Medicines " << endl;
        cout << "5.Fashion " << endl;

        cout << "Select the category you want to choose " << endl;
        cin >> select_category;
        switch (select_category)
        {
        case 1:
        {

            cout << "ENTER THE PRODUCT NAME : " << endl;
            cin.ignore();
            getline(cin, Product_Name);

            cout << "ENTER THE PRODUCT DESCRIPTION : " << endl;

            getline(cin, Product_description);

            cout << "ENTER THE SIZE OF PRODUCT : " << endl;

            getline(cin, Size_of_product);

            cout << "ENTER THE PRIZE OF PRODUCT : " << endl;

            cin >> prize_of_product;


            cout << "ENTER THE QUANTITY OF PRODUCT : " << endl;

            cin >> quantity_product;

            P_ID++;
            product_counter++;

            ofstream product_C;
            product_C.open("ProductCouter.txt", ios::out);
            product_C << product_counter;
            product_C.close();

            ofstream fout;
            fout.open("Products.txt", ios::app);
            fout << P_ID << " " << Product_Name << " " << Product_description << " " << Size_of_product << " " << prize_of_product << " " << quantity_product;
            fout << endl;
            fout.close();
            ifstream fin;
            fin.open("Products.txt", ios::in);
            break;
        }
        case 2:
        {

            cout << "ENTER THE PRODUCT NAME : " << endl;
            cin.ignore();
            getline(cin, Product_Name);

            cout << "ENTER THE PRODUCT DESCRIPTION : " << endl;

            getline(cin, Product_description);

            cout << "ENTER THE SIZE OF PRODUCT : " << endl;

            getline(cin, Size_of_product);

            cout << "ENTER THE PRIZE OF PRODUCT : " << endl;

            cin >> prize_of_product;

            cout << "ENTER THE QUANTITY OF PRODUCT : " << endl;

            cin >> quantity_product;

            P_ID++;
            product_counter++;

            ofstream product_C;
            product_C.open("ProductCouter.txt", ios::out);
            product_C << product_counter;
            product_C.close();



            ofstream fout;
            fout.open("Products.txt", ios::app);
            fout << P_ID << " " << Product_Name << " " << Product_description << " " << Size_of_product << " " << prize_of_product << " " << quantity_product;
            fout << endl;
            fout.close();
            ifstream fin;
            fin.open("Products.txt", ios::in);
            break;
        }
        case 3:
        {
            cout << "ENTER THE PRODUCT NAME : " << endl;
            cin.ignore();
            getline(cin, Product_Name);

            cout << "ENTER THE PRODUCT DESCRIPTION : " << endl;

            getline(cin, Product_description);
            cout << "ENTER THE SIZE OF PRODUCT : " << endl;

            getline(cin, Size_of_product);

            cout << "ENTER THE PRIZE OF PRODUCT : " << endl;

            cin >> prize_of_product;

            cout << "ENTER THE QUANTITY OF PRODUCT : " << endl;

            cin >> quantity_product;

            P_ID++;
            product_counter++;

            ofstream product_C;
            product_C.open("ProductCouter.txt", ios::out);
            product_C << product_counter;
            product_C.close();

            ofstream fout;
            fout.open("Products.txt", ios::app);
            fout << P_ID << " " << Product_Name << " " << Product_description << " " << Size_of_product << " " << prize_of_product << " " << quantity_product;
            fout << endl;
            fout.close();
            ifstream fin;
            fin.open("Products.txt", ios::in);
            break;
        }
        case 4:
        {
            cout << "ENTER THE PRODUCT NAME : " << endl;
            cin.ignore();
            getline(cin, Product_Name);

            cout << "ENTER THE PRODUCT DESCRIPTION : " << endl;

            getline(cin, Product_description);
            cout << "ENTER THE SIZE OF PRODUCT : " << endl;

            getline(cin, Size_of_product);

            cout << "ENTER THE PRIZE OF PRODUCT : " << endl;

            cin >> prize_of_product;

            cout << "ENTER THE QUANTITY OF PRODUCT : " << endl;

            cin >> quantity_product;


            P_ID++;
            product_counter++;

            ofstream product_C;
            product_C.open("ProductCouter.txt", ios::out);
            product_C << product_counter;
            product_C.close();

            ofstream fout;
            fout.open("Products.txt", ios::app);
            fout << P_ID << " " << Product_Name << " " << Product_description << " " << Size_of_product << " " << prize_of_product << " " << quantity_product;
            fout << endl;
            fout.close();
            ifstream fin;
            fin.open("Products.txt", ios::in);
            break;
        }
        case 5:
        {
            cout << "ENTER THE PRODUCT NAME : " << endl;
            cin.ignore();
            getline(cin, Product_Name);

            cout << "ENTER THE PRODUCT DESCRIPTION : " << endl;

            getline(cin, Product_description);
            cout << "ENTER THE SIZE OF PRODUCT : " << endl;

            getline(cin, Size_of_product);

            cout << "ENTER THE PRIZE OF PRODUCT : " << endl;

            cin >> prize_of_product;


            cout << "ENTER THE QUANTITY OF PRODUCT : " << endl;

            cin >> quantity_product;


            P_ID++;
            product_counter++;

            ofstream product_C;
            product_C.open("ProductCouter.txt", ios::out);
            product_C << product_counter;
            product_C.close();

            ofstream fout;
            fout << P_ID << " " << Product_Name << " " << Product_description << " " << Size_of_product << " " << prize_of_product << "" << quantity_product;
            fout << endl;
            fout.close();
            ifstream fin;
            fin.open("Products.txt", ios::in);
            break;
        }
        default:
            break;


        }
    }
}

void Administrator::editshopkeeperdetails()
{
    ifstream open("ShopkeeperCounter.txt");
    open >> shopkeeper_counter;
    open.close();
    fstream in;
    in.open("Shopkeeper.txt");

    string* S_ID = new string[shopkeeper_counter];
    string* First_Name = new string[shopkeeper_counter];
    string* Last_Name = new string[shopkeeper_counter];
    string* Email = new string[shopkeeper_counter];
    string* User_Name = new string[shopkeeper_counter];
    string* password = new string[shopkeeper_counter];
    string* Registration_Date = new string[shopkeeper_counter];
    string* Gender = new string[shopkeeper_counter];
    string* Blood_Group = new string[shopkeeper_counter];
    string* Contact_No = new string[shopkeeper_counter];
    string* Address = new string[shopkeeper_counter];


    for (int i = 0; i < shopkeeper_counter; i++)
    {
        in >> S_ID[i];
        in >> First_Name[i];
        in >> Last_Name[i];
        in >> Email[i];
        in >> User_Name[i];
        in >> password[i];
        in >> Registration_Date[i];
        in >> Gender[i];
        in >> Blood_Group[i];
        in >> Contact_No[i];
        in >> Address[i];
    }
    string check_S_id;
    cout << "Enter S_id to edit the shopkeeper details " << endl;
    cin >> check_S_id;

    for (int i = 0; i < shopkeeper_counter; i++)
    {
        if (S_ID[i] == check_S_id)
        {
            cin.ignore();
            cout << " Enter your Credentials : \n";
            cout << " Enter your First Name = ";
            getline(cin, First_Name[i]);
            cout << " Enter your Last name = ";
            getline(cin, Last_Name[i]);
            cout << " Enter your Email = ";
            getline(cin, Email[i]);
            cout << " Enter your Username = ";
            getline(cin, User_Name[i]);
            cout << " Enter your Password = ";

            while ((c = _getch()) != '\r')
            {

                password[i].push_back(c);
                _putch('*');
            }
            cout << "\n Please enter your registration date in order (D/M/Y) = ";
            getline(cin, Registration_Date[i]);
            cout << " Enter your Gender = ";
            getline(cin, Gender[i]);
            cout << " Enter your Blood Group = ";
            getline(cin, Blood_Group[i]);
            cout << " Enter your Contact No = ";
            cin >> Contact_No[i];
            cout << " Enter your Permanent Address = ";
            cin.ignore();
            getline(cin, Address[i]);


        }
    }
    ofstream f;
    f.open("Shopkeeper.txt", ios::out);
    for (int i = 0; i < shopkeeper_counter; i++)
    {
        f << S_ID[i] << " " << First_Name[i] << " " << Last_Name[i] << " " << Email[i] << " " << User_Name[i] << " " << password[i] << " " << Registration_Date[i] << " " << Gender[i] << " " << Blood_Group[i] << " " << Contact_No[i] << " " << Address[i];
        f << endl;
    }
    in.close();


}
void Administrator::editcustomerdetails()
{
    ifstream open("CustomerCounter.txt");
    open >> customer_counter;
    open.close();
    fstream in;
    in.open("customer.txt");

    string* C_ID = new string[customer_counter];
    string* First_Name = new string[customer_counter];
    string* Last_Name = new string[customer_counter];
    string* Email1 = new string[customer_counter];
    string* User_Name1 = new string[customer_counter];
    string* password1 = new string[customer_counter];
    string* Registration_Date = new string[customer_counter];
    string* Gender = new string[customer_counter];
    string* Blood_Group = new string[customer_counter];
    string* Contact_No = new string[customer_counter];
    string* Address = new string[customer_counter];
    int* products_selected = new int[customer_counter];
    string* category_of_products = new string[customer_counter];
    string* number_of_products = new string[customer_counter];


    for (int i = 0; i < customer_counter; i++)
    {
        in >> C_ID[i];
        in >> First_Name[i];
        in >> Last_Name[i];
        in >> Email1[i];
        in >> User_Name1[i];
        in >> password1[i];
        in >> Registration_Date[i];
        in >> Gender[i];
        in >> Blood_Group[i];
        in >> Contact_No[i];
        in >> Address[i];
        in >> products_selected[i];
        in >> category_of_products[i];
        in >> number_of_products[i];

    }
    string check_C_id;
    cout << "Enter C_id to edit the shopkeeper details " << endl;
    cin >> check_C_id;

    for (int i = 0; i < customer_counter; i++)
    {
        if (C_ID[i] == check_C_id)
        {
            cin.ignore();
            cout << " Enter your Credentials : \n";
            cout << " Enter your First Name = ";
            getline(cin, First_Name[i]);
            cout << " Enter your Last name = ";
            getline(cin, Last_Name[i]);
            cout << " Enter your Email = ";
            getline(cin, Email1[i]);
            cout << " Enter your Username = ";
            getline(cin, User_Name1[i]);
            cout << " Enter your Password = ";

            while ((c = _getch()) != '\r')
            {

                password1[i].push_back(c);
                _putch('*');
            }
            cout << endl;
            cout << " Please enter your registration date in order (D/M/Y) = ";
            getline(cin, Registration_Date[i]);
            cout << " Enter your Gender = ";
            getline(cin, Gender[i]);
            cout << " Enter your Blood Group = ";
            getline(cin, Blood_Group[i]);
            cout << " Enter your Contact No = ";
            cin >> Contact_No[i];
            cout << " Enter your Permanent Address = ";
            cin.ignore();
            getline(cin, Address[i]);

            cout << " To Check PRODUCTS SELECTED chooose any option obove.(1/2)  = \n";
            cout << "1. Category of Products. \n";
            cout << "2. Number of Products. \n";
            cin >> products_selected[i];

            switch (products_selected[i])
            {
            case 1:
                cout << " Check your Category of products. ";
                cin >> category_of_products[i];
                break;
            case 2:
                cout << " Check your total number of products selected. ";
                cin >> number_of_products[i];
                break;
            Default:
                break;
            }


        }
    }
    int a = 1;
    ofstream f;
    f.open("customer.txt", ios::out);
    for (int i = 0; i < customer_counter; i++)
    {
        /*f << C_ID[i] << " " << First_Name[i] << " " << Last_Name[i] << " " << Email[i] << " " << User_Name[i] << " " << password[i] << " " << Registration_Date[i] << " " << Gender[i] << " " << Blood_Group[i] << " " << Contact_No[i] << " " << Address[i] << " " << products_selected[i] << category_of_products[i] << number_of_products[i];
        f << endl;*/

        if (products_selected[i] == a)
        {
            f << C_ID[i] << " " << First_Name[i] << " " << Last_Name[i] << " " << Email1[i] << " " << User_Name1[i] << " " << password1[i] << " " << Registration_Date[i] << " " << Gender[i] << " " << Blood_Group[i] << " " << Contact_No[i] << " " << Address[i] << " " << products_selected[i] << " " << category_of_products[i];
            f << endl;
        }
        else
        {
            f << C_ID[i] << " " << First_Name[i] << " " << Last_Name[i] << " " << Email1[i] << " " << User_Name1[i] << " " << password1[i] << " " << Registration_Date[i] << " " << Gender[i] << " " << Blood_Group[i] << " " << Contact_No[i] << " " << Address[i] << " " << products_selected[i] << " " << number_of_products[i];
            f << endl;
        }

    }
    f.close();


}

void Administrator::deleteshopkeeperdetails()
{
    ifstream open("ShopkeeperCounter.txt");
    open >> shopkeeper_counter;
    open.close();
    fstream in;
    in.open("Shopkeeper.txt");

    string* S_ID = new string[shopkeeper_counter];
    string* First_Name = new string[shopkeeper_counter];
    string* Last_Name = new string[shopkeeper_counter];
    string* Email = new string[shopkeeper_counter];
    string* User_Name = new string[shopkeeper_counter];
    string* password = new string[shopkeeper_counter];
    string* Registration_Date = new string[shopkeeper_counter];
    string* Gender = new string[shopkeeper_counter];
    string* Blood_Group = new string[shopkeeper_counter];
    string* Contact_No = new string[shopkeeper_counter];
    string* Address = new string[shopkeeper_counter];


    for (int i = 0; i < shopkeeper_counter; i++)
    {
        in >> S_ID[i];
        in >> First_Name[i];
        in >> Last_Name[i];
        in >> Email[i];
        in >> User_Name[i];
        in >> password[i];
        in >> Registration_Date[i];
        in >> Gender[i];
        in >> Blood_Group[i];
        in >> Contact_No[i];
        in >> Address[i];
    }
    string check_S_id;
    cout << "Enter S_id to edit the shopkeeper details " << endl;
    cin >> check_S_id;
    ofstream f;
    f.open("Shopkeeper.txt", ios::out);
    for (int i = 0; i < shopkeeper_counter; i++)
    {
        if (S_ID[i] == check_S_id)
        {
            f << endl;
        }
        else
            f << S_ID[i] << " " << First_Name[i] << " " << Last_Name[i] << " " << Email[i] << " " << User_Name[i] << " " << password[i] << " " << Registration_Date[i] << " " << Gender[i] << " " << Blood_Group[i] << " " << Contact_No[i] << " " << Address[i];

    }
    in.close();

}

void Administrator::deletecustomerdetails()
{
    ifstream open("CustomerCounter.txt");
    open >> customer_counter;
    open.close();
    fstream in;
    in.open("customer.txt");

    string* C_ID = new string[customer_counter];
    string* First_Name = new string[customer_counter];
    string* Last_Name = new string[customer_counter];
    string* Email1 = new string[customer_counter];
    string* User_Name1 = new string[customer_counter];
    string* password1 = new string[customer_counter];
    string* Registration_Date = new string[customer_counter];
    string* Gender = new string[customer_counter];
    string* Blood_Group = new string[customer_counter];
    string* Contact_No = new string[customer_counter];
    string* Address = new string[customer_counter];
    int* products_selected = new int[customer_counter];
    string* category_of_products = new string[customer_counter];
    string* number_of_products = new string[customer_counter];


    for (int i = 0; i < customer_counter; i++)
    {
        in >> C_ID[i];
        in >> First_Name[i];
        in >> Last_Name[i];
        in >> Email1[i];
        in >> User_Name1[i];
        in >> password1[i];
        in >> Registration_Date[i];
        in >> Gender[i];
        in >> Blood_Group[i];
        in >> Contact_No[i];
        in >> Address[i];
        in >> products_selected[i];
        in >> category_of_products[i];
        in >> number_of_products[i];

    }
    int a = 1;
    string check_C_id;
    cout << "Enter C_id to edit the shopkeeper details " << endl;
    cin >> check_C_id;
    ofstream f;
    f.open("customer.txt", ios::out);
    for (int i = 0; i < customer_counter; i++)
    {
        /*f << C_ID[i] << " " << First_Name[i] << " " << Last_Name[i] << " " << Email[i] << " " << User_Name[i] << " " << password[i] << " " << Registration_Date[i] << " " << Gender[i] << " " << Blood_Group[i] << " " << Contact_No[i] << " " << Address[i] << " " << products_selected[i] << category_of_products[i] << number_of_products[i];
        f << endl;*/
        if (C_ID[i] == check_C_id)
        {
            f << endl;
        }
        else if (products_selected[i] == a)
        {
            f << C_ID[i] << " " << First_Name[i] << " " << Last_Name[i] << " " << Email1[i] << " " << User_Name1[i] << " " << password1[i] << " " << Registration_Date[i] << " " << Gender[i] << " " << Blood_Group[i] << " " << Contact_No[i] << " " << Address[i] << " " << products_selected[i] << " " << category_of_products[i];
            f << endl;
        }
        else
        {
            f << C_ID[i] << " " << First_Name[i] << " " << Last_Name[i] << " " << Email1[i] << " " << User_Name1[i] << " " << password1[i] << " " << Registration_Date[i] << " " << Gender[i] << " " << Blood_Group[i] << " " << Contact_No[i] << " " << Address[i] << " " << products_selected[i] << " " << number_of_products[i];
            f << endl;
        }

    }
}
void Administrator::editproductdetails()
{


    ifstream open("ProductCouter.txt");
    open >> product_counter;
    open.close();

    ifstream in;
    in.open("Products.txt");

    string* P_ID = new string[product_counter];
    string* Product_Name = new string[product_counter];
    string* Product_description = new string[product_counter];
    string* Size_of_product = new string[product_counter];
    int* prize_of_product = new int[product_counter];
    int* quantity_product = new int[product_counter];
    int* select_category = new int[product_counter];


    for (int i = 0; i < product_counter; i++)
    {
        in >> P_ID[i];
        in >> Product_Name[i];
        in >> Product_description[i];
        in >> Size_of_product[i];
        in >> prize_of_product[i];
        in >> quantity_product[i];
        in >> select_category[i];


    }

    string check_P_id;
    cout << "Enter P_id to edit the product details " << endl;
    cin >> check_P_id;

    for (int i = 0; i < product_counter; i++)
    {

        if (P_ID[i] == check_P_id)
        {
            cout << "Enter how many products you want to add : " << endl;
            cin >> q;
            for (int i = 0; i < product_counter; i++)
            {
                cout << "Product Category Name : " << endl;
                cout << "1.Sports " << endl;
                cout << "2.Garments " << endl;
                cout << "3.Eatables " << endl;
                cout << "4.Medicines " << endl;
                cout << "5.Fashion " << endl;

                cout << "Select the category you want to choose " << endl;
                cin >> select_category[i];
                switch (select_category[i])
                {
                case 1:
                {

                    cout << "ENTER THE PRODUCT NAME : " << endl;
                    cin.ignore();
                    getline(cin, Product_Name[i]);

                    cout << "ENTER THE PRODUCT DESCRIPTION : " << endl;

                    getline(cin, Product_description[i]);

                    cout << "ENTER THE SIZE OF PRODUCT : " << endl;

                    getline(cin, Size_of_product[i]);

                    cout << "ENTER THE PRIZE OF PRODUCT : " << endl;

                    cin >> prize_of_product[i];

                    cout << "ENTER THE QUANTITY OF PRODUCT : " << endl;

                    cin >> quantity_product[i];
                    break;
                }
                case 2:
                {

                    cout << "ENTER THE PRODUCT NAME : " << endl;
                    cin.ignore();
                    getline(cin, Product_Name[i]);

                    cout << "ENTER THE PRODUCT DESCRIPTION : " << endl;

                    getline(cin, Product_description[i]);

                    cout << "ENTER THE SIZE OF PRODUCT : " << endl;
                    getline(cin, Size_of_product[i]);

                    cout << "ENTER THE PRIZE OF PRODUCT : " << endl;

                    cin >> prize_of_product[i];

                    cout << "ENTER THE QUANTITY OF PRODUCT : " << endl;

                    cin >> quantity_product[i];
                    break;

                }
                case 3:
                {
                    cout << "ENTER THE PRODUCT NAME : " << endl;
                    cin.ignore();
                    getline(cin, Product_Name[i]);

                    cout << "ENTER THE PRODUCT DESCRIPTION : " << endl;

                    getline(cin, Product_description[i]);
                    cout << "ENTER THE SIZE OF PRODUCT : " << endl;

                    getline(cin, Size_of_product[i]);

                    cout << "ENTER THE PRIZE OF PRODUCT : " << endl;

                    cin >> prize_of_product[i];


                    cout << "ENTER THE QUANTITY OF PRODUCT : " << endl;

                    cin >> quantity_product[i];
                    break;

                }
                case 4:
                {
                    cout << "ENTER THE PRODUCT NAME : " << endl;
                    cin.ignore();
                    getline(cin, Product_Name[i]);

                    cout << "ENTER THE PRODUCT DESCRIPTION : " << endl;

                    getline(cin, Product_description[i]);
                    cout << "ENTER THE SIZE OF PRODUCT : " << endl;

                    getline(cin, Size_of_product[i]);

                    cout << "ENTER THE PRIZE OF PRODUCT : " << endl;

                    cin >> prize_of_product[i];

                    cout << "ENTER THE QUANTITY OF PRODUCT : " << endl;

                    cin >> quantity_product[i];
                    break;


                }
                case 5:
                {
                    cout << "ENTER THE PRODUCT NAME : " << endl;
                    cin.ignore();
                    getline(cin, Product_Name[i]);

                    cout << "ENTER THE PRODUCT DESCRIPTION : " << endl;

                    getline(cin, Product_description[i]);
                    cout << "ENTER THE SIZE OF PRODUCT : " << endl;

                    getline(cin, Size_of_product[i]);

                    cout << "ENTER THE PRIZE OF PRODUCT : " << endl;

                    cin >> prize_of_product[i];

                    cout << "ENTER THE QUANTITY OF PRODUCT : " << endl;

                    cin >> quantity_product[i];
                    break;
                }
                }

            }
        }
        ofstream f;
        f.open("Products.txt", ios::out);
        for (int i = 0; i < product_counter; i++)
        {
            if (select_category[i] == 1)
            {
                f << P_ID[i] << " " << Product_Name[i] << " " << Product_description[i] << " " << Size_of_product[i] << " " << prize_of_product[i] << " " << quantity_product[i];
                f << endl;

            }
            else if (select_category[i] == 2)
            {
                f << P_ID[i] << " " << Product_Name[i] << " " << Product_description[i] << " " << Size_of_product[i] << " " << prize_of_product[i] << " " << quantity_product[i];
                f << endl;
            }
            else if (select_category[i] == 3)
            {
                f << P_ID[i] << " " << Product_Name[i] << " " << Product_description[i] << " " << Size_of_product[i] << " " << prize_of_product[i] << " " << quantity_product[i];
                f << endl;
            }
            else if (select_category[i] == 4)
            {
                f << P_ID[i] << " " << Product_Name[i] << " " << Product_description[i] << " " << Size_of_product[i] << " " << prize_of_product[i] << " " << quantity_product[i];
                f << endl;
            }
            else if (select_category[i] == 5)
            {
                f << P_ID[i] << " " << Product_Name[i] << " " << Product_description[i] << " " << Size_of_product[i] << " " << prize_of_product[i] << " " << quantity_product[i];
                f << endl;
            }

        }
        in.close();
        f.close();
    }
}
void Administrator::deleteproductdetails()
{
    ifstream open("ProductCouter.txt");
    open >> product_counter;
    open.close();

    ifstream in;
    in.open("Products.txt");

    string* P_ID = new string[product_counter];
    string* Product_Name = new string[product_counter];
    string* Product_description = new string[product_counter];
    string* Size_of_product = new string[product_counter];
    int* prize_of_product = new int[product_counter];
    int* quantity_product = new int[product_counter];
    int* select_category = new int[product_counter];


    for (int i = 0; i < product_counter; i++)
    {
        in >> P_ID[i];
        in >> Product_Name[i];
        in >> Product_description[i];
        in >> Size_of_product[i];
        in >> prize_of_product[i];
        in >> quantity_product[i];
        in >> select_category[i];


    }

    string check_P_id;
    cout << "Enter P_id to edit the product details " << endl;
    cin >> check_P_id;

    ofstream f;
    f.open("Products.txt", ios::out);
    for (int i = 0; i < product_counter; i++)
    {
        if (P_ID[i] == check_P_id)
        {
            f << endl;
        }
        else  if (select_category[i] == 1)
        {
            f << P_ID[i] << " " << Product_Name[i] << " " << Product_description[i] << " " << Size_of_product[i] << " " << prize_of_product[i] << " " << quantity_product[i];
            f << endl;

        }
        else if (select_category[i] == 2)
        {
            f << " " << P_ID[i] << " " << Product_Name[i] << " " << Product_description[i] << " " << Size_of_product[i] << " " << prize_of_product[i] << " " << quantity_product[i];
            f << endl;
        }
        else if (select_category[i] == 3)
        {
            f << P_ID[i] << " " << Product_Name[i] << " " << Product_description[i] << " " << Size_of_product[i] << " " << prize_of_product << " " << quantity_product[i];
            f << endl;
        }
        else if (select_category[i] == 4)
        {
            f << P_ID[i] << " " << Product_Name[i] << " " << Product_description[i] << " " << Size_of_product[i] << " " << prize_of_product[i] << " " << quantity_product[i];
            f << endl;
        }
        else if (select_category[i] == 5)
        {
            f << P_ID[i] << " " << Product_Name[i] << " " << Product_description[i] << " " << Size_of_product[i] << " " << prize_of_product[i] << " " << quantity_product[i];
            f << endl;
        }
    }

}


void ShopKeeperModule::SignUpS()
{
    Administrator::addnewshopkeeper();

}


void ShopKeeperModule::LogInS()
{
    ofstream out;
    out.open("readme.txt", ios::out);
    string user, pass;
    cout << "Enter your login details :\n";
    cout << "Username = ";
    cin >> user;
    cout << "Password = ";
    while ((c = _getch()) != '\r')
    {

        pass.push_back(c);
        _putch('*');

    }
    cout << endl;
    out << user << endl;
    out << pass;
    out.close();
    fstream fin;
    fin.open("Shopkeeper.txt", ios::in);
    fin >> S_Id >> First_Name >> Last_Name >> Email >> Username >> password >> Registration_Date >> Gender >> Blood_Group >> Contact_No >> Address;
    while (!fin.eof())
    {
        if (user == Username && pass == password)
        {
            cout << "You have successfully login //" << endl;

        }
        else
        {
            cout << "INVALID username password";
        }
        fin >> S_Id >> First_Name >> Last_Name >> Email >> Username >> password >> Registration_Date >> Gender >> Blood_Group >> Contact_No >> Address;
    }
    fin.close();
}

void ShopKeeperModule::addNewproductS()
{
    Administrator::addnewproduct();
}

void ShopKeeperModule::editProductS()
{
    Administrator::editproductdetails();
}

void ShopKeeperModule::viewProductS()
{
    ifstream fin;
    fin.open("Products.txt", ios::in);

    while (!fin.eof())
    {
        fin >> P_ID >> Product_Name >> Product_description >> Size_of_product >> quantity_product;

        if (!fin.eof())
        {
            cout << "THe products are : " << endl;
            cout << P_ID << " " << Product_Name << " " << Product_description << " " << Size_of_product << " " << prize_of_product << " " << quantity_product << endl;
        }
    }
    fin.close();
}

void CustomerModule::Register()
{
    Administrator::addnewcustomer();
}
void CustomerModule::SignIn()
{
    ofstream out;
    out.open("readme1.txt", ios::out);
    string user, pass;
    cout << " Enter UserName : ";
    cin >> user;
    cout << " Enter Password : ";
    while ((c = _getch()) != '\r')
    {

        pass.push_back(c);
        _putch('*');
    }
    cout << endl;
    out << user << endl;
    out << pass;
    out.close();
    int a = 1;
    fstream in;
    in.open("Customer.txt", ios::in);

    in >> C_ID >> First_Name >> Last_Name >> Email >> User_Name1 >> password1 >> Registration_Date >> Gender >> Blood_Group >> Contact_No >> Address >> products_selected >> category_of_products;

    while (!in.eof())

    {
        if (user == User_Name1 && pass == password1)
        {
            cout << " You have Signed In into the System\n";
        }
        else
        {
            cout << " InValid Logins. \n";
        }
        in >> C_ID >> First_Name >> Last_Name >> Email >> User_Name >> password >> Registration_Date >> Gender >> Blood_Group >> Contact_No >> Address >> products_selected >> category_of_products;

    }

    in.close();
}
void CustomerModule::PurchaseAProduct()
{

    cout << "\n\t\t |       All Products     |" << endl << endl;



    ifstream fin;
    fin.open("Products.txt", ios::in);

    while (!fin.eof())
    {
        fin >> P_ID >> Product_Name >> Product_description >> Size_of_product >> prize_of_product >> quantity_product;

        if (!fin.eof())
        {
            cout << "THe products are : " << endl;

            cout << P_ID << " " << Product_Name << " " << Product_description << " " << Size_of_product << " " << prize_of_product << " " << quantity_product << endl;
            P_ID++;

        }

    }







    fin.close();
    int nn, t;
    cout << " Number of Products you want to select : \n";
    cin >> nn;
    cout << " Quantity of Product you want to add in cart : ";
    cin >> t;



    ifstream open("ProductCouter.txt");
    open >> product_counter;
    open.close();

    ifstream in;
    in.open("Products.txt", ios::app);

    string* P_ID = new string[product_counter];
    string* Product_Name = new string[product_counter];
    string* Product_description = new string[product_counter];
    string* Size_of_product = new string[product_counter];
    int* prize_of_product = new int[product_counter];
    int* quantity_product = new int[product_counter];
    int* select_category = new int[product_counter];


    for (int i = 0; i < product_counter; i++)
    {
        in >> P_ID[i];
        in >> Product_Name[i];
        in >> Product_description[i];
        in >> Size_of_product[i];
        in >> prize_of_product[i];
        in >> quantity_product[i];


    }

    string check_P_id;
    cout << "Enter P_id of the product the product you want to select : " << endl;
    cin >> check_P_id;
    ofstream f;
    f.open("Products.txt", ios::app);
    ofstream x;
    x.open("Addtocart.txt", ios::out);



    for (int i = 0; i < product_counter; i++)
    {


        if (P_ID[i] == check_P_id)
        {



            in >> P_ID[i] >> Product_Name[i] >> Product_description[i] >> Size_of_product[i] >> prize_of_product[i] >> quantity_product[i];


            if (!f.eof())
            {

                cout << " The quantity of product you seected is :  " << quantity_product[i] << endl;

                quantity_product[i] = quantity_product[i] - t;
                cout << "After sub " << quantity_product[i] << endl;

                f << P_ID[i] << " " << Product_Name[i] << " " << Product_description[i] << " " << Size_of_product[i] << " " << prize_of_product[i] << " " << quantity_product[i];
                f << endl;
                P_ID++;

                x << P_ID[i] << " " << Product_Name[i] << " " << Product_description[i] << " " << Size_of_product[i] << " " << prize_of_product[i] << " " << quantity_product[i];
                x << endl;

            }

        }


    }


    in.close();
    x.close();


}
void CustomerModule::AddToCart()
{
    ifstream fin;
    fin.open("Addtocart.txt", ios::in);

    while (!fin.eof())
    {
        fin >> P_ID >> Product_Name >> Product_description >> Size_of_product >> prize_of_product >> quantity_product;

        if (!fin.eof())
        {
            cout << " The products you selected are : " << endl;

            cout << P_ID << " " << Product_Name << " " << Product_description << " " << Size_of_product << " " << prize_of_product << " " << quantity_product << endl;
            P_ID++;
        }

    }
    fin.close();

}


void CustomerModule::CheckOut()
{
back8:

    int wlt;
    cout << " Enter amount of money you have in your wallet : ";
    cin >> wlt;
    cout << " Avaliable money in your Wallet : " << wlt << endl;

    ifstream fin;
    fin.open("Addtocart.txt");

    while (!fin.eof())
    {
        fin >> P_ID >> Product_Name >> Product_description >> Size_of_product >> prize_of_product >> quantity_product;

        if (!fin.eof())
        {

            cout << " The prize of product you selected is : ";
            cout << prize_of_product << endl;
            P_ID++;
        }

    }
    fin.close();
    prize_of_product = (prize_of_product * 0.2) + 200;

    cout << " Total Bill of products you selected with Tax(2%) and Delivery Charges(200) is : " << prize_of_product << endl;
    if (wlt < prize_of_product)
    {
        cout << " Not enough cash. \n";
        goto back8;
    }
    else
    {
        cout << "\n\n\t\t THANK YOU FOR SHOPPING \n\n\n\n";

    }


}


