#include <iostream>
#include <elfio/elfio.hpp>

using namespace std;

int main(int argc, char** argv) {
    
    ELFIO::elfio reader;

    if(!reader.load(argv[1])) {
        cerr << "Can't find or process ELF file " << argv[1] << endl;
        return 1;
    }

    cout << "ELF file loaded successfully!" << endl;

    return 0;
}



