#include<iostream>
using namespace std;
int main()
{
    char option;
    float tbill = 0;
    int choice, qty;
    cout<<"----------------WELCOME TO OUR RESTAURANT----------------\n";
    MainMenu:
    cout<<"1. Pakistani Food\n";
    cout<<"2. Fast Food\n";
    cout<<"3. Chinese Food\n";
    cout<<"4. Exit\n";
    cout<<"Please choose Menu: ";
    cin>>choice;
    switch(choice)
    {
        case 1:
            cout<<"You selected Pakistani Food.\n";
            PakFoodMenu:
            cout<<"1. Chicken Biryani - Rs. 350\n";
            cout<<"2. Chicken Karahi - Rs. 1200\n";
            cout<<"3. Nihari - Rs. 400\n";
            cout<<"4. Chicken Pulao - Rs. 300\n";
            cout<<"5. Seekh Kebab - Rs. 250\n";
            cout<<"6. Main Menu\n";
            cout<<"Please select one item: ";
            cin>>choice;
            switch(choice)
            {
                case 1:
                    cout<<"You selected Chicken Biryani.\n";
                    cout<<"Enter quantity: ";
                    cin>>qty;
                    tbill = tbill + qty*350;
                    break;
                case 2:
                    cout<<"You selected Chicken Karahi.\n";
                    cout<<"Enter quantity: ";
                    cin>>qty;
                    tbill = tbill + qty*1200;
                    break;
                case 3:
                    cout<<"You selected Nihari.\n";
                    cout<<"Enter quantity: ";
                    cin>>qty;
                    tbill = tbill+ qty*400;
                    break;
                case 4:
                    cout<<"You selected Chicken Pulao.\n";
                    cout<<"Enter quantity: ";
                    cin>>qty;
                    tbill = tbill + qty*300;
                    break;
                case 5:
                    cout<<"You selected Seekh Kebab.\n";
                    cout<<"Enter quantity: ";
                    cin>>qty;
                    tbill = tbill + qty*250;
                    break;
                case 6:
                    goto MainMenu;
                default:
                    cout<<"Invalid Input.\n";
                    goto PakFoodMenu;
            }
            cout<<"Do you want to add more items? (y/n): ";
            cin>>option;
            if(option=='y')
                goto PakFoodMenu;
            else
                goto MainMenu;
            break;
        case 2:
            cout<<"You selected Fast Food.\n";
            FastFoodCatMenu:
            cout<<"Category Menu:\n";
            cout<<"a. Burgers\n";
            cout<<"b. Shawarma\n";
            cout<<"c. Pasta\n";
            cout<<"d. Sandwich\n";
            cout<<"e. Main Menu\n";
            cout<<"Please select one category: ";
            cin>>option;
            if(option=='a')
            {
                cout<<"You selected Burgers Category.\n";
                BurgerMenu:
                cout<<"1. Zinger Burger - Rs. 440\n";
                cout<<"2. Reggy Burger - Rs. 350\n";
                cout<<"3. Zinger Cheese Burger - Rs. 490\n";
                cout<<"4. Tower Burger - Rs. 690\n";
                cout<<"5. Crunchy Burger - Rs. 570\n";
                cout<<"Please select one item: ";
                cin>>choice;
                switch(choice)
                {
                    case 1:
                        cout<<"You selected Zinger Burger.\n";
                        cout<<"Enter quantity: ";
                        cin>>qty;
                        tbill = tbill + qty*440;
                        break;
                    case 2:
                        cout<<"You selected Reggy Burger.\n";
                        cout<<"Enter quantity: ";
                        cin>>qty;
                        tbill = tbill + qty*350;
                        break;
                    case 3:
                        cout<<"You selected Zinger Cheese Burger.\n";
                        cout<<"Enter quantity: ";
                        cin>>qty;
                        tbill = tbill + qty*490;
                        break;
                    case 4:
                        cout<<"You selected Tower Burger.\n";
                        cout<<"Enter quantity: ";
                        cin>>qty;
                        tbill = tbill + qty*690;
                        break;
                    case 5:
                        cout<<"You selected Crunchy Burger.\n";
                        cout<<"Enter quantity: ";
                        cin>>qty;
                        tbill = tbill + qty*570;
                        break;
                    default:
                        cout<<"Invalid Input.\n";
                        goto BurgerMenu;
                }
                cout<<"Do you want to add more items? (y/n): ";
                cin>>option;
                if(option=='y')
                    goto BurgerMenu;
                else
                    goto FastFoodCatMenu;
            }
            else if(option=='b')
            {
                cout<<"You selected Shawarma Category.\n";
                ShawarmaMenu:
                cout<<"1. Chicken Shawarma - Rs. 200\n";
                cout<<"2. Zinger Shawarma - Rs. 300\n";
                cout<<"3. Cheese Shawarma - Rs. 350\n";
                cout<<"4. Arabian Shawarma - Rs. 400\n";
                cout<<"5. Special Shawarma - Rs. 450\n";
                cout<<"Please select one item: ";
                cin>>choice;
                switch(choice)
                {
                    case 1:
                        cout<<"You selected Chicken Shawarma.\n";
                        cout<<"Enter quantity: ";
                        cin>>qty;
                        tbill = tbill + qty*200;
                        break;
                    case 2:
                        cout<<"You selected Zinger Shawarma.\n";
                        cout<<"Enter quantity: ";
                        cin>>qty;
                        tbill = tbill + qty*300;
                        break;
                    case 3:
                        cout<<"You selected Cheese Shawarma.\n";
                        cout<<"Enter quantity: ";
                        cin>>qty;
                        tbill = tbill + qty*350;
                        break;
                    case 4:
                        cout<<"You selected Arabian Shawarma.\n";
                        cout<<"Enter quantity: ";
                        cin>>qty;
                        tbill = tbill + qty*400;
                        break;
                    case 5:
                        cout<<"You selected Special Shawarma.\n";
                        cout<<"Enter quantity: ";
                        cin>>qty;
                        tbill = tbill + qty*450;
                        break;
                    default:
                        cout<<"Invalid Input.\n";
                        goto ShawarmaMenu;
                }
                cout<<"Do you want to add more items? (y/n): ";
                cin>>option;

                if(option=='y')
                    goto ShawarmaMenu;
                else
                    goto FastFoodCatMenu;
            }
            else if(option=='c')
            {
                cout<<"You selected Pasta Category.\n";
                PastaMenu:
                cout<<"1. Alfredo Pasta - Rs. 450\n";
                cout<<"2. Fajita Pasta - Rs. 500\n";
                cout<<"3. Macaroni Pasta - Rs. 400\n";
                cout<<"4. Chicken Pasta - Rs. 550\n";
                cout<<"5. Creamy Pasta - Rs. 600\n";
                cout<<"Please select one item: ";
                cin>>choice;
                switch(choice)
                {
                    case 1:
                        cout<<"You selected Alfredo Pasta.\n";
                        cout<<"Enter quantity: ";
                        cin>>qty;
                        tbill = tbill + qty*450;
                        break;     
                    case 2:
                        cout<<"You selected Fajita Pasta.\n";
                        cout<<"Enter quantity: ";
                        cin>>qty;
                        tbill = tbill + qty*500;
                        break;
                    case 3:
                        cout<<"You selected Macaroni Pasta.\n";
                        cout<<"Enter quantity: ";
                        cin>>qty;
                        tbill = tbill + qty*400;
                        break;
                    case 4:
                        cout<<"You selected Chicken Pasta.\n";
                        cout<<"Enter quantity: ";
                        cin>>qty;
                        tbill = tbill + qty*550;
                        break;
                    case 5:
                        cout<<"You selected Creamy Pasta.\n";
                        cout<<"Enter quantity: ";
                        cin>>qty;
                        tbill = tbill + qty*600;
                        break;
                    default:
                        cout<<"Invalid Input.\n";
                        goto PastaMenu;
                }
                cout<<"Do you want to add more items? (y/n): ";
                cin>>option;
                if(option=='y')
                    goto PastaMenu;
                else
                    goto FastFoodCatMenu;
            }
            else if(option=='d')
            {
                cout<<"You selected Sandwich Category.\n";
                SandwichMenu:
                cout<<"1. Chicken Sandwich - Rs. 250\n";
                cout<<"2. Club Sandwich - Rs. 350\n";
                cout<<"3. Cheese Sandwich - Rs. 300\n";
                cout<<"4. Grilled Sandwich - Rs. 400\n";
                cout<<"5. Special Sandwich - Rs. 450\n";
                cout<<"Please select one item: ";
                cin>>choice;
                switch(choice)
                {
                    case 1:
                        cout<<"You selected Chicken Sandwich.\n";
                        cout<<"Enter quantity: ";
                        cin>>qty;
                        tbill = tbill + qty*250;
                        break;
                    case 2:
                        cout<<"You selected Club Sandwich.\n";
                        cout<<"Enter quantity: ";
                        cin>>qty;
                        tbill = tbill + qty*350;
                        break;
                    case 3:
                        cout<<"You selected Cheese Sandwich.\n";
                        cout<<"Enter quantity: ";
                        cin>>qty;
                        tbill = tbill + qty*300;
                        break;
                    case 4:
                        cout<<"You selected Grilled Sandwich.\n";
                        cout<<"Enter quantity: ";
                        cin>>qty;
                        tbill = tbill + qty*400;
                        break;
                    case 5:
                        cout<<"You selected Special Sandwich.\n";
                        cout<<"Enter quantity: ";
                        cin>>qty;
                        tbill = tbill + qty*450;
                        break;
                    default:
                        cout<<"Invalid Input.\n";
                        goto SandwichMenu;
                }
                cout<<"Do you want to add more items? (y/n): ";
                cin>>option;
                if(option=='y')
                    goto SandwichMenu;
                else
                    goto FastFoodCatMenu;
            }
            else if(option=='e')
            {
                goto MainMenu;
            }
            else
            {
                cout<<"Invalid Selection.\n";
                goto FastFoodCatMenu;
            }
            break;
        case 3:
            cout<<"You selected Chinese Food.\n";
            ChineseMenu:
            cout<<"1. Chicken Chowmein - Rs. 450\n";
            cout<<"2. Chicken Manchurian - Rs. 550\n";
            cout<<"3. Chicken Fried Rice - Rs. 400\n";
            cout<<"4. Chicken Shashlik - Rs. 600\n";
            cout<<"5. Chicken Chilli Dry - Rs. 650\n";
            cout<<"6. Main Menu\n";
            cout<<"Please select one item: ";
            cin>>choice;
            switch(choice)
            {
                case 1:
                    cout<<"You selected Chicken Chowmein.\n";
                    cout<<"Enter quantity: ";
                    cin>>qty;
                    tbill = tbill + qty*450;
                    break;
                case 2:
                    cout<<"You selected Chicken Manchurian.\n";
                    cout<<"Enter quantity: ";
                    cin>>qty;
                    tbill = tbill + qty*550;
                    break;
                case 3:
                    cout<<"You selected Chicken Fried Rice.\n";
                    cout<<"Enter quantity: ";
                    cin>>qty;
                    tbill = tbill + qty*400;
                    break;
                case 4:
                    cout<<"You selected Chicken Shashlik.\n";
                    cout<<"Enter quantity: ";
                    cin>>qty;
                    tbill = tbill + qty*600;
                    break;
                case 5:
                    cout<<"You selected Chicken Chilli Dry.\n";
                    cout<<"Enter quantity: ";
                    cin>>qty;
                    tbill = tbill + qty*650;
                    break;
                case 6:
                    goto MainMenu;
                default:
                    cout<<"Invalid Input.\n";
                    goto ChineseMenu;
            }
            cout<<"Do you want to add more items? (y/n): ";
            cin>>option;
            if(option=='y')
                goto ChineseMenu;
            else
                goto MainMenu;
            break;
        case 4:
            cout<<"-------------FINAL BILL-------------\n";
            cout<<"Your Total Bill is Rs. "<<tbill<<endl;
            cout<<"Thank you for choosing our Restaurant.\n";
            break;
        default:
            cout<<"Invalid Input. Please enter right choice.\n";
            goto MainMenu;
    }
    return 0;
}

 
