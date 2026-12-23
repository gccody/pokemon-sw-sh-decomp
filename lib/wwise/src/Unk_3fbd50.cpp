// Scope: common
#include <types.h>
namespace nn { namespace os { struct MutexType; } }
struct Unk_3fbd50_Self_20;
struct Unk_3fbd50_Self_50;
struct Unk_3fbd50_Self {
    u64 _0[0x4];
    Unk_3fbd50_Self_20* field_20;
    u8 _28[0x28];
    Unk_3fbd50_Self_50* field_50;
    u8 _58[0xe];
    u8 field_66;
    bool field_67;
    u8 field_68;
    u8 _69[0xf];
    u8 field_78[0x18];
    u32 field_90;
    u8 _94[0x14];
    u32 field_a8;
    bool field_ac;
};
PKMN_OFFSET_ASSERT(Unk_3fbd50_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_3fbd50_Self, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_3fbd50_Self, field_66, 0x66);
PKMN_OFFSET_ASSERT(Unk_3fbd50_Self, field_67, 0x67);
PKMN_OFFSET_ASSERT(Unk_3fbd50_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_3fbd50_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_3fbd50_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_3fbd50_Self, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_3fbd50_Self, field_ac, 0xac);
struct Unk_3fbd50_Arg1_8;
struct Unk_3fbd50_Arg1 {
    u64 _0[0x1];
    Unk_3fbd50_Arg1_8* field_8;
    u32 field_10;
};
PKMN_OFFSET_ASSERT(Unk_3fbd50_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_3fbd50_Arg1, field_10, 0x10);
struct Unk_3fbd50_Self_50 {
    u64 _0[0x3c];
    u8 field_1e0[0xc0];
    u8 field_2a0[0x370];
    u32 field_610;
};
PKMN_OFFSET_ASSERT(Unk_3fbd50_Self_50, field_1e0, 0x1e0);
PKMN_OFFSET_ASSERT(Unk_3fbd50_Self_50, field_2a0, 0x2a0);
PKMN_OFFSET_ASSERT(Unk_3fbd50_Self_50, field_610, 0x610);
struct Unk_3fbd50_Arg1_8 {
    u64 field_0;
    u8 _8[0x10];
    u32 field_18;
};
PKMN_OFFSET_ASSERT(Unk_3fbd50_Arg1_8, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_3fbd50_Arg1_8, field_18, 0x18);
struct Unk_3fbd50_Self_20 {
    u64 field_0;
};
PKMN_OFFSET_ASSERT(Unk_3fbd50_Self_20, field_0, 0x0);
namespace nn { namespace os { void LockMutex(nn::os::MutexType*); }}
void Unk_3ff1f0(void*, void*, void*);
void Unk_3047c0(s32, void*);
namespace nn { namespace os { void UnlockMutex(nn::os::MutexType*); }}
extern u32 Unk_2385a38;

// 0x71003fbd50
void Unk_3fbd50(void* a0, void* a1, bool a2) {
    Unk_3fbd50_Self* self = static_cast<Unk_3fbd50_Self*>(a0);
    Unk_3fbd50_Arg1* p1_ = static_cast<Unk_3fbd50_Arg1*>(a1);
    if (a2 && self->field_68 == 0 && self->field_a8 != 4) {
        self->field_67 = false;
        self->field_ac = true;
        Unk_3fbd50_Arg1_8* p0 = p1_->field_8;
        u32 v0 = p0->field_18;
        u32 v1 = p1_->field_10;
        u32 v2 = v0 - v1;
        Unk_3fbd50_Self_50* p1 = self->field_50;
        u32 v3 = p1->field_610;
        u32 v4;
        if (v2 > v3) {
            self->field_ac = false;
            v4 = v3;
        } else {
            v4 = v2;
        }
        u8 v5 = self->field_66;
        if (v5 == 0) {
            u64 v6 = self->field_20->field_0;
            u64 v7 = p1_->field_8->field_0;
            u64 v8 = p1_->field_10;
            if (v6 - v7 - v8 <= v4) {
                self->field_67 = true;
                self->field_ac = true;
                self->field_90 -= static_cast<u32>(p1_->field_8->field_0 + p1_->field_8->field_18 - self->field_20->field_0);
            }
        }
    }
    Unk_3fbd50_Self_50* p5 = self->field_50;
    nn::os::LockMutex(reinterpret_cast<nn::os::MutexType*>(p5->field_1e0));
    Unk_3fbd50_Self_50* p6 = self->field_50;
    Unk_3fbd50_Arg1_8* p7 = p1_->field_8;
    p1_->field_8 = nullptr;
    if (p7 != nullptr) {
        void* p8 = self->field_78;
        Unk_3ff1f0(p6->field_2a0, p8, p7);
    }
    u32 v13 = Unk_2385a38;
    Unk_3047c0(v13, p1_);
    nn::os::UnlockMutex(reinterpret_cast<nn::os::MutexType*>(p5->field_1e0));
}
