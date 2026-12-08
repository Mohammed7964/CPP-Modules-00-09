#include "iter.hpp"

template <typename T>
void printElement(const T& element) {
    std::cout << element << " ";
}

template <typename T>
void incrementElement(T& element) {
    element += 1;
}

int main() {
    std::cout << "--- Test m3a tableau dyal INT ---" << std::endl;
    int intArray[] = {1, 2, 3, 4, 5};
    size_t intLen = sizeof(intArray) / sizeof(intArray[0]);

    std::cout << "Gbel incrementation: ";
    ::iter(intArray, intLen, printElement<int>);
    std::cout << std::endl;

    ::iter(intArray, intLen, incrementElement<int>);

    std::cout << "Be3d incrementation: ";
    ::iter(intArray, intLen, printElement<int>);
    std::cout << std::endl;

    std::cout << "\n--- Test m3a tableau dyal STRING ---" << std::endl;
    std::string strArray[] = {"Hello", "42", "Morocco"};
    size_t strLen = sizeof(strArray) / sizeof(strArray[0]);

    ::iter(strArray, strLen, printElement<std::string>);
    std::cout << std::endl;

    return 0;
}