// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <arm_neon.h>
#include <pia/common/Unk_165e060.h>

template <u32 N> struct Unk_Block { u32 words[N / 4]; };
struct Unk_16cb790_Self {
    u64 _0[0x1];
    u8 field_8[0x68];
    struct {
        u32 field_70;
        u32 field_74;
        u32 field_78;
        u32 field_7c;
    };
};
PKMN_OFFSET_ASSERT(Unk_16cb790_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_16cb790_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_16cb790_Self, field_74, 0x74);
PKMN_OFFSET_ASSERT(Unk_16cb790_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_16cb790_Self, field_7c, 0x7c);
struct Unk_16cb790_S0 {
    u32 _0[0x3];
    u32 field_c;
    u8 _10[0x4];
};
PKMN_OFFSET_ASSERT(Unk_16cb790_S0, field_c, 0xc);
nn::pia::Unk_165e060 Unk_165b480_call(void*, u64, u64, void*, u64, void*);

// 0x71016cb790
bool Unk_16cb790(void* a0) {
    Unk_16cb790_Self* self = static_cast<Unk_16cb790_Self*>(a0);
    bool l1;
    nn::pia::Unk_165e060 l0((0));
    void* p0 = &self->field_70;
    void* p1 = self->field_8;
    l1 = false;
    u32 l2;
    l2 = 0;
    *(&l0) = Unk_165b480_call(p1, reinterpret_cast<u64>(p0), 0x10, nullptr, reinterpret_cast<u64>(&l1), &l2);
    if (l0.m_Value != 0) {
        nn::pia::Unk_165e060 l3((0x2c09));
    } else {
        if (l2 == 0x10) {
            u32 v0 = __builtin_bswap32(self->field_70);
            self->field_70 = v0;
            self->field_74 = __builtin_bswap32(self->field_74);
            u32 v1 = v0 - 0x65;
            self->field_78 = __builtin_bswap32(self->field_78);
            self->field_7c = __builtin_bswap32(self->field_7c);
            if (v1 <= 2) {
                Unk_16cb790_S0* p2 = &reinterpret_cast<Unk_16cb790_S0*>(reinterpret_cast<u8*>(self) + 0x5b4)[v1];
                *reinterpret_cast<Unk_Block<0x10>*>(reinterpret_cast<u8*>(p2) + 0x10) = *reinterpret_cast<Unk_Block<0x10>*>(&self->field_70);
                ++p2->field_c;
            }
            return true;
        }
    }
    return false;
}
