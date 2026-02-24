// iostream header: input/output ke liye
#include <iostream>

// main() function: program ka entry point
int main() 
{
    // COMPILER ERROR EXAMPLE:
    // Neeche wali line mein ghalti hai:
    // "Hello world" ek string (text) hai aur 125 ek number hai
    // Aap kisi string ko kisi number se divide (/) nahi kar sakte
    // Is wajah se compiler yahan error dega
    std::cout << ("Hello world" / 125)  << std::endl;
    return 0;
} 

