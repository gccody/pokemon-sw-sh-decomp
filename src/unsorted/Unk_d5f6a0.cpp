// Scope: common
// The hash of an object's script file: its name from the field's table of names, between
// "script/" and ".dat". Placeholder names: rename once the classes are known.
#include <types.h>

#include "unsorted/Unk_5e7640.h"

// The field's data the manager holds at +0x90: its table of names.
class Unk_d5f6a0_Field90 : public Unk_239a418 {
public:
    u8 _60[0x608];
    const Unk_239a660* field_668;
};
PKMN_OFFSET_ASSERT(Unk_d5f6a0_Field90, field_668, 0x668);

struct Unk_24ba5a8_Type {
    u8 _0[0x90];
    Unk_239a418_Ref<Unk_d5f6a0_Field90> field_90;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Type, field_90, 0x90);
extern Unk_24ba5a8_Type* Unk_24ba5a8;

struct Unk_d5f6a0_Self {
    u8 _0[0x390];
    u64 field_390;
    u8 _398[0x2c8];
    u64 field_660;
};
PKMN_OFFSET_ASSERT(Unk_d5f6a0_Self, field_390, 0x390);
PKMN_OFFSET_ASSERT(Unk_d5f6a0_Self, field_660, 0x660);

// The three texts one after the other.
Unk_5e7640_String Unk_d5fac0(void*, void*, void*);

inline Unk_5e7640_String Unk_NameOf(const void* object, const u64& hash) {
    const Unk_239a660* table = static_cast<const Unk_d5f6a0_Field90*>(object)->field_668;
    const Unk_5cfaf0_Name& key = reinterpret_cast<const Unk_5cfaf0_Name&>(hash);
    return table != nullptr ? table->Unk_5e7a30(key) : Unk_5e7640_String::Empty();
}

// The name's string is let go of before the file is looked for.
static Unk_5cfaf0_Name Unk_FileNameOf(const Unk_d5f6a0_Self* self,
                                      const Unk_d5f6a0_Field90* fields) {
    return reinterpret_cast<const Unk_d0c0_String&>(
               static_cast<const Unk_5e7640_String&>(
                   Unk_NameOf(fields, static_cast<u64>(self->field_390))))
        .Unk_5cfaf0();
}

// 0x7100d5f6a0
void Unk_d5f6a0(void* a0) {
    Unk_d5f6a0_Self* self = static_cast<Unk_d5f6a0_Self*>(a0);
    Unk_239a418_Ref<Unk_d5f6a0_Field90> fields(Unk_24ba5a8->field_90);
    Unk_5cfaf0_Name name = Unk_FileNameOf(self, fields.m_ptr);
    self->field_660 =
        Unk_d5fac0(const_cast<char*>("script/"), &name, const_cast<char*>(".dat")).Hash();
}
