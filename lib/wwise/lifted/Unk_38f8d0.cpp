// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

namespace nn { namespace os { struct EventType; } }
namespace nn { namespace os { struct MutexType; } }
template <u32 N> struct Unk_Stride { u8 _0[N]; };
struct Unk_38f8d0_Local60 {
    u64 field_0;
    u64 field_8;
    u32 field_10;
    u32 field_14;
    u32 field_18;
    u8 _1c[0x4];
};
PKMN_OFFSET_ASSERT(Unk_38f8d0_Local60, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_38f8d0_Local60, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_38f8d0_Local60, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_38f8d0_Local60, field_14, 0x14);
PKMN_OFFSET_ASSERT(Unk_38f8d0_Local60, field_18, 0x18);
struct Unk_38f8d0_Self {
    void* field_0;
    u32 field_8;
    u8 _c[0xc];
    u8 field_18[0x20];
    u8 field_38[0x8];
};
PKMN_OFFSET_ASSERT(Unk_38f8d0_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_38f8d0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_38f8d0_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_38f8d0_Self, field_38, 0x38);
struct Unk_38f8d0_S0 {
    u64 _0[0x5];
    u32 field_28;
    u8 _2c[0x4];
    u64 field_30;
    u8 _38[0x14];
    u32 field_4c;
    u64 field_50;
    u64 field_58;
    u8 _60[0x2];
    u8 field_62;
    u8 _63[0x5];
    Unk_38f8d0_S0* field_68;
};
PKMN_OFFSET_ASSERT(Unk_38f8d0_S0, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_38f8d0_S0, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_38f8d0_S0, field_4c, 0x4c);
PKMN_OFFSET_ASSERT(Unk_38f8d0_S0, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_38f8d0_S0, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_38f8d0_S0, field_62, 0x62);
PKMN_OFFSET_ASSERT(Unk_38f8d0_S0, field_68, 0x68);
struct Unk_3961e0_Self {
    u64 _0[0x4];
    void* field_20;
    u8 _28[0x10];
    u16 field_38;
    union { u8 field_3a; struct { u8 field_3a_0 : 3, : 5; }; };
    u8 _3b[0x1d];
    u8 field_58;
};
PKMN_OFFSET_ASSERT(Unk_3961e0_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_3961e0_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_3961e0_Self, field_3a, 0x3a);
PKMN_OFFSET_ASSERT(Unk_3961e0_Self, field_58, 0x58);
struct Unk_3961e0_S1 {
    u32 _0[0x9];
    u32 field_24;
};
PKMN_OFFSET_ASSERT(Unk_3961e0_S1, field_24, 0x24);
struct Unk_3961e0_S0 {
    u32 _0[0x9];
    u32 field_24;
};
PKMN_OFFSET_ASSERT(Unk_3961e0_S0, field_24, 0x24);
namespace nn { namespace os { void LockMutex(nn::os::MutexType*); }}
namespace nn { namespace os { void UnlockMutex(nn::os::MutexType*); }}
namespace nn { namespace os { void ClearEvent(nn::os::EventType*); }}
namespace nn { namespace os { void SignalEvent(nn::os::EventType*); }}
void Unk_3047c0(s32, void*);
void* Unk_3045e0(s32, u64);
extern "C" void* memset(void*, int, unsigned long);
extern "C" void* memcpy(void*, const void*, unsigned long);
extern u32 Unk_237e820;

// 0x710038f8d0
void Unk_38f8d0(void* a0, u32 a1, void* a2) {
    Unk_38f8d0_Self* self = static_cast<Unk_38f8d0_Self*>(a0);
    u32* p2_ = static_cast<u32*>(a2);
    nn::os::LockMutex(reinterpret_cast<nn::os::MutexType*>(self->field_18));
    u32 v0 = self->field_8;
    if (v0 != 0) {
        u64 v1 = static_cast<u64>(a1 - a1 / v0 * v0);
        Unk_38f8d0_S0* p0 = reinterpret_cast<Unk_38f8d0_S0*>(static_cast<u64*>(self->field_0)[v1]);
        Unk_38f8d0_S0* p1 = p0;
        for (;;) {
            if (p1 == nullptr) {
                nn::os::UnlockMutex(reinterpret_cast<nn::os::MutexType*>(self->field_18));
                return;
            }
            if (p1->field_4c == a1) {
                break;
            }
            Unk_38f8d0_S0* p2 = p1->field_68;
            p1 = p2;
        }
        u64 v2 = p1->field_50;
        if (v2 != 0 && p1->field_62 & 1) {
            Unk_38f8d0_Local60 l0;
            l0.field_0 = p1->field_58;
            l0.field_8 = p1->field_30;
            u32 v3 = p1->field_28;
            l0.field_10 = a1;
            l0.field_14 = v3;
            l0.field_18 = *p2_;
            nn::os::ClearEvent(reinterpret_cast<nn::os::EventType*>(self->field_38));
            nn::os::UnlockMutex(reinterpret_cast<nn::os::MutexType*>(self->field_18));
            reinterpret_cast<void (*)(u32, void*)>(v2)(0x10000, &l0);
            nn::os::SignalEvent(reinterpret_cast<nn::os::EventType*>(self->field_38));
            return;
        }
    }
    nn::os::UnlockMutex(reinterpret_cast<nn::os::MutexType*>(self->field_18));
}

// 0x71003961e0
void Unk_3961e0(void* a0, u64 a1, u32 a2, u32 a3) {
    Unk_3961e0_Self* self = static_cast<Unk_3961e0_Self*>(a0);
    void* p0;
    u64 v0;
    void* r0;
    u64 v1;
    Unk_3961e0_S0* p1;
    label0:;
    if (self->field_38 != a2) {
        label1:;
        p0 = self->field_20;
        if (p0 != nullptr) {
            label2:;
            self->field_38 = 0;
            Unk_3047c0(Unk_237e820, p0);
            self->field_20 = nullptr;
        }
        label3:;
        if (a2 != 0) {
            label4:;
            v0 = static_cast<u64>(a2) * 0x28;
            r0 = Unk_3045e0(Unk_237e820, v0);
            if (r0 == nullptr) {
                label5:;
                self->field_3a_0 = a3;
                self->field_58 |= 1;
                return;
            }
            label6:;
            memset(r0, 0, v0);
            self->field_20 = r0;
            self->field_38 = a2;
        } else {
            label7:;
        }
    }
    label8:;
    if (self->field_38 != 0) {
        label9:;
        v1 = 0;
        for (;;) {
            label10:;
            p1 = &static_cast<Unk_3961e0_S0*>(reinterpret_cast<void*>(a1))[v1];
            memcpy(static_cast<Unk_Stride<0x28>*>(self->field_20) + v1, reinterpret_cast<const void*>(p1), 0x24);
            static_cast<Unk_3961e0_S1*>(self->field_20)[v1].field_24 = p1->field_24;
            if (v1 + 1 >= static_cast<u64>(self->field_38)) {
                break;
            }
            label11:;
            v1 = v1 + 1;
        }
    }
    self->field_3a_0 = a3;
    self->field_58 |= 1;
}
