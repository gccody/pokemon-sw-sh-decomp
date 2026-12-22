// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_13a11f0;
namespace nn {
namespace os {
struct LightEventType;
}
}  // namespace nn
struct Unk_13a10f0 {
    void Unk_13a1150();
};
struct Unk_ce0d90_Self_0 {
    u64 _0[0x9];
    Unk_13a10f0* field_48;
};
PKMN_OFFSET_ASSERT(Unk_ce0d90_Self_0, field_48, 0x48);
struct Unk_ce1660_Self_0 {
    u64 _0[0x9];
    Unk_13a10f0* field_48;
    u8 _50[0x30];
    u32 field_80;
};
PKMN_OFFSET_ASSERT(Unk_ce1660_Self_0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_ce1660_Self_0, field_80, 0x80);
struct Unk_ce1660_Self_8_80;
struct Unk_ce1660_Self_8 {
    u64 _0[0xc];
    u8 field_60;
    u8 _61[0xb];
    u8 field_6c[0xc];
    u64 field_78;
    Unk_ce1660_Self_8_80* field_80;
    Unk_ce1660_Self_8_80* field_88;
};
PKMN_OFFSET_ASSERT(Unk_ce1660_Self_8, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_ce1660_Self_8, field_6c, 0x6c);
PKMN_OFFSET_ASSERT(Unk_ce1660_Self_8, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_ce1660_Self_8, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_ce1660_Self_8, field_88, 0x88);
struct Unk_ce1660_Self {
    Unk_ce1660_Self_0* field_0;
    Unk_ce1660_Self_8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_ce1660_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_ce1660_Self, field_8, 0x8);
struct Unk_ce1660_Self_8_80 {
    u64 field_0;
    u8 _8[0x18];
    u8 field_20[0x60];
};
PKMN_OFFSET_ASSERT(Unk_ce1660_Self_8_80, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_ce1660_Self_8_80, field_20, 0x20);
bool Unk_13a11f0_check(const Unk_13a11f0*);
namespace nn {
namespace os {
u64 GetCurrentThread();
}
}  // namespace nn
void Unk_5cf8f0(nn::os::LightEventType*);
void Unk_5cf8e0(nn::os::LightEventType*);

// 0x7100ce0d90
bool Unk_ce0d90(void* a0) {
    Unk_ce0d90_Self_0** self = static_cast<Unk_ce0d90_Self_0**>(a0);
    Unk_ce0d90_Self_0* p0 = *self;
    Unk_13a10f0* p1 = p0->field_48;
    if (p1 == nullptr) {
        return false;
    }
    p1->Unk_13a1150();
    return !Unk_13a11f0_check(reinterpret_cast<const Unk_13a11f0*>(p0->field_48));
}

// 0x7100ce1660
void Unk_ce1660(void* a0) {
    Unk_ce1660_Self* self = static_cast<Unk_ce1660_Self*>(a0);
    Unk_ce1660_Self_0* p0 = self->field_0;
    p0->field_48->Unk_13a1150();
    __atomic_fetch_sub(&p0->field_80, 1, __ATOMIC_ACQ_REL);
    Unk_ce1660_Self_8* p1 = self->field_8;
    u64 r0 = nn::os::GetCurrentThread();
    u64 c0 = 0;
    bool b0 = __atomic_compare_exchange_n(&p1->field_78, &c0, r0, false, __ATOMIC_ACQUIRE,
                                          __ATOMIC_ACQUIRE);
    if (!b0) {
        bool b1;
        do {
            Unk_5cf8f0(reinterpret_cast<nn::os::LightEventType*>(p1->field_6c));
            u64 c1 = 0;
            b1 = __atomic_compare_exchange_n(&*&p1->field_78, &c1, r0, false, __ATOMIC_ACQUIRE,
                                             __ATOMIC_ACQUIRE);
        } while (!b1);
    }
    Unk_ce1660_Self_8_80* p2 = p1->field_80;
    Unk_ce1660_Self_8_80* p3 = p1->field_88;
    p1->field_60 = 1;
    Unk_ce1660_Self_8_80* p4 = p2;
    for (;;) {
        if (p4 == p3) {
            break;
        }
        Unk_ce1660_Self_8_80* p5 = p4 + 1;
        reinterpret_cast<void (*)(void*)>(p4->field_0)(p4->field_20);
        p4 = p5;
    }
    __atomic_exchange_n(&*&p1->field_78, 0, __ATOMIC_RELEASE);
    Unk_5cf8e0(reinterpret_cast<nn::os::LightEventType*>(p1->field_6c));
}
