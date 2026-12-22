// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

namespace nn {
namespace os {
struct LightEventType;
}
}  // namespace nn
struct Unk_116f8b0_Self_60;
struct Unk_116f8b0_Self {
    u64 _0[0xc];
    Unk_116f8b0_Self_60* field_60;
    Unk_116f8b0_Self_60* field_68;
    u8 _70[0x24];
    u8 field_94[0xc];
    u64 field_a0;
};
PKMN_OFFSET_ASSERT(Unk_116f8b0_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_116f8b0_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_116f8b0_Self, field_94, 0x94);
PKMN_OFFSET_ASSERT(Unk_116f8b0_Self, field_a0, 0xa0);
struct Unk_116f8b0_Self_60 {
    u64 field_0;
    u8 _8[0x18];
    u8 field_20[0x60];
};
PKMN_OFFSET_ASSERT(Unk_116f8b0_Self_60, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_116f8b0_Self_60, field_20, 0x20);
struct Unk_1173330_Self_58;
struct Unk_1173330_Self_68;
struct Unk_1173330_Self_80;
struct Unk_1173330_Self_88;
struct Unk_1173330_Self_90;
struct Unk_1173330_Self_98;
struct Unk_1173330_Self_d0;
struct Unk_1173330_Self_d0_58 {
    u32 _0[0x15];
    u32 field_54;
    u8 _58[0x8];
    u64 field_60;
};
PKMN_OFFSET_ASSERT(Unk_1173330_Self_d0_58, field_54, 0x54);
PKMN_OFFSET_ASSERT(Unk_1173330_Self_d0_58, field_60, 0x60);
struct Unk_1173330_Self_d0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    u8 _8[0x50];
    Unk_1173330_Self_d0_58* field_58;
};
PKMN_OFFSET_ASSERT(Unk_1173330_Self_d0, field_58, 0x58);
struct Unk_1173330_Self_98 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1173330_Self_98, field_48, 0x48);
struct Unk_1173330_Self_90 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1173330_Self_90, field_48, 0x48);
struct Unk_1173330_Self_88 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1173330_Self_88, field_48, 0x48);
struct Unk_1173330_Self_80 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1173330_Self_80, field_48, 0x48);
struct Unk_1173330_Self_68 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1173330_Self_68, field_48, 0x48);
struct Unk_1173330_Self_58 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1173330_Self_58, field_48, 0x48);
struct Unk_11742a0_Self {
    u64 _0[0x72];
    u8 field_390;
    u8 _391[0x93];
    u8 field_424[0xc];
    u64 field_430;
};
PKMN_OFFSET_ASSERT(Unk_11742a0_Self, field_390, 0x390);
PKMN_OFFSET_ASSERT(Unk_11742a0_Self, field_424, 0x424);
PKMN_OFFSET_ASSERT(Unk_11742a0_Self, field_430, 0x430);
namespace nn {
namespace os {
u64 GetCurrentThread();
}
}  // namespace nn
void Unk_5cf8f0(nn::os::LightEventType*);
void Unk_5cf8e0(nn::os::LightEventType*);

// 0x710116f8b0
void Unk_116f8b0(void* a0) {
    Unk_116f8b0_Self* self = static_cast<Unk_116f8b0_Self*>(a0);
    u64 r0 = nn::os::GetCurrentThread();
    u64 c0 = 0;
    bool b0 = __atomic_compare_exchange_n(&self->field_a0, &c0, r0, false, __ATOMIC_ACQUIRE,
                                          __ATOMIC_ACQUIRE);
    if (!b0) {
        bool b1;
        do {
            Unk_5cf8f0(reinterpret_cast<nn::os::LightEventType*>(self->field_94));
            u64 c1 = 0;
            b1 = __atomic_compare_exchange_n(&*&self->field_a0, &c1, r0, false, __ATOMIC_ACQUIRE,
                                             __ATOMIC_ACQUIRE);
        } while (!b1);
    }
    Unk_116f8b0_Self_60* p0 = self->field_60;
    Unk_116f8b0_Self_60* p1 = self->field_68;
    Unk_116f8b0_Self_60* p8;
    if (p0 != p1) {
        Unk_116f8b0_Self_60* p2 = p0;
        do {
            Unk_116f8b0_Self_60* p3 = p2 + 1;
            reinterpret_cast<void (*)(void*)>(p2->field_0)(p2->field_20);
            p2 = p3;
        } while (p2 != p1);
        Unk_116f8b0_Self_60* p4 = self->field_60;
        Unk_116f8b0_Self_60* p5 = self->field_68;
        if (p5 != p4) {
            Unk_116f8b0_Self_60* p6 = p5;
            do {
                u64 v0 = *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p6) - 0x78);
                Unk_116f8b0_Self_60* p7 = p6 - 1;
                if (v0 != 0) {
                    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p6) - 0x70) = 0;
                    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p6) - 0x68) = 0;
                    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p6) - 0x80) = 0;
                    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p6) - 0x78) = 0;
                    reinterpret_cast<void (*)(void*)>(v0)(reinterpret_cast<u8*>(p6) - 0x60);
                }
                p6 = p7;
            } while (p4 != p6);
            p8 = p4;
        } else {
            p8 = p4;
        }
    } else {
        p8 = p0;
    }
    self->field_68 = p8;
    __atomic_exchange_n(&*&self->field_a0, 0, __ATOMIC_RELEASE);
    Unk_5cf8e0(reinterpret_cast<nn::os::LightEventType*>(self->field_94));
}

// 0x71011742a0
bool Unk_11742a0(void* a0) {
    Unk_11742a0_Self* self = static_cast<Unk_11742a0_Self*>(a0);
    u64 r0 = nn::os::GetCurrentThread();
    u64 c0 = 0;
    bool b0 = __atomic_compare_exchange_n(&self->field_430, &c0, r0, false, __ATOMIC_ACQUIRE,
                                          __ATOMIC_ACQUIRE);
    void* p0;
    if (b0) {
        p0 = self->field_424;
    } else {
        bool b1;
        do {
            Unk_5cf8f0(reinterpret_cast<nn::os::LightEventType*>(self->field_424));
            u64 c1 = 0;
            b1 = __atomic_compare_exchange_n(&*&self->field_430, &c1, r0, false, __ATOMIC_ACQUIRE,
                                             __ATOMIC_ACQUIRE);
        } while (!b1);
        p0 = self->field_424;
    }
    u8 v0 = self->field_390;
    __atomic_exchange_n(&*&self->field_430, 0, __ATOMIC_RELEASE);
    u32 v1 = v0 != 0;
    Unk_5cf8e0(static_cast<nn::os::LightEventType*>(p0));
    return v1 != 0;
}
