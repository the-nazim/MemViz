#include "../include/main.hpp"

int main(int argc, char** argv) {
    
    ELFIO::elfio reader;

    vector<SectionInfo> sectionsInfo;

    if(!reader.load(argv[1])) {
        cerr << "Can't find or process ELF file " << argv[1] << endl;
        return 1;
    }

    cout << "ELF file loaded successfully!" << endl;

    for(const auto& sec: reader.sections) {
        // cout << "Section: " << sec->get_name() << ":: Type: " << sec->get_type() << ":: Size: " << sec->get_size() << endl;
        sectionsInfo.push_back({
            sec->get_name(),
            sec->get_address(),
            sec->get_size(),
            sec->get_offset(),
            sec->get_type()
        });
    }

    cout << "Section Information:" << endl;
    for (const auto& section_info : sectionsInfo) {
        cout << "Name: " << section_info.name << endl;
        cout << "Address: " << section_info.address << endl;
        cout << "Size: " << section_info.size << endl;
        cout << "Offset: " << section_info.offset << endl;
        cout << "Type: " << section_info.type << endl;
    }

    return 0;
}



