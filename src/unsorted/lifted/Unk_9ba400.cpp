// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_9ba400_Self_28;
struct Unk_9ba400_Self_258;
struct Unk_9ba400_Self_488;
struct Unk_9ba400_Self_6b8;
struct Unk_9ba400_Self_8e8;
struct Unk_9ba400_Self {
    u64 _0[0x5];
    Unk_9ba400_Self_28* field_28;
    u8 _30[0x108];
    u64 field_138;
    u8 _140[0x10c];
    u16 field_24c;
    u8 _24e[0xa];
    Unk_9ba400_Self_258* field_258;
    u8 _260[0x108];
    u64 field_368;
    u8 _370[0x10c];
    u16 field_47c;
    u8 _47e[0xa];
    Unk_9ba400_Self_488* field_488;
    u8 _490[0x108];
    u64 field_598;
    u8 _5a0[0x10c];
    u16 field_6ac;
    u8 _6ae[0xa];
    Unk_9ba400_Self_6b8* field_6b8;
    u8 _6c0[0x108];
    u64 field_7c8;
    u8 _7d0[0x10c];
    u16 field_8dc;
    u8 _8de[0xa];
    Unk_9ba400_Self_8e8* field_8e8;
    u8 _8f0[0x108];
    u64 field_9f8;
    u8 _a00[0x10c];
    u16 field_b0c;
};
PKMN_OFFSET_ASSERT(Unk_9ba400_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_9ba400_Self, field_138, 0x138);
PKMN_OFFSET_ASSERT(Unk_9ba400_Self, field_24c, 0x24c);
PKMN_OFFSET_ASSERT(Unk_9ba400_Self, field_258, 0x258);
PKMN_OFFSET_ASSERT(Unk_9ba400_Self, field_368, 0x368);
PKMN_OFFSET_ASSERT(Unk_9ba400_Self, field_47c, 0x47c);
PKMN_OFFSET_ASSERT(Unk_9ba400_Self, field_488, 0x488);
PKMN_OFFSET_ASSERT(Unk_9ba400_Self, field_598, 0x598);
PKMN_OFFSET_ASSERT(Unk_9ba400_Self, field_6ac, 0x6ac);
PKMN_OFFSET_ASSERT(Unk_9ba400_Self, field_6b8, 0x6b8);
PKMN_OFFSET_ASSERT(Unk_9ba400_Self, field_7c8, 0x7c8);
PKMN_OFFSET_ASSERT(Unk_9ba400_Self, field_8dc, 0x8dc);
PKMN_OFFSET_ASSERT(Unk_9ba400_Self, field_8e8, 0x8e8);
PKMN_OFFSET_ASSERT(Unk_9ba400_Self, field_9f8, 0x9f8);
PKMN_OFFSET_ASSERT(Unk_9ba400_Self, field_b0c, 0xb0c);
struct Unk_9ba400_Self_8e8 {
    u64 _0[0x2e];
    u8 field_170;
};
PKMN_OFFSET_ASSERT(Unk_9ba400_Self_8e8, field_170, 0x170);
struct Unk_9ba400_Self_6b8 {
    u64 _0[0x2e];
    u8 field_170;
};
PKMN_OFFSET_ASSERT(Unk_9ba400_Self_6b8, field_170, 0x170);
struct Unk_9ba400_Self_488 {
    u64 _0[0x2e];
    u8 field_170;
};
PKMN_OFFSET_ASSERT(Unk_9ba400_Self_488, field_170, 0x170);
struct Unk_9ba400_Self_28 {
    u64 _0[0x2e];
    u8 field_170;
};
PKMN_OFFSET_ASSERT(Unk_9ba400_Self_28, field_170, 0x170);
struct Unk_9ba400_Self_258 {
    u64 _0[0x2e];
    u8 field_170;
};
PKMN_OFFSET_ASSERT(Unk_9ba400_Self_258, field_170, 0x170);

// 0x71009ba400
bool Unk_9ba400(void* a0) {
    Unk_9ba400_Self* self = static_cast<Unk_9ba400_Self*>(a0);
    bool v0;
    if (self->field_24c != 0xea && self->field_138 != 0) {
        Unk_9ba400_Self_28* p0 = self->field_28;
        if (p0 != nullptr) {
            v0 = p0->field_170 != 0;
        } else {
            v0 = false;
        }
    } else {
        v0 = true;
    }
    bool v1;
    if (self->field_47c != 0xea && self->field_368 != 0) {
        Unk_9ba400_Self_258* p1 = self->field_258;
        if (p1 != nullptr) {
            v1 = (v0 & p1->field_170 != 0) != 0;
        } else {
            v1 = false;
        }
    } else {
        v1 = v0;
    }
    bool v2;
    if (self->field_6ac != 0xea && self->field_598 != 0) {
        Unk_9ba400_Self_488* p2 = self->field_488;
        if (p2 != nullptr) {
            v2 = (v1 & p2->field_170 != 0) != 0;
        } else {
            v2 = false;
        }
    } else {
        v2 = v1;
    }
    bool v3;
    if (self->field_8dc != 0xea && self->field_7c8 != 0) {
        Unk_9ba400_Self_6b8* p3 = self->field_6b8;
        if (p3 != nullptr) {
            v3 = (v2 & p3->field_170 != 0) != 0;
        } else {
            v3 = false;
        }
    } else {
        v3 = v2;
    }
    if (self->field_b0c == 0xea) {
        return v3;
    }
    if (self->field_9f8 == 0) {
        return v3;
    }
    Unk_9ba400_Self_8e8* p4 = self->field_8e8;
    if (p4 != nullptr) {
        return (v3 & p4->field_170 != 0) != 0;
    }
    return false;
}
