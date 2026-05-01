#include <iostream>
#include "Serializer.hpp"

int main() 
{
    Data d;
    d.id = 80;
    d.name = "Karen";

    Data* originalPtr = &d;

    uintptr_t raw = Serializer::serialize(originalPtr);
    Data* newPtr = Serializer::deserialize(raw);

    std::cout << "-------------------------------------------------" << std::endl;
    std::cout << "Original pointer->name    :  " << originalPtr->name << std::endl;
    std::cout << "Original pointer          :  " << originalPtr << std::endl;
    std::cout << "Serialized (integer)      :  " << raw << std::endl;
    std::cout << "Deserialized pointer->name:  " << newPtr->name << std::endl;
    std::cout << "Deserialized pointer      :  " << newPtr << std::endl;

    if (originalPtr == newPtr &&
        originalPtr->id == newPtr->id &&
        originalPtr->name == newPtr->name)
        std::cout << "[OK] Success: pointer and data match correctly" << std::endl;
    else
        std::cout << "[FAIL] Error: pointer or data mismatch detected" << std::endl;

    std::cout << "-------------------------------------------------" << std::endl;

    uintptr_t raw2 = Serializer::serialize(newPtr);
    Data* finalPtr = Serializer::deserialize(raw2);

    std::cout << "Raw 1 (first integer)     :  " << raw << std::endl;
    std::cout << "Raw 2 (second integer)    :  " << raw2 << std::endl;
    std::cout << "Final pointer->name       :  " << finalPtr->name << std::endl;
    std::cout << "Final pointer address     :  " << finalPtr << std::endl;

    if (raw == raw2 && finalPtr == originalPtr)
        std::cout << "[OK] Success: Chain transformation is consistent" << std::endl;
    else
        std::cout << "[FAIL] Error: Data loss in chain transformation" << std::endl;

    std::cout << "-------------------------------------------------" << std::endl;

    Data* nullPtr = NULL;
    uintptr_t rawNull = Serializer::serialize(nullPtr);
    Data* resultNull = Serializer::deserialize(rawNull);

    std::cout << "Original NULL pointer     :  " << nullPtr << std::endl;
    std::cout << "Serialized NULL (integer) :  " << rawNull << std::endl;
    std::cout << "Deserialized NULL pointer :  " << resultNull << std::endl;

    if (resultNull == NULL)
        std::cout << "[OK] Success: NULL preserved correctly" << std::endl;
    else
        std::cout << "[FAIL] Error: NULL handling failed" << std::endl;

    std::cout << "-------------------------------------------------" << std::endl;

    return (0);
}