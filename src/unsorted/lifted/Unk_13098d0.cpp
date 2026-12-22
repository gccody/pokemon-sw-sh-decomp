// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_23a8100_Self;
struct Unk_13098d0_Local40_18;
struct Unk_13098d0_Local40 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    Unk_13098d0_Local40_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_13098d0_Local40, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_13098d0_Local40, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_13098d0_Local40, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_13098d0_Local40, field_18, 0x18);
struct Unk_13098d0_Local40_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_13098d0_Self {
    u64 _0[0x23];
    void* field_118;
    u8 _120[0x58];
    u8 field_178;
    u8 field_179;
    u8 field_17a;
    u8 field_17b;
};
PKMN_OFFSET_ASSERT(Unk_13098d0_Self, field_118, 0x118);
PKMN_OFFSET_ASSERT(Unk_13098d0_Self, field_178, 0x178);
PKMN_OFFSET_ASSERT(Unk_13098d0_Self, field_179, 0x179);
PKMN_OFFSET_ASSERT(Unk_13098d0_Self, field_17a, 0x17a);
PKMN_OFFSET_ASSERT(Unk_13098d0_Self, field_17b, 0x17b);
struct Unk_13098d0_Local40_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_13098d0_Local40_18, field_48, 0x48);
struct Unk_24ba4f0_Data_0 {
    u64 _0[0x21];
    u8 field_108[0x8];
};
PKMN_OFFSET_ASSERT(Unk_24ba4f0_Data_0, field_108, 0x108);
bool Unk_ea4760(const void*, u64);
void Unk_794330(Unk_23a8100_Self*, const void*);
extern Unk_24ba4f0_Data_0* Unk_24ba4f0;

// 0x71013098d0
bool Unk_13098d0(void* a0) {
    Unk_13098d0_Self* self = static_cast<Unk_13098d0_Self*>(a0);
    if (self->field_178 != 0) {
        return false;
    }
    if (self->field_179 != 0) {
        return true;
    }
    if (self->field_17a != 0) {
        self->field_17a = 0;
        return true;
    }
    if (!Unk_ea4760(static_cast<const void*>(self->field_118), 0x3000000000000)) {
        return false;
    }
    if (self->field_17b == 0) {
        return false;
    }
    Unk_24ba4f0_Data_0* p0 = Unk_24ba4f0;
    Unk_13098d0_Local40 l0;
    l0.field_0 = 0x18b5a49c4b095eea;
    l0.field_8 = reinterpret_cast<u64>("Play_UI_Message");
    void* p1 = p0->field_108;
    l0.field_10 = 0xf;
    l0.field_18 = nullptr;
    Unk_794330(static_cast<Unk_23a8100_Self*>(p1), reinterpret_cast<const void*>(&l0));
    Unk_13098d0_Local40_18* p2 = l0.field_18;
    if (p2 == nullptr) {
        return true;
    }
    reinterpret_cast<Unk_13098d0_Local40_18_48*>(&p2->field_48)->vf3();
    l0.field_18 = nullptr;
    return true;
}
