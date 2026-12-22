// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <arm_neon.h>
#include <string.h>

namespace nn { namespace os { struct MutexType; } }
struct Unk_401780_Arg1_b0;
struct Unk_401780_Self_638;
struct Unk_401780_Self {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual Unk_401780_Arg1_b0* vf10();
    u8 _8[0x1d8];
    u8 field_1e0[0xc0];
    u8 field_2a0[0x388];
    u32 field_628;
    u8 _62c[0x4];
    u8 field_630[0x8];
    Unk_401780_Self_638* field_638;
};
PKMN_OFFSET_ASSERT(Unk_401780_Self, field_1e0, 0x1e0);
PKMN_OFFSET_ASSERT(Unk_401780_Self, field_2a0, 0x2a0);
PKMN_OFFSET_ASSERT(Unk_401780_Self, field_628, 0x628);
PKMN_OFFSET_ASSERT(Unk_401780_Self, field_630, 0x630);
PKMN_OFFSET_ASSERT(Unk_401780_Self, field_638, 0x638);
struct Unk_401780_Arg1;
struct Unk_401780_Self_638 {
    Unk_401780_Self_638* field_0;
    u64 field_8;
    u32 field_10;
    u32 field_14;
    u64 field_18;
    u64 field_20;
    Unk_401780_Self_638* field_28;
    u64 field_30;
    Unk_401780_Arg1_b0* field_38;
    Unk_401780_Arg1* field_40;
    union { u8 field_48; struct { u8 field_48_0 : 2, : 6; }; };
};
PKMN_OFFSET_ASSERT(Unk_401780_Self_638, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_401780_Self_638, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_401780_Self_638, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_401780_Self_638, field_14, 0x14);
PKMN_OFFSET_ASSERT(Unk_401780_Self_638, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_401780_Self_638, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_401780_Self_638, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_401780_Self_638, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_401780_Self_638, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_401780_Self_638, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_401780_Self_638, field_48, 0x48);
struct Unk_401780_Arg2 {
    u64 _0[0x1];
    u64 field_8;
    Unk_401780_Self_638* field_10;
};
PKMN_OFFSET_ASSERT(Unk_401780_Arg2, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_401780_Arg2, field_10, 0x10);
struct Unk_401780_Arg1_b0 {
    Unk_401780_Arg1_b0* field_0;
    Unk_401780_Arg2* field_8;
    u32 field_10;
    union { u8 field_14; struct { u8 field_14_0 : 3, : 5; }; };
    u8 _15[0x3];
    Unk_401780_Arg1_b0* field_18;
    Unk_401780_Arg1* field_20;
};
PKMN_OFFSET_ASSERT(Unk_401780_Arg1_b0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_401780_Arg1_b0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_401780_Arg1_b0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_401780_Arg1_b0, field_14, 0x14);
PKMN_OFFSET_ASSERT(Unk_401780_Arg1_b0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_401780_Arg1_b0, field_20, 0x20);
struct Unk_401780_Arg1_20;
struct Unk_401780_Arg1 {
    u64 _0[0x4];
    Unk_401780_Arg1_20* field_20;
    u8 _28[0x38];
    u32 field_60;
    u8 _64[0x4c];
    Unk_401780_Arg1_b0* field_b0;
    u64 field_b8;
};
PKMN_OFFSET_ASSERT(Unk_401780_Arg1, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_401780_Arg1, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_401780_Arg1, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_401780_Arg1, field_b8, 0xb8);
struct Unk_401780_Arg1_20 {
    u64 _0[0x1];
    u32 field_8;
};
PKMN_OFFSET_ASSERT(Unk_401780_Arg1_20, field_8, 0x8);
namespace nn { namespace os { void LockMutex(nn::os::MutexType*); }}
void Unk_3ff180(u64, void*, void*);
void Unk_3fe600(void*, void*);
void Unk_3047c0(s32, void*);
void Unk_4036e0(void*, u32);
namespace nn { namespace os { void UnlockMutex(nn::os::MutexType*); }}
extern u32 Unk_2385a38;

// 0x7100401780
Unk_401780_Arg1_b0* Unk_401780(void* a0, void* a1, void* a2, u32 a3, u64 a4, u32 a5, u32 a6, void* a7) {
    Unk_401780_Self* self = static_cast<Unk_401780_Self*>(a0);
    Unk_401780_Arg1* p1_ = static_cast<Unk_401780_Arg1*>(a1);
    Unk_401780_Arg2* p2_ = static_cast<Unk_401780_Arg2*>(a2);
    Unk_401780_Self_638** p7_ = static_cast<Unk_401780_Self_638**>(a7);
    Unk_401780_Arg2* l0;
    Unk_401780_Arg1_b0* r0;
    Unk_401780_Self_638* p0;
    Unk_401780_Arg2* p1;
    Unk_401780_Arg2* p2;
    Unk_401780_Arg2* p3;
    u32 v0;
    Unk_401780_Arg1_b0* p4;
    u64 v1;
    u64 v2;
    Unk_401780_Self_638* p5;
    Unk_401780_Self_638* p6;
    u32 v3;
    Unk_401780_Arg1_20* p7;
    u32 v4;
    u32 v5;
    Unk_401780_Self_638* p8;
    Unk_401780_Arg1_b0* p9;
    u64 v6;
    Unk_401780_Arg1_b0* p10;
    Unk_401780_Arg1_b0* p11;
    *p7_ = nullptr;
    nn::os::LockMutex(reinterpret_cast<nn::os::MutexType*>(self->field_1e0));
    r0 = self->vf10();
    if (r0 != nullptr) {
        p0 = p2_->field_10;
        if (p0 == nullptr) {
            l0 = p2_;
            p1 = p2_;
            goto label0;
        }
        Unk_3ff180(reinterpret_cast<u64>(self->field_2a0), p2_, &l0);
        p2 = l0;
        if (p2 == nullptr) {
            p3 = r0->field_8;
            r0->field_8 = nullptr;
            if (p3 != nullptr) {
                Unk_3fe600(self->field_2a0, p3);
            }
            v0 = Unk_2385a38;
            Unk_3047c0(v0, r0);
            p4 = nullptr;
        } else {
            p1 = p2;
            label0:;
            v1 = p1->field_8;
            v2 = v1 + static_cast<u64>(a3);
            p5 = self->field_638;
            if (p5 != nullptr) {
                p6 = p5->field_0;
                if (p6 != nullptr) {
                    self->field_638 = p6;
                } else {
                    memset(self->field_630, 0, 0x10);
                }
                v3 = self->field_628;
                self->field_628 = v3 - 1;
            }
            p7 = p1_->field_20;
            v4 = p7->field_8;
            v5 = p1_->field_60;
            p5->field_8 = static_cast<u64>(v5 * v4) + a4;
            p5->field_10 = a5;
            p5->field_14 = a6;
            p5->field_18 = v2;
            p5->field_20 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_4036e0));
            p5->field_28 = p5;
            p5->field_30 = 0;
            p5->field_40 = p1_;
            p5->field_48_0 = 0;
            *p7_ = p5;
            p1->field_10 = p5;
            r0->field_8 = p1;
            r0->field_10 = a3;
            r0->field_14_0 = 0;
            p8 = *p7_;
            p9 = p8->field_38;
            if (p9 != nullptr) {
                r0->field_18 = p9;
                p8->field_38 = r0;
            } else {
                p8->field_38 = r0;
                r0->field_18 = nullptr;
            }
            r0->field_0 = nullptr;
            v6 = p1_->field_b8;
            if (v6 == 0) {
                p10 = reinterpret_cast<Unk_401780_Arg1_b0*>(&p1_->field_b8);
            } else {
                p11 = p1_->field_b0;
                p10 = p11;
            }
            p10->field_0 = r0;
            p1_->field_b0 = r0;
            r0->field_20 = p1_;
            p4 = r0;
        }
    } else {
        p4 = nullptr;
    }
    nn::os::UnlockMutex(reinterpret_cast<nn::os::MutexType*>(self->field_1e0));
    return p4;
}
