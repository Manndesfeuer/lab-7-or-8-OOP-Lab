#include <iostream>
#include <string>
using namespace std;



struct cocktail{
    string name;
    string liquor;
    double price;
};

void print_cocktail(cocktail m){
cout <<"cocktail name: " << m.name << endl;
cout << "liquor: "<< m.liquor << endl;
cout << "price: " << m.price << endl;
}


    int main(){
        cocktail menu[5];

        menu[0].name = "mojito";
        menu[0].liquor = "rum";
        menu[0].price = 12.5;
        
        menu[1].name = "martini";
        menu[1].liquor = "gin";
        menu[1].price = 14.0;

        menu[2].name = "margarita";
        menu[2].liquor = "tequila";
        menu[2].price = 13.5;

        menu[3].name = "old fashioned";
        menu[3].liquor = "whiskey";
        menu[3].price = 15.0;

        menu[4].name = "cosmopolitan";
        menu[4].liquor = "vodka";
        menu[4].price = 12.0;

        for (int i = 0; i < 5; i++){
            print_cocktail (menu[i]);
        }
        
    
        return 0;


    }