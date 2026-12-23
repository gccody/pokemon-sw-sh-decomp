// Scope: common
#include <types.h>
namespace nn { namespace os { struct MutexType; } }
struct Unk_4035f0_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8(u64, void*, void*);
};
struct Unk_4035f0_Self_8_10_38;
struct Unk_4035f0_Self_8_10_40;
struct Unk_4035f0_Self_8_10 {
    u64 _0[0x1];
    u8 field_8[0x30];
    Unk_4035f0_Self_8_10_38* field_38;
    Unk_4035f0_Self_8_10_40* field_40;
    u8 field_48;
};
PKMN_OFFSET_ASSERT(Unk_4035f0_Self_8_10, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_4035f0_Self_8_10, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_4035f0_Self_8_10, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_4035f0_Self_8_10, field_48, 0x48);
struct Unk_4035f0_Self_8 {
    u64 _0[0x2];
    Unk_4035f0_Self_8_10* field_10;
    u8 _18[0x8];
    u32 field_20;
};
PKMN_OFFSET_ASSERT(Unk_4035f0_Self_8, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_4035f0_Self_8, field_20, 0x20);
struct Unk_4035f0_Self_8_10_38 {
    u64 _0[0x3];
    u64 field_18;
    Unk_4035f0_Self_8_10_40* field_20;
};
PKMN_OFFSET_ASSERT(Unk_4035f0_Self_8_10_38, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_4035f0_Self_8_10_38, field_20, 0x20);
struct Unk_4035f0_Self_20;
struct Unk_4035f0_Self {
    u64 _0[0x1];
    Unk_4035f0_Self_8* field_8;
    u8 _10[0x10];
    Unk_4035f0_Self_20* field_20;
};
PKMN_OFFSET_ASSERT(Unk_4035f0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_4035f0_Self, field_20, 0x20);
struct Unk_4035f0_Self_8_10_40 {
    u64 _0[0x4];
    u64 field_20;
};
PKMN_OFFSET_ASSERT(Unk_4035f0_Self_8_10_40, field_20, 0x20);
struct Unk_4035f0_Self_20_50;
struct Unk_4035f0_Self_20 {
    u64 _0[0xa];
    Unk_4035f0_Self_20_50* field_50;
};
PKMN_OFFSET_ASSERT(Unk_4035f0_Self_20, field_50, 0x50);
struct Unk_4035f0_Self_20_50 {
    u64 _0[0x3c];
    u8 field_1e0[0xc0];
    u8 field_2a0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_4035f0_Self_20_50, field_1e0, 0x1e0);
PKMN_OFFSET_ASSERT(Unk_4035f0_Self_20_50, field_2a0, 0x2a0);
namespace nn { namespace os { void LockMutex(nn::os::MutexType*); }}
void Unk_3fe9e0(void*, void*);
namespace nn { namespace os { void UnlockMutex(nn::os::MutexType*); }}

// 0x71004035f0
void Unk_4035f0(void* a0, void* a1, bool a2, void* a3) {
    Unk_4035f0_Self* self = static_cast<Unk_4035f0_Self*>(a0);
    Unk_4035f0_Arg1* p1_ = static_cast<Unk_4035f0_Arg1*>(a1);
    u8* p3_ = static_cast<u8*>(a3);
    Unk_4035f0_Self_20_50* p0 = self->field_20->field_50;
    nn::os::LockMutex(reinterpret_cast<nn::os::MutexType*>(p0->field_1e0));
    Unk_4035f0_Self_8* p1 = self->field_8;
    Unk_4035f0_Self_8_10* p2 = p1->field_10;
    if (p2 != nullptr) {
        Unk_4035f0_Self_8_10_38* p3 = p2->field_38;
        if (p3->field_18 == 0 && p3->field_20 == p2->field_40) {
            if (p1->field_20 != static_cast<u32>(-1)) {
                Unk_3fe9e0(p0->field_2a0, p1);
            }
            u8 v0 = *p3_;
            if (a2) {
                if (!(p2->field_48 & 1)) {
                    p1_->vf8(p2->field_40->field_20, p2->field_8, p3_);
                } else {
                    *p3_ = 0;
                }
            }
            p2->field_48 |= 1;
            if (*p3_ != 0 && v0 == 0) {
                *p3_ = 0;
            }
        }
    }
    nn::os::UnlockMutex(reinterpret_cast<nn::os::MutexType*>(p0->field_1e0));
}
