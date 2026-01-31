
#include"Header.h"


int main()
{

    Administrator Adm_obj;
    ShopKeeperModule Shk_obj;
    CustomerModule Cm_obj;

    int choice;
    int i = NULL;


    while (i < 3)
    {
    admin:
        cout << " Choose any option from below.\n";
        cout << "1. Admin\n";
        cout << "2. Shopkeeper\n";
        cout << "3. Customer\n";
        cout << "4. Exit\n";
    back:
        cin >> choice;
        if (choice > 4)
        {
            cout << "Input again " << endl;
            goto back;
        }
        else
            switch (choice)
            {
            case 1:
                system("cls");
                while (i < 11)
                {
                    cout << " Choose any option from below.\n";

                    cout << "1. Sign In\n";
                    cout << "2. Add New Shopkeeper\n";
                    cout << "3. Add New Customer\n";
                    cout << "4. Add New Product\n";
                    cout << "5. Edit Shopkeeper Details\n";
                    cout << "6. Edit Customer Details\n";
                    cout << "7. Edit Product Details\n";
                    cout << "8. Delete Shopkeeper Details\n";
                    cout << "9. Delete Customer  Details\n";
                    cout << "10. Delete Product  Details\n";
                    cout << "11 . Back to main \n";
                    cout << "12. Exit\n";

                Back:
                    cin >> choice;
                    if (choice > 11)
                    {
                        cout << "Input again " << endl;
                        goto Back;
                    }
                    else
                        switch (choice)
                        {

                        case 1:
                            system("cls");
                            Adm_obj.signin();
                            break;

                        case 2:
                            Adm_obj.addnewshopkeeper();
                            break;
                        case 3:
                            Adm_obj.addnewcustomer();
                            break;
                        case 4:
                            Adm_obj.addnewproduct();
                            break;
                        case 5:
                            Adm_obj.editshopkeeperdetails();
                            break;
                        case 6:
                            Adm_obj.editcustomerdetails();
                            break;
                        case 7:
                            Adm_obj.editproductdetails();
                            break;
                        case 8:

                            Adm_obj.deleteshopkeeperdetails();
                            break;
                        case 9:

                            Adm_obj.deletecustomerdetails();
                            break;
                        case 10:
                            Adm_obj.deleteproductdetails();
                            break;
                        case 11:
                            goto admin;
                        case 12:
                            return 0;
                        default:
                            break;
                        }
                }
            case 2:
                while (i < 7)
                {
                    system("cls");
                    cout << " Choose any option from below.\n";

                    cout << "1. Sign Up\n";
                    cout << "2. Sign In\n";
                    cout << "3. Add New Product\n";
                    cout << "4. Edit Product\n";
                    cout << "5. View Product\n";
                    cout << "6. go to main\n";
                    cout << "7. Exit\n";
                back1:
                    cin >> choice;
                    if (choice > 12)
                    {
                        cout << "Input again " << endl;
                        goto back1;
                    }
                    switch (choice)
                    {

                    case 1:
                        Shk_obj.SignUpS();
                        break;
                    case 2:
                        Shk_obj.LogInS();
                        break;
                    case 3:
                        Shk_obj.addNewproductS();
                        break;
                    case 4:
                        Shk_obj.editProductS();
                        break;
                    case 5:
                        Shk_obj.viewProductS();
                        break;
                    case 6:
                        goto admin;
                    case 7:
                        return 0;
                        break;
                    default:
                        break;
                    }
                }
            case 3:
                while (i < 7)
                {
                    cout << " Choose any option from below.\n";

                    cout << "1. Register\n";
                    cout << "2. Sign In\n";
                    cout << "3. Purchase Product\n";
                    cout << "4. Add to cart\n";
                    cout << "5. Checkout\n";
                back2:
                    cin >> choice;
                    if (choice > 7)
                    {
                        cout << "Input again " << endl;
                        goto back2;
                    }
                    switch (choice)
                    {

                    case 1:
                        Cm_obj.Register();
                        break;
                    case 2:
                        Cm_obj.SignIn();
                        break;
                    case 3:
                        Cm_obj.PurchaseAProduct();
                        break;
                    case 4:
                        Cm_obj.AddToCart();
                        break;
                    case 5:
                        Cm_obj.CheckOut();
                        break;
                    case 6:
                        goto admin;
                    case 7:
                        return 0;
                        break;
                    default:
                        break;
                    }
                }
            case 4:
                return 0;
            default:
                break;
            }
    }

    system("pause");
    return 0;
}


