// Scope: common
//
// What differs between two entries of a Pokémon (0x7100fb6650). Placeholder names: rename once the
// classes are known.
#include <types.h>

struct Unk_67bdc0;
bool Unk_67bd90(void*, void*);
u32 Unk_67bdc0_getField7a(const Unk_67bdc0*);
bool Unk_12f9fc0(void*, void*);

struct Unk_fb6650_Self {
    void* field_0;
    u8 field_8;
    u8 field_9;
    u16 field_a;
    u8 field_c[0x1c];
    u8 field_28;
};
PKMN_OFFSET_ASSERT(Unk_fb6650_Self, field_28, 0x28);

struct Unk_fb6650_Result {
    u8 field_0;
    bool field_1;
    u8 field_2;
};

// NON_MATCHING: whether the entry differs is an `or` of two bits here, a select (`csinc`) in the
// original.
// 0x7100fb6650
bool Unk_fb6650(void* a0, void* a1, void* a2) {
    Unk_fb6650_Self* self = static_cast<Unk_fb6650_Self*>(a0);
    Unk_fb6650_Self* from = static_cast<Unk_fb6650_Self*>(a1);
    Unk_fb6650_Result* result = static_cast<Unk_fb6650_Result*>(a2);
    bool other;
    u8 kind;
    if (Unk_67bd90(self->field_0, from->field_0) && self->field_8 == from->field_8 &&
        self->field_9 == from->field_9 && self->field_a == from->field_a) {
        other = false;
        kind = 0;
    } else {
        kind = Unk_67bdc0_getField7a(static_cast<const Unk_67bdc0*>(from->field_0)) != 0 ? 2 : 1;
        other = true;
    }
    bool moves = !Unk_12f9fc0(&self->field_c, &from->field_c);
    u8 x = self->field_28;
    u8 y = from->field_28;
    bool differs = other | moves | (x != y);
    if (result != nullptr) {
        result->field_0 = kind;
        result->field_2 = x ^ y;
        result->field_1 = static_cast<u8>(moves ? 1 : other);
    }
    return differs;
}
