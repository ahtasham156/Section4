// iostream header file ko include kiya gaya hai taake hum cin aur cout use kar sakein
// (cin = keyboard se input lena, cout = screen par output dikhana)
#include <iostream>

// main() function: yeh C++ program ka starting point hota hai
// Program yahan se execute hona shuru hota hai
int main() 
{
    // int: integer (poora adad) type ka variable declare kiya
    // favorite_number: iska naam hai jisme user ka number store hoga
    int favorite_number;
    
    // cout: screen par message print karta hai
    // "<<" operator se message bheja jata hai cout ko
    std::cout << "Enter your favorite number between 1 and 100: ";
    
    // cin: keyboard se user ka input leta hai
    // ">>" operator se input favorite_number variable mein store hota hai
    std::cin >> favorite_number;
    
    // endl: line end karta hai (cursor agli line par chala jata hai)
    std::cout << "Amazing!! That's my favorite number too!" << std::endl;
    
    // return 0: program successfully complete hone ka signal hai
    return 0;
}
