// #include <iostream>
// using namespace std;
// class ShallowCopy {
// public:
//     int* data;

//     ShallowCopy(int value) {
//         data = new int(value);
//     }

//     // Shallow copy constructor
//     ShallowCopy(const ShallowCopy& other) {
//         data = other.data; // Shallow copy: copy pointer, not the data
//     }

//     ~ShallowCopy() {
//         cout<<"Called"<<endl;
//         delete data; // Dangerous if two objects share the same pointer
//     }
// };

// int main() {
//     ShallowCopy obj1(10);
//     ShallowCopy obj2 = obj1; // Shallow copy

//     std::cout << "obj1 data: " << *obj1.data << std::endl;
//     obj1.~ShallowCopy(); // so shallow copy gives some garbage
//     std::cout << "obj2 data: " << *obj2.data << std::endl;

//     // Both obj1 and obj2 point to the same memory location
//     // Destructor of obj1 will delete the memory, causing undefined behavior when obj2's destructor tries to delete the same memory

//     return 0;
// }
#include <iostream>
using namespace std;
class DeepCopy {
public:
    int* data;

    DeepCopy(int value) {
        data = new int(value);
    }

    // Deep copy constructor
    DeepCopy(const DeepCopy& other) {
        data = new int(*other.data); // Deep copy: create a new copy of the data
    }

    ~DeepCopy() {
        cout<<"Called"<<endl;
        delete data; // Safe: each object manages its own memory
    }
};

int main() {
    DeepCopy obj1(10);
    DeepCopy obj2 = obj1; // Deep copy

    std::cout << "obj1 data: " << *obj1.data << std::endl;
    obj1.~DeepCopy(); // here data value does not change
    std::cout << "obj2 data: " << *obj2.data << std::endl;

    // obj1 and obj2 point to different memory locations
    // Safe: destructors of obj1 and obj2 will independently manage their own memory

    return 0;
}
