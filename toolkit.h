//usefull pack:{
#if true
    #include <iostream>// for printing
    #include <cmath>// for std::abs
    #include <cstdlib> // for rand(), srand(), RAND_MAX
    #include <chrono>//for the delay function
    #include <thread>//for the delay function
    #include <algorithm> // For std::min
    void delay(int i)
    {
        std::this_thread::sleep_for(std::chrono::milliseconds(i));
    }
    long long millis()
    {
        return std::chrono::duration_cast<std::chrono::milliseconds>(std::chrono::steady_clock::now().time_since_epoch()).count();
    }
    void println() {
        std::cout<<std::endl;
    }
    template<typename T> void println(T input) {
        std::cout<<input<<std::endl;
    }
    template<typename T, typename... Args> void println(T input, Args... other) {
        std::cout<<input;
        println(other...);
    }
    template<typename T> void print(T input) {
        std::cout<<input;
    }
    template<typename T, typename... Args> void print(T input, Args... other) {
        std::cout<<input;
        print(other...);
    }
    void printbin(int input)
    {
        for(int i = 32; i >= 0; i--)
        {
            print((input & (1 << i)) >> i);
        }
        println();
    }
    template<typename T>
    void printarrayhelper(T array, size_t size)
    {
        for(size_t i = 0; i < size; i++)
        {
            println("[",i,"] = ",array[i]);
        }
    }
    template<typename T>
    void printarrayhelper(T array, size_t size, const char* inBetween)
    {
        if(size > 0)
        {
            print(array[0]);
        }
        
        for(size_t i = 1; i < size; i++)
        {
            print(inBetween);
            print(array[i]);
        }
    }
    #define printarray(x) printarrayhelper(x, sizeof(x) / sizeof(x[0]))
    int random(int min, int max)
    {
        return min + (std::rand() % (max - min + 1));
    }
    unsigned long long factorial(int num)
    {
        unsigned long long output = 1;
    
        for(int i = num; i > 0; i--)
        {
            output *= i;
        }
    
        return output;
    }
    bool strcmp1(const char* s1, const char* s2)
    {
        while((*s1 == *s2))
        {
            s1++;
            s2++;

            if(!(bool)(*s1))
            { 
                return true;
            }
        }

        return false;
    }
    
    //the holy grail of printing functions
    template <typename T>
    void debugHelper(int index, const char* funcInput, T input)
    {
    //find the next comma (or the end char)
    while(funcInput[index] != ',' && funcInput[index] != '\0')
    {
        if(funcInput[index] == ' ')
        {
            index++;
            continue;
        }
        print(funcInput[index]);
        index++;
    }
    
    print(" = ");
    println(input);
    
    index++;
    }

    template <typename T, typename... Args>
    void debugHelper(int index, const char* funcInput, T input, Args... other)
    {
    //find the next comma (or the end char)
    while(funcInput[index] != ',' && funcInput[index] != '\0')
    {
        if(funcInput[index] == ' ')
        {
            index++;
            continue;
        }
        print(funcInput[index]);
        index++;
    }
    
    print(" = ",input,"\n");
    
    //skip the comma for next variable
    index++;
    
    debugHelper(index, funcInput, other...);
    }

    #define debug(...)(debugHelper(0, #__VA_ARGS__, __VA_ARGS__))
    #define DEBUG(...)(debugHelper(0, #__VA_ARGS__, __VA_ARGS__))
    #define sizeofarray(x) (sizeof(x)/sizeof(x[0]))
    #define printerror(...) (println("ERROR in file ",__FILE__," in function ",__func__," at line ",__LINE__,", ",__VA_ARGS__))
    #define clearArray(arr, ...) \
    for(int __pAgD67o5 = 0; __pAgD67o5 < sizeofarray(arr); __pAgD67o5++)\
    {\
        arr[__pAgD67o5] = __VA_ARGS__;\
    }
    #define MIN(a, b) ((a<b)?(a):(b))
    #define MAX(a, b) ((a>b)?(a):(b))
    #define LOWERCASE(x) (('A' <= x && x <= 'Z')?('a' - 'A' + x):(x))
    #define UPPERCASE(x) (('a' <= x && x <= 'z')?('A' - 'a' + x):(x))
    #define ISLETTER(x)  ((('a' <= x && x <= 'z')||('A' <= x && x <= 'Z'))?(true):(false))
    long long powi(long base, long exp) {
        long long res = 1;
        for (int i = 0; i < exp; i++) res *= base;
        return res;
    }
#endif//}
