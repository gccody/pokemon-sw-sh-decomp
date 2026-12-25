// Scope: common
// Wwise: the values of an object by their ID, each made at its first use.
// Placeholder names.
#include "Unk_KeyArray.h"

// The array's Set.
void* Unk_314540(void* array, u32 key);

struct Unk_3a7b80;
void Unk_3a7b80_set(Unk_3a7b80* self);
void Unk_3a7d40(void* self, u32 a1, u64 a2, u64 a3);
void Unk_3a7e40(void* self, u32 id);

struct Unk_313c60_Value {
    Unk_313c60_Value() {
        Unk_3a7b80_set(reinterpret_cast<Unk_3a7b80*>(this));
        field_20 = 0;
    }

    u64 _0[3];
    u32 field_18;
    u32 field_1c;
    u32 field_20;
};
PKMN_OFFSET_ASSERT(Unk_313c60_Value, field_20, 0x20);

struct Unk_313c60_Self {
    u8 _0[0xb8];
    Unk_KeyArray<u32, Unk_313c60_Value*> field_b8;
    u8 _c8[0x28];
    u32 field_f0;
};
PKMN_OFFSET_ASSERT(Unk_313c60_Self, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_313c60_Self, field_f0, 0xf0);

// 0x7100313c60: 2 when there is no memory for the value
u32 Unk_313c60(void* a0, u32 key, u32 a2, u64 a3, u64 a4) {
    Unk_313c60_Self* self = static_cast<Unk_313c60_Self*>(a0);
    if (self->field_b8.Exists(key) != nullptr)
        return 1;
    Unk_313c60_Value** value = static_cast<Unk_313c60_Value**>(Unk_314540(&self->field_b8, key));
    if (value == nullptr)
        return 2;
    *value = new (Unk_237e820) Unk_313c60_Value;
    if (*value != nullptr) {
        Unk_3a7d40(*value, a2, a3, a4);
        if (((*value)->field_18 & 0xffff0000) != 0x100000)
            (*value)->field_20 = self->field_f0;
    } else {
        self->field_b8.Unset(key);
    }
    return *value != nullptr ? 1 : 2;
}

// 0x7100313e90: the same with a value read by its ID
u32 Unk_313e90(void* a0, u32 key) {
    Unk_313c60_Self* self = static_cast<Unk_313c60_Self*>(a0);
    Unk_313c60_Value** value = static_cast<Unk_313c60_Value**>(Unk_314540(&self->field_b8, key));
    if (value == nullptr)
        return 2;
    *value = new (Unk_237e820) Unk_313c60_Value;
    if (*value != nullptr)
        Unk_3a7e40(*value, key);
    else
        self->field_b8.Unset(key);
    return *value != nullptr ? 1 : 2;
}
