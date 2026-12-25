// Scope: common
// A battle spot state's rank as four numbers (src/contents/btl_spot/source/
// state/Unk_b1c2d0.cpp fills in the same ones), if there is one. Placeholder
// names: rename once the classes are known.
#include <new>

#include <types.h>

class Unk_23f43c8;
struct Unk_ac1b10_Table;
void* Unk_afc380(Unk_23f43c8*);
void* Unk_abaeb0(void*);
// What a table gives for a value.
u32 Unk_ac1b10(const Unk_ac1b10_Table* table, u32 value);
u32 Unk_ac1c60(const Unk_ac1b10_Table* table, u32 value);
u32 Unk_ac1ce0(const Unk_ac1b10_Table* table, u32 value);
u32 Unk_ac0c60(u64 value);  // capped at 9999999

struct Unk_b24590_Value {
    u32 field_0;
    u32 field_4;
    u32 field_8;
    u32 field_c;
};

// An optional: the flag, then the value, which is made before the flag is set.
struct Unk_b24590_Optional {
    Unk_b24590_Optional() : field_0(false) {}
    Unk_b24590_Optional(const Unk_b24590_Value& value) : field_0(false) {
        ::new (static_cast<void*>(&field_4)) Unk_b24590_Value(value);
        field_0 = true;
    }

    bool field_0;
    Unk_b24590_Value field_4;
};
PKMN_SIZE_ASSERT(Unk_b24590_Optional, 0x14);

struct Unk_b24590_Self {
    u8 _0[0xb8];
    bool field_b8;
    u64 field_c0;
    bool field_c8;
    u8 _c9[0x6f];
    u16 field_138;
};
PKMN_OFFSET_ASSERT(Unk_b24590_Self, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_b24590_Self, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_b24590_Self, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_b24590_Self, field_138, 0x138);

// 0x7100b24590
Unk_b24590_Optional Unk_b24590(void* a0) {
    Unk_b24590_Self* self = static_cast<Unk_b24590_Self*>(a0);
    void* object = Unk_afc380(static_cast<Unk_23f43c8*>(a0));
    if (object == nullptr)
        return {};
    const Unk_ac1b10_Table* table = static_cast<const Unk_ac1b10_Table*>(Unk_abaeb0(object));
    if (table == nullptr || !self->field_c8)
        return {};
    u32 rank = self->field_138;
    Unk_b24590_Value value;
    value.field_0 = Unk_ac1ce0(table, rank);
    value.field_4 = Unk_ac1b10(table, rank) + 1;
    value.field_8 = Unk_ac1c60(table, rank);
    value.field_c = self->field_b8 ? Unk_ac0c60(self->field_c0) : 0;
    return value;
}
