// Scope: common
#include <types.h>

#include "gflib3/Unk_5b4370.h"
#include "unsorted/Unk_2771620.h"
#include "unsorted/Unk_597860.h"

// 0x7100596e90
Unk_596e90::Unk_596e90(const Unk_5b4150_Table* table) : field_0(table) {
    if (field_0) {
        const Unk_596e90_Vector* entries = field_0->GetPointer<Unk_596e90_Vector>(6);
        if (entries && entries->size() != 0) {
            field_8.reserve(entries->size());
            for (const Unk_596e90_Offset& it : *entries) {
                Unk_597860 entry(it.Get());
                field_8.emplace(entry.Unk_597920(), entry);
            }
        }
    }
}

// 0x7100597f00
const Unk_597860& Unk_596e90::Unk_597f00(const Unk_5b4150_Name& name) const {
    if (field_0 && field_0->Get<u8>(4, 0) != 0 && !field_8.empty()) {
        auto it = field_8.find(name);
        return it != field_8.end() ? it->second : Unk_597960_get();
    }
    return Unk_597960_get();
}

class Unk_597b80 {
public:
    explicit Unk_597b80(const Unk_5b4150_Table* table);  // 0x7100597b80

    const Unk_5b4150_Table* field_0;
    Unk_2771620_Map<Unk_5b4150_Name, Unk_597970> field_8;
};
PKMN_SIZE_ASSERT(Unk_597b80, 0x60);

// 0x7100597b80
Unk_597b80::Unk_597b80(const Unk_5b4150_Table* table) : field_0(table) {
    if (field_0) {
        const Unk_596e90_Vector* entries = field_0->GetPointer<Unk_596e90_Vector>(6);
        if (entries && entries->size() != 0) {
            field_8.reserve(entries->size());
            for (const Unk_596e90_Offset& it : *entries) {
                Unk_597970 entry(it.Get());
                field_8.emplace(entry.Unk_597b40(), entry);
            }
        }
    }
}

// The whole file.
class Unk_596d40 {
public:
    explicit Unk_596d40(const Unk_5b4150_Table* table);  // 0x7100596d40

    const Unk_5b4150_Table* field_0;
    Unk_596e90 field_8;
    Unk_597b80 field_68;
    Unk_596e90 field_c8;
};
PKMN_SIZE_ASSERT(Unk_596d40, 0x128);

// 0x7100596d40
Unk_596d40::Unk_596d40(const Unk_5b4150_Table* table)
    : field_0(table),
      field_8(field_0 ? field_0->GetPointer<Unk_5b4150_Table>(4) : nullptr),
      field_68(field_0 ? field_0->GetPointer<Unk_5b4150_Table>(6) : nullptr),
      field_c8(field_0 ? field_0->GetPointer<Unk_5b4150_Table>(8) : nullptr) {}

// 0x7100597970
Unk_597970::Unk_597970(const Unk_5b4150_Table* table)
    : field_0(table),
      field_8(""),
      field_28(table ? table->GetPointer<Unk_5b4150_Table>(6) : nullptr),
      field_88(table ? table->GetPointer<Unk_5b4150_Table>(8) : nullptr),
      field_e8(table ? table->GetPointer<Unk_5b4150_Table>(10) : nullptr) {
    if (field_0) {
        const Unk_5b4150_String* name = field_0->GetPointer<Unk_5b4150_String>(4);
        if (name) {
            u64 length = name->field_0;
            const char* str = name->c_str();
            if (length == 0)
                length = strlen(str);
            field_8 = Unk_5b4150_Name(str, length);
        }
    }
}
