// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

namespace nn { namespace os { struct MutexType; } }
struct Unk_403700_Self_38;
struct Unk_403700_Self_40;
struct Unk_403700_Self {
    u64 _0[0x7];
    Unk_403700_Self_38* field_38;
    Unk_403700_Self_40* field_40;
};
PKMN_OFFSET_ASSERT(Unk_403700_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_403700_Self, field_40, 0x40);
struct Unk_403700_Self_38_8_10 {
    Unk_403700_Self_38_8_10* field_0;
    u8 _8[0x38];
    u64 field_40;
};
PKMN_OFFSET_ASSERT(Unk_403700_Self_38_8_10, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_403700_Self_38_8_10, field_40, 0x40);
struct Unk_403700_Self_40_50 {
    u64 _0[0x3c];
    u8 field_1e0[0xc0];
    u8 field_2a0[0x388];
    u32 field_628;
    u8 _62c[0x4];
    Unk_403700_Self_38_8_10* field_630;
    Unk_403700_Self_38_8_10* field_638;
};
PKMN_OFFSET_ASSERT(Unk_403700_Self_40_50, field_1e0, 0x1e0);
PKMN_OFFSET_ASSERT(Unk_403700_Self_40_50, field_2a0, 0x2a0);
PKMN_OFFSET_ASSERT(Unk_403700_Self_40_50, field_628, 0x628);
PKMN_OFFSET_ASSERT(Unk_403700_Self_40_50, field_630, 0x630);
PKMN_OFFSET_ASSERT(Unk_403700_Self_40_50, field_638, 0x638);
struct Unk_403700_Self_38_8 {
    u64 _0[0x2];
    Unk_403700_Self_38_8_10* field_10;
    u8 _18[0x8];
    u32 field_20;
};
PKMN_OFFSET_ASSERT(Unk_403700_Self_38_8, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_403700_Self_38_8, field_20, 0x20);
struct Unk_403700_Self_38_20 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6(void*, u32, u32);
};
struct Unk_403700_Self_38_18;
struct Unk_403700_S0 {
    u64 _0[0x3];
    Unk_403700_Self_38_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_403700_S0, field_18, 0x18);
struct Unk_403700_Self_38_18_20 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6(void*, u32, u32);
};
struct Unk_403700_Self_40 {
    u64 _0[0xa];
    Unk_403700_Self_40_50* field_50;
};
PKMN_OFFSET_ASSERT(Unk_403700_Self_40, field_50, 0x50);
struct Unk_403700_Self_38 {
    u64 _0[0x1];
    Unk_403700_Self_38_8* field_8;
    u8 _10[0x8];
    Unk_403700_Self_38_18* field_18;
    Unk_403700_Self_38_20* field_20;
};
PKMN_OFFSET_ASSERT(Unk_403700_Self_38, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_403700_Self_38, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_403700_Self_38, field_20, 0x20);
struct Unk_403700_Self_38_18 {
    u64 _0[0x3];
    Unk_403700_Self_38_18* field_18;
    Unk_403700_Self_38_18_20* field_20;
};
PKMN_OFFSET_ASSERT(Unk_403700_Self_38_18, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_403700_Self_38_18, field_20, 0x20);
namespace nn { namespace os { void LockMutex(nn::os::MutexType*); }}
void Unk_3fe9e0(void*, void*);
namespace nn { namespace os { void UnlockMutex(nn::os::MutexType*); }}

// 0x7100403700
void Unk_403700(void* a0, u32 a1) {
    Unk_403700_Self* self = static_cast<Unk_403700_Self*>(a0);
    Unk_403700_Self_40_50* p0 = self->field_40->field_50;
    nn::os::LockMutex(reinterpret_cast<nn::os::MutexType*>(p0->field_1e0));
    Unk_403700_Self_38* p1 = self->field_38;
    self->field_38 = nullptr;
    Unk_403700_Self_38_8* p2 = p1->field_8;
    Unk_403700_Self_38_8_10* p3 = p2->field_10;
    p3->field_40 = 0;
    p3->field_0 = nullptr;
    if (p0->field_638 != nullptr) {
        p0->field_630->field_0 = p3;
    } else {
        p0->field_638 = p3;
    }
    p0->field_630 = p3;
    ++p0->field_628;
    p2->field_10 = nullptr;
    if (a1 != 1 && p2->field_20 != static_cast<u32>(-1)) {
        Unk_3fe9e0(p0->field_2a0, p2);
    }
    nn::os::UnlockMutex(reinterpret_cast<nn::os::MutexType*>(p0->field_1e0));
    if (p1 != nullptr) {
        Unk_403700_Self_38_18* p4 = p1->field_18;
        p1->field_20->vf6(p1, a1, 1);
        if (p4 != nullptr) {
            Unk_403700_Self_38_18* p5 = p4;
            Unk_403700_Self_38_18* p6 = p4;
            do {
                Unk_403700_Self_38_18* p7 = p6->field_18;
                Unk_403700_Self_38_18* p8;
                if (p5 != p6) {
                    static_cast<Unk_403700_S0*>(nullptr)->field_18 = p7;
                    p8 = p5;
                } else {
                    p8 = p7;
                }
                p6->field_20->vf6(p6, a1, 0);
                p5 = p8;
                p6 = p7;
            } while (p6 != nullptr);
            return;
        }
        return;
    }
}
