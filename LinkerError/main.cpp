// iostream header: input/output ke liye
#include <iostream>

// LINKER ERROR EXAMPLE:
// "extern int x;" ka matlab hai: "x" variable kisi aur file mein define kiya gaya hai
// lekin asal mein koi bhi aur file nahi hai jahan x define ho
// Jab program link hone ki koshish karta hai, linker "x" ko dhundh nahi pata
// Is wajah se "undefined reference to x" jaisa linker error aata hai
extern int x;

// main() function: program ka entry point
int main() {
    
    // "Hello world" screen par print hota hai
    std::cout << "Hello world" << std::endl;
    
    // x ko print karne ki koshish - lekin x ka koi definition nahi hai
    // yahi linker error ki asli wajah hai
    std::cout << x;
    
    return 0;
}

