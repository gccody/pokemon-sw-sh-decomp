// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_23cd6f8_Value;
struct Unk_abb0b0;
template <typename>
struct Unk_23cd6f8_Optional;
template <u32 N>
struct Unk_Block {
    u32 words[N / 4];
};
struct Unk_b166d0_Self_18 {
    u32 _0[0x15];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_b166d0_Self_18, field_54, 0x54);
struct Unk_b166d0_Local48 {
    u8 field_0;
    u8 _1[0x3];
    u8 field_4[0x14];
};
PKMN_OFFSET_ASSERT(Unk_b166d0_Local48, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_b166d0_Local48, field_4, 0x4);
struct Unk_b166d0_Self_0 {
    u32 _0[0x23];
    u8 field_8c;
    u8 _8d[0x3];
    u32 field_90;
    u8 _94[0x8fc];
    struct {
        u8 field_990[0x10];
    };
};
PKMN_OFFSET_ASSERT(Unk_b166d0_Self_0, field_8c, 0x8c);
PKMN_OFFSET_ASSERT(Unk_b166d0_Self_0, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_b166d0_Self_0, field_990, 0x990);
struct Unk_b166d0_Self {
    Unk_b166d0_Self_0* field_0;
    u32 field_8;
    u8 _c[0x4];
    void* field_10;
    Unk_b166d0_Self_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_b166d0_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_b166d0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_b166d0_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_b166d0_Self, field_18, 0x18);
void Unk_abb710(Unk_abb0b0*, const Unk_23cd6f8_Optional<Unk_23cd6f8_Value>&);

// 0x7100b166d0
void Unk_b166d0(void* a0) {
    Unk_b166d0_Self* self = static_cast<Unk_b166d0_Self*>(a0);
    Unk_b166d0_Self_18* p0 = self->field_18;
    if (p0 == nullptr) {
        return;
    }
    Unk_b166d0_Self_0* p1 = self->field_0;
    if (__atomic_load_n(&p0->field_54, __ATOMIC_ACQUIRE) == 0) {
        return;
    }
    void* p2 = self->field_10;
    Unk_b166d0_Local48 l0;
    *reinterpret_cast<Unk_Block<0x10>*>(l0.field_4) =
        *reinterpret_cast<Unk_Block<0x10>*>(p1->field_990);
    l0.field_0 = 1;
    Unk_abb710(static_cast<Unk_abb0b0*>(p2),
               *reinterpret_cast<Unk_23cd6f8_Optional<Unk_23cd6f8_Value>*>(&l0));
    if (l0.field_0 != 0) {
        l0.field_0 = 0;
    }
    p1->field_90 = self->field_8;
    p1->field_8c = 1;
}
