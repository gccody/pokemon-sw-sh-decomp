// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>
#include <new>

namespace nn {
namespace os {
struct LightEventType;
}
}  // namespace nn
namespace nn {
namespace os {
struct MutexType;
}
}  // namespace nn
namespace nn {
namespace os {
struct TlsSlot {
    u32 _innerValue;
};
}  // namespace os
}  // namespace nn
struct Unk_236d378 {
    virtual void vf0();
    virtual void vf1();
    Unk_236d378();
    u64 field_8;
    u64 field_10;
    u64 field_18;
    u64 field_20;
    u64 field_28;
    u32 field_30;
    u8 _34[0x4];
    u64 field_38;
    u32 field_40;
    u8 _44[0x4];
};
PKMN_OFFSET_ASSERT(Unk_236d378, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_236d378, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_236d378, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_236d378, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_236d378, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_236d378, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_236d378, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_236d378, field_40, 0x40);
struct Unk_23a25e0_48 {
    virtual void vf48_0();
    virtual void vf48_1();
};
struct Unk_23a25e0 : Unk_236d378, Unk_23a25e0_48 {
    virtual void vf2();
    virtual void vf3();
    void vf0();
    Unk_23a25e0();
    u8 field_50[0x8];
    u64 field_58;
    u64 field_60;
    u64 field_68;
    u64 field_70;
    u64 field_78;
    u64 field_80;
    u64 field_88;
    u32 field_90;
    u8 _94[0x4];
    u64 field_98;
    u64 field_a0;
    u64 field_a8;
    u64 field_b0;
    u64 field_b8;
    u64 field_c0;
    u64 field_c8;
    u64 field_d0;
    u64 field_d8;
    u64 field_e0;
    u64 field_e8;
    u8 field_f0[0x20];
    bool field_110;
    u8 _111[0x7];
    u64 field_118;
    u64 field_120;
    u64 field_128;
    u64 field_130;
    u64 field_138;
    u64 field_140;
    u64 field_148;
    u64 field_150;
    u64 field_158;
    u64 field_160;
    u64 field_168;
    u64 field_170;
    u64 field_178;
    u64 field_180;
};
PKMN_OFFSET_ASSERT(Unk_23a25e0, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_23a25e0, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_23a25e0, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_23a25e0, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_23a25e0, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_23a25e0, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_23a25e0, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_23a25e0, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_23a25e0, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_23a25e0, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_23a25e0, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_23a25e0, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_23a25e0, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_23a25e0, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_23a25e0, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_23a25e0, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_23a25e0, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_23a25e0, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_23a25e0, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_23a25e0, field_e8, 0xe8);
PKMN_OFFSET_ASSERT(Unk_23a25e0, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_23a25e0, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_23a25e0, field_118, 0x118);
PKMN_OFFSET_ASSERT(Unk_23a25e0, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_23a25e0, field_128, 0x128);
PKMN_OFFSET_ASSERT(Unk_23a25e0, field_130, 0x130);
PKMN_OFFSET_ASSERT(Unk_23a25e0, field_138, 0x138);
PKMN_OFFSET_ASSERT(Unk_23a25e0, field_140, 0x140);
PKMN_OFFSET_ASSERT(Unk_23a25e0, field_148, 0x148);
PKMN_OFFSET_ASSERT(Unk_23a25e0, field_150, 0x150);
PKMN_OFFSET_ASSERT(Unk_23a25e0, field_158, 0x158);
PKMN_OFFSET_ASSERT(Unk_23a25e0, field_160, 0x160);
PKMN_OFFSET_ASSERT(Unk_23a25e0, field_168, 0x168);
PKMN_OFFSET_ASSERT(Unk_23a25e0, field_170, 0x170);
PKMN_OFFSET_ASSERT(Unk_23a25e0, field_178, 0x178);
PKMN_OFFSET_ASSERT(Unk_23a25e0, field_180, 0x180);
struct Unk_65f110_Result {
    u32 _0[0x1];
    u8 field_4[0xc];
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_65f110_Result, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_65f110_Result, field_10, 0x10);
struct Unk_2777f60_Data {
    u64 _0[0x100];
    u64 field_800;
};
PKMN_OFFSET_ASSERT(Unk_2777f60_Data, field_800, 0x800);
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_236d228 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    Unk_236d228() {}
};
struct Unk_23a2650 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    Unk_23a2650() {}
};
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
Unk_65f110_Result* Unk_65f110();
namespace nn {
namespace os {
u64 GetCurrentThread();
}
}  // namespace nn
void Unk_5cf8f0(nn::os::LightEventType*);
void Unk_5cf8e0(nn::os::LightEventType*);
namespace nn {
namespace os {
void InitializeMutex(nn::os::MutexType*, bool, s32);
}
}  // namespace nn
extern u32 Unk_2771620;
extern u8 Unk_2778d1e;
extern Unk_2777f60_Data Unk_2777f60;
extern void* Unk_2778d20;
inline Unk_236d378::Unk_236d378() {
    field_38 = 0;
    field_40 = 0;
    field_30 = 0;
    field_20 = 0;
    field_28 = 0;
    field_10 = 0;
    field_18 = 0;
    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v2;
    if (r0 != nullptr) {
        u64 v0 = r0->field_80;
        if (v0 != 0) {
            u64 v1 = reinterpret_cast<u64*>(reinterpret_cast<u8*>(r0) - 0x8)[v0];
            v2 = v1;
        } else {
            v2 = 0;
        }
    } else {
        v2 = 0;
    }
    field_8 = v2;
    Unk_2778d1e = 1;
}

// 0x71006a3660
Unk_23a25e0::Unk_23a25e0() : Unk_236d378() {
    new (reinterpret_cast<u8*>(this) + 0x50) Unk_236d228;
    Unk_65f110_Result* r1 = Unk_65f110();
    u64 r2 = nn::os::GetCurrentThread();
    u64 c0 = 0;
    bool b0 = __atomic_compare_exchange_n(&r1->field_10, &c0, r2, false, __ATOMIC_ACQUIRE,
                                          __ATOMIC_ACQUIRE);
    if (!b0) {
        bool b1;
        do {
            Unk_5cf8f0(reinterpret_cast<nn::os::LightEventType*>(r1->field_4));
            u64 c1 = 0;
            b1 = __atomic_compare_exchange_n(&*&r1->field_10, &c1, r2, false, __ATOMIC_ACQUIRE,
                                             __ATOMIC_ACQUIRE);
        } while (!b1);
    }
    u64 v3 = Unk_2777f60.field_800;
    if (v3 >= 0x100) {
        abort();
    }
    reinterpret_cast<u64*>(&Unk_2777f60)[v3] = reinterpret_cast<u64>(field_50);
    ++Unk_2777f60.field_800;
    __atomic_exchange_n(&*&r1->field_10, 0, __ATOMIC_RELEASE);
    Unk_5cf8e0(reinterpret_cast<nn::os::LightEventType*>(r1->field_4));
    field_70 = 0;
    new (reinterpret_cast<u8*>(this) + 0x50) Unk_23a2650;
    field_60 = 0;
    field_68 = 0;
    field_58 = 0;
    Unk_2778d20 = field_50;
    field_90 = 0;
    field_80 = 0;
    field_88 = 0;
    field_78 = 0;
    field_98 = 0;
    field_e0 = 0;
    field_e8 = 0;
    field_d0 = 0;
    field_d8 = 0;
    field_c0 = 0;
    field_c8 = 0;
    field_b0 = 0;
    field_b8 = 0;
    field_a0 = 0;
    field_a8 = 0;
    nn::os::InitializeMutex(reinterpret_cast<nn::os::MutexType*>(field_f0), false, 0);
    field_110 = false;
    field_178 = 0;
    field_180 = 0;
    field_168 = 0;
    field_170 = 0;
    field_158 = 0;
    field_160 = 0;
    field_148 = 0;
    field_150 = 0;
    field_138 = 0;
    field_140 = 0;
    field_128 = 0;
    field_130 = 0;
    field_118 = 0;
    field_120 = 0;
}
