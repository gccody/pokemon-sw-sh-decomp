// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <pia/common/Unk_165e060.h>

struct Unk_165c9b0;
namespace nn { namespace pia { struct Unk_1652c70; } }
struct Unk_166e200_Self_220;
struct Unk_24582a8_0 {
    virtual ~Unk_24582a8_0() {}
    virtual void vf2();
    virtual nn::pia::Unk_165e060 vf3(void*, u32, void*);
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    u8 _8[0x10];
};
struct Unk_24582a8_18 {
    virtual ~Unk_24582a8_18() {}
    virtual void vf2();
    virtual nn::pia::Unk_165e060 vf3(void*, u32, void*);
    virtual void vf4();
    virtual void vf18_5();
    virtual void vf18_6();
    virtual void vf18_7();
};
struct Unk_24582a8 : Unk_24582a8_0, Unk_24582a8_18 {
    virtual nn::pia::Unk_165e060 vf3(void*, u32, void*);
    ~Unk_24582a8();
    u8 _20[0x200];
    Unk_166e200_Self_220* field_220;
};
PKMN_OFFSET_ASSERT(Unk_24582a8, field_220, 0x220);
struct Unk_166e200_Local48;
struct nn::pia::Unk_1652c70 {
    Unk_166e200_Local48 Unk_1652de0(u32*) const;
};
struct Unk_166e200_Local48 {
    Unk_166e200_Local48() {}
    Unk_166e200_Local48(const Unk_166e200_Local48&);
    u64 _0[0x1];
};
struct Unk_166e200_Arg1 {
    u32 _0[0x1];
    u8 field_4;
};
PKMN_OFFSET_ASSERT(Unk_166e200_Arg1, field_4, 0x4);
struct Unk_166e200_Arg3 {
    u8 _0[0xd];
    u8 field_d;
    u8 _e[0x2];
    u8 field_10[0x8];
};
PKMN_OFFSET_ASSERT(Unk_166e200_Arg3, field_d, 0xd);
PKMN_OFFSET_ASSERT(Unk_166e200_Arg3, field_10, 0x10);
struct Unk_166e200_Self_220 {
    u64 _0[0xa];
    u8 field_50[0x8];
};
PKMN_OFFSET_ASSERT(Unk_166e200_Self_220, field_50, 0x50);
bool Unk_1652f90(void*);
void Unk_165c9b0_set(Unk_165c9b0*, u32);
extern "C" void* memcpy(void*, const void*, unsigned long);

// 0x710166e200
nn::pia::Unk_165e060 Unk_24582a8::vf3(void* a0, u32 a1, void* a2) {
    Unk_166e200_Arg1* p1_ = static_cast<Unk_166e200_Arg1*>(a0);
    Unk_166e200_Arg3* p3_ = static_cast<Unk_166e200_Arg3*>(a2);
    if (a1 <= 0xb) {
        return nn::pia::Unk_165e060Value<0x10c07>();
    }
    Unk_166e200_Self_220* p0 = field_220;
    u32 v1;
    if (p0 != nullptr) {
        if (Unk_1652f90(reinterpret_cast<nn::pia::Unk_1652c70*>(p0->field_50))) {
            u8 v0 = p3_->field_d;
            v1 = v0;
        } else {
            u32 l0;
            l0 = 0;
            Unk_166e200_Local48 l1 = reinterpret_cast<nn::pia::Unk_1652c70*>(field_220->field_50)->Unk_1652de0(&l0);
            u32 v2 = l0;
            v1 = v2;
        }
    } else {
        v1 = 0;
    }
    Unk_165c9b0_set(reinterpret_cast<Unk_165c9b0*>(p1_), v1);
    memcpy(&p1_->field_4, reinterpret_cast<const void*>(p3_->field_10), 8);
    p1_->field_4 = p3_->field_d;
    return nn::pia::Unk_165e060Value<0>();
}
