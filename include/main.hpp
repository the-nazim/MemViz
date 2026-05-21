#ifndef MAIN_H
#define MAIN_H

#include <iostream>
#include <elfio/elfio.hpp>
#include <string>
#include <cstdint>
#include <vector>

using namespace std;

struct SectionInfo {
    string name;
    uint64_t address;
    uint64_t size;
    uint64_t offset;
    uint32_t type;
};


#endif // MAIN_H