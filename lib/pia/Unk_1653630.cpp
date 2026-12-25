// Scope: common
#include <types.h>
#include <pia/common/Unk_165e060.h>
struct Unk_165c9b0;
struct Unk_165c9e0;
namespace nn { namespace pia { struct Unk_1652c70; } }
struct Unk_1653630_Local58 {
    u32 field_0;
};
PKMN_OFFSET_ASSERT(Unk_1653630_Local58, field_0, 0x0);
struct nn::pia::Unk_1652c70 {
    nn::pia::Unk_165e060 Unk_1652de0(u32*) const;
    u64 _0[0x1];
    u8 field_8[0x4];
    u8 field_c[0xc];
    u16 field_18;
};
PKMN_OFFSET_ASSERT(nn::pia::Unk_1652c70, field_8, 0x8);
PKMN_OFFSET_ASSERT(nn::pia::Unk_1652c70, field_c, 0xc);
PKMN_OFFSET_ASSERT(nn::pia::Unk_1652c70, field_18, 0x18);
struct Unk_1653630_Arg1 {
    u32 _0[0x1];
    u8 field_4[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1653630_Arg1, field_4, 0x4);
extern "C" int memcmp(const void*, const void*, unsigned long);
void Unk_165c9b0_set(Unk_165c9b0*, u32);
void Unk_165c9e0_set(Unk_165c9e0*, u32);
extern u8 Unk_1f3f374 __attribute__((visibility("hidden")));

// 0x7101653630
nn::pia::Unk_165e060 Unk_1653630(void* a0, void* a1, void* a2, u32 a3) {
    Unk_1653630_Arg1* p1_ = static_cast<Unk_1653630_Arg1*>(a1);
    u32* p2_ = static_cast<u32*>(a2);
    if (p1_ == nullptr) {
        return nn::pia::Unk_165e060Value<0x10c07>();
    }
    if (p2_ == nullptr) {
        return nn::pia::Unk_165e060Value<0x10c07>();
    }
    if (a3 <= 5) {
        return nn::pia::Unk_165e060Value<0x10c07>();
    }
    Unk_1653630_Local58 l0;
    l0.field_0 = 0;
    s32 r0 = memcmp(reinterpret_cast<const void*>(static_cast<nn::pia::Unk_1652c70*>(a0)->field_8), reinterpret_cast<const void*>(&Unk_1f3f374), 0x10);
    u32 v0;
    if (r0 == 0 || (memcmp(reinterpret_cast<const void*>(static_cast<nn::pia::Unk_1652c70*>(a0)->field_8), reinterpret_cast<const void*>(&Unk_1f3f374), 0x10) != 0 && memcmp(reinterpret_cast<const void*>(static_cast<nn::pia::Unk_1652c70*>(a0)->field_c), reinterpret_cast<const void*>(&Unk_1f3f374), 0xc) != 0)) {
        l0.field_0 = 0;
        v0 = 0;
    } else {
        {
            nn::pia::Unk_165e060 l1 = static_cast<nn::pia::Unk_1652c70*>(a0)->Unk_1652de0(reinterpret_cast<u32*>(&l0));
        }
        u32 v1 = l0.field_0;
        v0 = v1;
    }
    Unk_165c9b0_set(reinterpret_cast<Unk_165c9b0*>(p1_), v0);
    Unk_165c9e0_set(reinterpret_cast<Unk_165c9e0*>(p1_->field_4), static_cast<nn::pia::Unk_1652c70*>(a0)->field_18);
    s32 r1 = memcmp(reinterpret_cast<const void*>(static_cast<nn::pia::Unk_1652c70*>(a0)->field_8), reinterpret_cast<const void*>(&Unk_1f3f374), 0x10);
    if (r1 != 0 && memcmp(reinterpret_cast<const void*>(static_cast<nn::pia::Unk_1652c70*>(a0)->field_8), reinterpret_cast<const void*>(&Unk_1f3f374), 0x10) != 0) {
        memcmp(reinterpret_cast<const void*>(static_cast<nn::pia::Unk_1652c70*>(a0)->field_c), reinterpret_cast<const void*>(&Unk_1f3f374), 0xc);
    }
    *p2_ = 6;
    return nn::pia::Unk_165e060Value<0>();
}
