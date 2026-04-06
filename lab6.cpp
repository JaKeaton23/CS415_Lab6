#include <iostream>
#include <cstring>
#include <vector>
using namespace std;

// ============================================================
// Part 1: Primitive Data Types
// ============================================================
void part1_primitives() {
    cout << "=== Part 1: Primitive Data Types ===" << endl;

    int    a    = 10;
    float  b    = 3.14f;
    double c    = 3.1415926535;
    bool   flag = true;
    char   ch   = 'A';

    cout << "int:    " << a    << "  (size: " << sizeof(a)    << " bytes)" << endl;
    cout << "float:  " << b    << "  (size: " << sizeof(b)    << " bytes)" << endl;
    cout << "double: " << c    << "  (size: " << sizeof(c)    << " bytes)" << endl;
    cout << "bool:   " << flag << "   (size: " << sizeof(flag) << " byte)"  << endl;
    cout << "char:   " << ch   << "   (size: " << sizeof(ch)   << " byte)"  << endl;
    cout << endl;
}

// ============================================================
// Part 2: Strings and Memory
// ============================================================
void part2_strings() {
    cout << "=== Part 2: Strings and Memory ===" << endl;

    // C-style strings
    char str1[] = "Hello";
    char str2[20];
    strcpy(str2, str1);
    strcat(str2, " World");
    cout << "C-style string: " << str2 << endl;

    // std::string (heap-allocated, managed)
    string s = "Hello";
    s += " World";
    cout << "std::string:    " << s << endl;
    cout << endl;
}

// ============================================================
// Part 3A: Static Arrays
// ============================================================
void part3a_static_arrays() {
    cout << "=== Part 3A: Static Arrays ===" << endl;

    int arr[] = {1, 2, 3, 4, 5};
    int len   = sizeof(arr) / sizeof(arr[0]);

    cout << "Elements: ";
    for (int i = 0; i < len; i++) cout << arr[i] << " ";
    cout << endl;
    cout << "Total size: " << sizeof(arr) << " bytes" << endl;
    cout << "Base address: " << arr << endl;
    cout << endl;
}

// ============================================================
// Part 3B: Dynamic Arrays
// ============================================================
void part3b_dynamic_arrays() {
    cout << "=== Part 3B: Dynamic Arrays ===" << endl;

    // Heap allocation — must manually delete[]
    int* dynArr = new int[5]{10, 20, 30, 40, 50};
    cout << "Heap array: ";
    for (int i = 0; i < 5; i++) cout << dynArr[i] << " ";
    cout << endl;
    delete[] dynArr;   // Free heap memory

    // std::vector (preferred modern approach)
    vector<int> v = {1, 2, 3};
    v.push_back(4);
    v.push_back(5);
    cout << "Vector:     ";
    for (int x : v) cout << x << " ";
    cout << endl;
    cout << endl;
}

// ============================================================
// Part 4: Structs
// ============================================================
struct Point {
    int   x;
    int   y;
    float z;
};

void part4_structs() {
    cout << "=== Part 4: Structs ===" << endl;

    Point p = {3, 7, 1.5f};
    cout << "Point { x=" << p.x << ", y=" << p.y << ", z=" << p.z << " }" << endl;
    cout << "sizeof(Point): " << sizeof(Point) << " bytes" << endl;
    cout << "Address of p.x: " << &p.x << endl;
    cout << "Address of p.y: " << &p.y << endl;
    cout << "Address of p.z: " << &p.z << endl;
    cout << endl;
}

// ============================================================
// Part 5: Pointers and References
// ============================================================
void part5_pointers() {
    cout << "=== Part 5: Pointers and References ===" << endl;

    int  value = 42;
    int* ptr   = &value;    // Pointer — stores address
    int& ref   = value;     // Reference — alias

    cout << "value  = " << value  << endl;
    cout << "*ptr   = " << *ptr   << " (dereferenced)" << endl;
    cout << " ptr   = " << ptr    << " (address stored)" << endl;
    cout << " ref   = " << ref    << " (alias)" << endl;

    *ptr = 100;
    cout << "After *ptr = 100, value = " << value << endl;
    cout << endl;
}

// ============================================================
// Part 6: Memory Layout and Safety Issues
// ============================================================
void part6_memory_layout() {
    cout << "=== Part 6: Memory Layout ===" << endl;

    int arr[3] = {10, 20, 30};
    cout << "arr[0] addr: " << &arr[0] << "  value: " << arr[0] << endl;
    cout << "arr[1] addr: " << &arr[1] << "  value: " << arr[1] << endl;
    cout << "arr[2] addr: " << &arr[2] << "  value: " << arr[2] << endl;

    // Dangling pointer demonstration (access before delete to show the pattern)
    int* dp = new int(10);
    cout << "\nBefore delete: *dp = " << *dp << endl;
    delete dp;
    // NOTE: Accessing *dp after delete is Undefined Behavior — DO NOT do in prod
    cout << "Pointer deleted (dangling ptr risk demonstrated — not dereferenced)" << endl;
    cout << endl;
}

// ============================================================
// Challenge Question 2: Floating-Point Precision Loss
// ============================================================
void challenge_precision() {
    cout << "=== Challenge 2: Float Precision Loss ===" << endl;

    float large = 1e10f;
    float small  = 1.0f;
    float result = large + small;

    cout << "large          = " << large  << endl;
    cout << "small          = " << small  << endl;
    cout << "large + small  = " << result << endl;
    cout << "Equal to large? " << (result == large ? "YES — precision lost!" : "No") << endl;
    cout << endl;
}

// ============================================================
// Challenge Question 3: Out-of-Bounds Access (C++)
// ============================================================
void challenge_oob() {
    cout << "=== Challenge 3: Out-of-Bounds (C++) ===" << endl;
    int arr[5] = {1, 2, 3, 4, 5};
    // arr[10] is undefined behavior — may crash or return garbage value
    cout << "arr[4] (valid)  = " << arr[4]  << endl;
    // Uncomment the next line to observe UB (crash or garbage value):
    // cout << "arr[10] (UB)  = " << arr[10] << endl;
    cout << "arr[10] would be Undefined Behavior — commented out for safety." << endl;
    cout << endl;
}

// ============================================================
// main
// ============================================================
int main() {
    part1_primitives();
    part2_strings();
    part3a_static_arrays();
    part3b_dynamic_arrays();
    part4_structs();
    part5_pointers();
    part6_memory_layout();
    challenge_precision();
    challenge_oob();
    return 0;
}
