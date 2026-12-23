// Scope: common
#include "unsorted/Unk_597860.h"

// 0x7100597860
Unk_597860::Unk_597860(const Unk_5b4150_Table* table) : field_0(table) {
    const Unk_5b4150_String* name = field_0->GetPointer<Unk_5b4150_String>(4);
    field_8 = Unk_5b4150_Name(name->c_str());
}

// 0x7100597920
const Unk_5b4150_Name& Unk_597860::Unk_597920() const {
    return field_8;
}

// 0x7100597b40
const Unk_5b4150_Name& Unk_597970::Unk_597b40() const {
    return field_8;
}

// 0x71005e09f0
Unk_597970::~Unk_597970() {}
