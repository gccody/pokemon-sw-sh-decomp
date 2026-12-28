// Scope: common
// The constructor of a class (vtable 0x710239a730) that keeps a copy of a key. Its destructor is in
// src/unsorted/lifted/Unk_5e8aa0.cpp. Placeholder names: rename once the classes are known.
#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_d0c0.h"

// A pointer and a name. The pointer is a reference when the name has characters.
struct Unk_5e85f0_Key {
    Unk_5e85f0_Key() : field_0(), field_28(0) {}

    void Set(const Unk_5e85f0_Key& other) {
        field_8 = other.field_8;
        field_28 = other.field_28;
        if (other.field_8.field_10 != 0)
            field_0 = other.field_0;
        else
            field_0.m_ptr = other.field_0.m_ptr;
    }

    Unk_239a418_Ref<Unk_239a418> field_0;
    Unk_5cfaf0_Name field_8;
    u32 field_28;
};
PKMN_OFFSET_ASSERT(Unk_5e85f0_Key, field_28, 0x28);
PKMN_SIZE_ASSERT(Unk_5e85f0_Key, 0x30);

class Unk_239a720 : public Unk_239a418 {
public:
    Unk_239a720(void* key, u64 a2, bool a3);
    ~Unk_239a720() override;
    const Unk_239a418_Type* vf_type() override;

    Unk_5e85f0_Key field_60;
    u64 field_90;
    u64 field_98;
    u64 field_a0;
    bool field_a8;
    bool field_a9;
};
PKMN_OFFSET_ASSERT(Unk_239a720, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_239a720, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_239a720, field_a9, 0xa9);
PKMN_SIZE_ASSERT(Unk_239a720, 0xb0);

// 0x71005e85f0
Unk_239a720::Unk_239a720(void* key, u64 a2, bool a3) {
    field_60.Set(*static_cast<const Unk_5e85f0_Key*>(key));
    field_98 = a2;
    field_a0 = 0;
    field_a8 = a3;
    field_a9 = false;
}
