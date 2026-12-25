// Scope: common
//
// Hands the five files of a set, "<name>_<number>", to what loads them.
// Placeholder names: rename once the classes are known.
#include <stdio.h>

#include <types.h>

#include "unsorted/Unk_5e20.h"

struct Unk_c54b90_Name {
    const char* Chars() const { return field_8; }

    u64 field_0;
    const char* field_8;
    u64 field_10;
};
struct Unk_c54b90_Item {
    u8 _0[0xff0];
};
struct Unk_c54b90_Set {
    Unk_c54b90_Item field_0[5];
};
struct Unk_c54b90_Self {
    Unk_c54b90_Set& Set(s32 index) { return index < 2 ? field_a0[index] : field_a0[0]; }

    u8 _0[0xa0];
    Unk_c54b90_Set field_a0[2];
};
PKMN_OFFSET_ASSERT(Unk_c54b90_Self, field_a0, 0xa0);
PKMN_SIZE_ASSERT(Unk_c54b90_Set, 0x4fb0);
Unk_d0c0_String Unk_c54d00(void* a0, void* a1, void* a2);
void Unk_c54db0(u64 a0, const Unk_5e20_Name& name, Unk_c54b90_Item* item);

// A string's name, which keeps the string object.
struct Unk_c54b90_Key {
    explicit Unk_c54b90_Key(const Unk_d0c0_String& str)
        : field_0(Unk_5e20_Hash(str), Unk_5e20_Chars(str), Unk_5e20_Length(str), str) {}
    ~Unk_c54b90_Key() {
        if (field_0.field_18.m_ptr) {
            static_cast<Unk_239a4f8*>(field_0.field_18.m_ptr)->vf4();
            field_0.field_18.m_ptr = nullptr;
        }
    }

    union {
        Unk_5e20_Name field_0;
    };
};

inline Unk_d0c0_String Unk_Join(const char* const& a, const char* b, const char* c) {
    return Unk_c54d00(const_cast<const char**>(&a), const_cast<char*>(b), const_cast<char*>(c));
}

// 0x7100c54b90
void Unk_c54b90(u64 a0, u32 a1, u64 a2, void* a3) {
    char number[8] = {};
    Unk_c54b90_Self* self = reinterpret_cast<Unk_c54b90_Self*>(a0);
    const Unk_c54b90_Name* name = static_cast<const Unk_c54b90_Name*>(a3);
    Unk_c54b90_Set& set = self->Set(a1);
    for (u32 i = 0; i != 5; ++i) {
        snprintf(number, sizeof(number), "%02d", i);
        Unk_d0c0_String str = Unk_Join(name->Chars(), "_", number);
        Unk_c54db0(a2, Unk_c54b90_Key(str).field_0, &set.field_0[i]);
    }
}
