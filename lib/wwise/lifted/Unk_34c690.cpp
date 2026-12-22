// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_2383d28_T;
struct Unk_3a45b0;
struct Unk_Indexed;
struct Unk_IndexedPolicy;
template <typename, typename> struct Unk_HashListBare;
namespace nn { namespace os { struct MutexType; } }
struct Unk_34c690_Self {
    u64 _0[0x1];
    u64 field_8;
    u32 field_10;
    u8 _14[0x1c];
    u64 field_30;
    u8 _38[0x8];
    u64 field_40;
    u8 _48[0x8];
    u64 field_50;
    u8 _58[0x8];
    u64 field_60;
    u8 _68[0x8];
    u64 field_70;
    u8 _78[0x8];
    u64 field_80;
    u8 _88[0x8];
    u64 field_90;
    u8 _98[0x8];
    u32 field_a0;
    u16 field_a4;
    u8 field_a6;
};
PKMN_OFFSET_ASSERT(Unk_34c690_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_34c690_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_34c690_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_34c690_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_34c690_Self, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_34c690_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_34c690_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_34c690_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_34c690_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_34c690_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_34c690_Self, field_a4, 0xa4);
PKMN_OFFSET_ASSERT(Unk_34c690_Self, field_a6, 0xa6);
template <> struct Unk_HashListBare<Unk_Indexed, Unk_IndexedPolicy> {
    void Reserve(u32);
};
struct Unk_24bbbb8_Data_0 {
    u64 _0[0x2a];
    u8 field_150[0x20];
    void* field_170;
    u32 field_178;
    u8 _17c[0x4];
    u32 field_180;
};
PKMN_OFFSET_ASSERT(Unk_24bbbb8_Data_0, field_150, 0x150);
PKMN_OFFSET_ASSERT(Unk_24bbbb8_Data_0, field_170, 0x170);
PKMN_OFFSET_ASSERT(Unk_24bbbb8_Data_0, field_178, 0x178);
PKMN_OFFSET_ASSERT(Unk_24bbbb8_Data_0, field_180, 0x180);
struct Unk_3887b0_Result_8 {
    void* field_0;
    u32 field_8;
    u32 field_c;
    u16 field_10;
};
PKMN_OFFSET_ASSERT(Unk_3887b0_Result_8, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_3887b0_Result_8, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_3887b0_Result_8, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_3887b0_Result_8, field_10, 0x10);
struct Unk_3887b0_Result {
    u32 field_0;
    u8 _4[0x4];
    Unk_3887b0_Result_8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_3887b0_Result, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_3887b0_Result, field_8, 0x8);
struct Unk_34e7b0_Self_10;
struct Unk_34e7b0_Self_100;
struct Unk_34e7b0_Self_148;
struct Unk_34e7b0_Self {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual u64 vf5();
    virtual bool vf6();
    u8 _8[0x8];
    Unk_34e7b0_Self_10* field_10;
    u8 _18[0xe8];
    Unk_34e7b0_Self_100* field_100;
    u32 field_108;
    u8 _10c[0x3c];
    Unk_34e7b0_Self_148* field_148;
};
PKMN_OFFSET_ASSERT(Unk_34e7b0_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_34e7b0_Self, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_34e7b0_Self, field_108, 0x108);
PKMN_OFFSET_ASSERT(Unk_34e7b0_Self, field_148, 0x148);
struct Unk_34e7b0_Self_10 {
    virtual void vf0();
    u8 _8[0x48];
    u32 field_50;
};
PKMN_OFFSET_ASSERT(Unk_34e7b0_Self_10, field_50, 0x50);
struct Unk_34e7b0_Self_148 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_34e7b0_Self_100 {
    u64 _0[0x5];
    u8 field_28;
};
PKMN_OFFSET_ASSERT(Unk_34e7b0_Self_100, field_28, 0x28);
struct Unk_34f4f0_Arg1 {
    u64 field_0;
    u8 _8[0x1c];
    u32 field_24;
};
PKMN_OFFSET_ASSERT(Unk_34f4f0_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_34f4f0_Arg1, field_24, 0x24);
struct Unk_34f4f0_Self {
    u64 _0[0x2];
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_34f4f0_Self, field_10, 0x10);
struct Unk_24bca98_Data {
    u64 field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_24bca98_Data, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_24bca98_Data, field_8, 0x8);
struct Unk_24bcaa8_Data {
    u64 field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_24bcaa8_Data, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_24bcaa8_Data, field_8, 0x8);
namespace nn { namespace os { void LockMutex(nn::os::MutexType*); }}
namespace nn { namespace os { void UnlockMutex(nn::os::MutexType*); }}
extern Unk_24bbbb8_Data_0* Unk_24bbbb8;
Unk_3887b0_Result* Unk_3887b0(u64);
void Unk_3047c0(s32, void*);
void Unk_38ab60(void*, void*, u64);
void Unk_3a45b0_call(Unk_3a45b0*, void*, bool);
void Unk_34e900(void*);
extern u32 Unk_237e820;
extern void* Unk_24bbbf0;
namespace nn { namespace os { void InitializeMutex(nn::os::MutexType*, bool, s32); }}
extern "C" int __cxa_atexit(void (*)(void*), void*, void*);
void Unk_32ec70(nn::os::MutexType*);
extern Unk_24bca98_Data Unk_24bca98;
extern Unk_24bcaa8_Data Unk_24bcaa8;
extern u8 Unk_24bcac0;
extern "C" void* __dso_handle __attribute__((visibility("hidden")));

// 0x710034c690
bool Unk_34c690(void* a0) {
    Unk_34c690_Self* self = static_cast<Unk_34c690_Self*>(a0);
    self->field_a0 = static_cast<u32>(-1);
    self->field_a4 = -1;
    self->field_30 = 0;
    self->field_40 = 0;
    self->field_50 = 0;
    self->field_60 = 0;
    self->field_70 = 0;
    self->field_80 = 0;
    self->field_a6 = -1;
    self->field_90 = 0;
    Unk_24bbbb8_Data_0* p0 = Unk_24bbbb8;
    nn::os::LockMutex(reinterpret_cast<nn::os::MutexType*>(p0->field_150));
    u32 v0 = p0->field_178;
    Unk_HashListBare<Unk_Indexed, Unk_IndexedPolicy>* p1 = reinterpret_cast<Unk_HashListBare<Unk_Indexed, Unk_IndexedPolicy>*>(&p0->field_170);
    u32 v2;
    if (v0 == 0 || static_cast<f32>(p0->field_180) / static_cast<f32>(v0) > 0.9f) {
        p1->Reserve(v0);
        u32 v1 = p0->field_178;
        if (v1 == 0) {
            nn::os::UnlockMutex(reinterpret_cast<nn::os::MutexType*>(p0->field_150));
            return true;
        }
        v2 = v1;
    } else {
        v2 = v0;
    }
    u32 v3 = self->field_10;
    u64 v4 = static_cast<u64>(v3 - v3 / v2 * v2) << 3;
    self->field_8 = *reinterpret_cast<u64*>(static_cast<u8*>(p0->field_170) + v4);
    *reinterpret_cast<u64*>(static_cast<u8*>(p0->field_170) + v4) = reinterpret_cast<u64>(self);
    ++p0->field_180;
    nn::os::UnlockMutex(reinterpret_cast<nn::os::MutexType*>(p0->field_150));
    return true;
}

// 0x710034e7b0
void Unk_34e7b0(Unk_2383d28_T* a0, bool) {
    Unk_34e7b0_Self* self = reinterpret_cast<Unk_34e7b0_Self*>(a0);
    Unk_34e7b0_Self_100* p0 = self->field_100;
    if (p0 != nullptr) {
        if (p0->field_28 & 2) {
            Unk_3887b0_Result* r0 = Unk_3887b0(reinterpret_cast<u64>(self->field_148));
            Unk_3887b0_Result_8* p1 = r0->field_8;
            if (p1 != nullptr) {
                if (p1->field_10 - 1 == 0) {
                    void* p2 = p1->field_0;
                    if (p2 != nullptr) {
                        p1->field_8 = 0;
                        Unk_3047c0(Unk_237e820, p2);
                        p1->field_0 = nullptr;
                        p1->field_c = 0;
                    }
                    Unk_3047c0(Unk_237e820, p1);
                } else {
                    --p1->field_10;
                }
            }
            r0->field_8 = nullptr;
            r0->field_0 = 0;
        }
        Unk_38ab60(Unk_24bbbf0, self->field_100, reinterpret_cast<u64>(self));
        self->field_100 = nullptr;
        self->field_108 = 0;
    }
    u64 l0;
    l0 = self->vf5();
    Unk_3a45b0_call(reinterpret_cast<Unk_3a45b0*>(self), &l0, self->vf6());
    Unk_34e7b0_Self_10* p3 = self->field_10;
    u32 v0 = p3->field_50 - 1;
    p3->field_50 = v0;
    if (v0 == 0) {
        u32 v1 = Unk_237e820;
        p3->vf0();
        Unk_3047c0(v1, p3);
    }
    Unk_34e900(self);
    self->field_148->vf3();
}

// 0x710034f4f0
void Unk_34f4f0(void* a0, void* a1, bool a2) {
    Unk_34f4f0_Self* self = static_cast<Unk_34f4f0_Self*>(a0);
    Unk_34f4f0_Arg1* p1_ = static_cast<Unk_34f4f0_Arg1*>(a1);
    p1_->field_0 = self->field_10;
    p1_->field_24 = !(a2 & 1) ? 2 : 1;
}

// 0x7100357a60
void Unk_357a60() {
    Unk_24bca98.field_0 = 0;
    Unk_24bca98.field_8 = 0;
    Unk_24bcaa8.field_0 = 0;
    Unk_24bcaa8.field_8 = 0;
    nn::os::InitializeMutex(reinterpret_cast<nn::os::MutexType*>(&Unk_24bcac0), true, 0);
    __cxa_atexit(reinterpret_cast<void (*)(void*)>(&Unk_32ec70), &Unk_24bcac0, &__dso_handle);
}
