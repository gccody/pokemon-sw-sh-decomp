// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <pia/common/Unk_165e060.h>

namespace nn { namespace pia { struct Unk_165dad0; } }
struct nn::pia::Unk_165dad0 {
    nn::pia::Unk_165e060 Unk_165dbb0(void*, u32, s32, s32, s32);
    nn::pia::Unk_165e060 Unk_165dd40(const void*, u32);
    void Unk_165dd10();
    nn::pia::Unk_165e060 Unk_165de10(u32*);
};
struct Unk_173cb20_Self {
    u64 _0[0x200];
    nn::pia::Unk_165dad0* field_1000;
    u8 _1008[0x8];
    void* field_1010;
    u32 field_1018;
};
PKMN_OFFSET_ASSERT(Unk_173cb20_Self, field_1000, 0x1000);
PKMN_OFFSET_ASSERT(Unk_173cb20_Self, field_1010, 0x1010);
PKMN_OFFSET_ASSERT(Unk_173cb20_Self, field_1018, 0x1018);
struct Unk_17479b0_S0 {
    u64 _0[0x1];
    u8 field_8;
};
PKMN_OFFSET_ASSERT(Unk_17479b0_S0, field_8, 0x8);
struct Unk_17479b0_S1 {
    u64 field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_17479b0_S1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_17479b0_S1, field_8, 0x8);
struct Unk_17479b0_Arg1 {
    u8 field_0;
    u8 _1[0x12];
};
PKMN_OFFSET_ASSERT(Unk_17479b0_Arg1, field_0, 0x0);

// 0x710173cb20
nn::pia::Unk_165e060 Unk_173cb20(void* a0, u64 a1, u32 a2) {
    Unk_173cb20_Self* self = static_cast<Unk_173cb20_Self*>(a0);
    nn::pia::Unk_165e060 l0 = self->field_1000->Unk_165dbb0(self->field_1010, 0x588, 5, 0xc, 5);
    *(&l0) = self->field_1000->Unk_165dd40(reinterpret_cast<const void*>(a1), a2);
    if (l0.m_Value != 0) {
        self->field_1000->Unk_165dd10();
        return l0;
    }
    *(&l0) = self->field_1000->Unk_165de10(&self->field_1018);
    u32 v0 = l0.m_Value;
    self->field_1000->Unk_165dd10();
    if (v0 != 0) {
        return l0;
    }
    if (self->field_1018 < a2) {
        return nn::pia::Unk_165e060Value<0>();
    }
    return nn::pia::Unk_165e060Value<0x6c1b>();
}

// 0x71017479b0
nn::pia::Unk_165e060 Unk_17479b0(u64 a0, void* a1, u32 a2) {
    Unk_17479b0_Arg1* p1_ = static_cast<Unk_17479b0_Arg1*>(a1);
    if (p1_ == nullptr) {
        return nn::pia::Unk_165e060Value<0x10c07>();
    }
    if (a2 < 0x260) {
        return nn::pia::Unk_165e060Value<0x10c07>();
    }
    u64 v0 = 0;
    Unk_17479b0_Arg1* p0 = p1_;
    u64 v1 = 0x68;
    do {
        reinterpret_cast<Unk_17479b0_S0*>(static_cast<u8*>(reinterpret_cast<void*>(a0)) + v0)->field_8 = p0->field_0;
        reinterpret_cast<u16*>(reinterpret_cast<u8*>(reinterpret_cast<void*>(a0)) + 0x28)[v0] = __builtin_bswap16(*reinterpret_cast<u16*>(reinterpret_cast<u8*>(p0) + 0x1));
        Unk_17479b0_S1* p1 = reinterpret_cast<Unk_17479b0_S1*>(static_cast<u8*>(reinterpret_cast<void*>(a0)) + v1);
        p1->field_0 = __builtin_bswap64(*reinterpret_cast<u64*>(reinterpret_cast<u8*>(p0) + 0x3));
        p1->field_8 = __builtin_bswap64(*reinterpret_cast<u64*>(reinterpret_cast<u8*>(p0) + 0xb));
        v0 = v0 + 1;
        p0 = p0 + 1;
        v1 = v1 + 0x10;
    } while (v0 != 0x20);
    return nn::pia::Unk_165e060Value<0>();
}
