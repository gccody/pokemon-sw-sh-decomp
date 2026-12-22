// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_23f4660;
namespace nn {
namespace os {
struct LightEventType;
}
}  // namespace nn
struct Unk_1274b80_Result;
struct Unk_1127d00_Owner;
struct Unk_1274b80_Self_68_60 {
    virtual Unk_1274b80_Result* vf0();
    u8 _8[0x8];
    Unk_1127d00_Owner* field_10;
    u8 _18[0x8];
    u32 field_20;
};
PKMN_OFFSET_ASSERT(Unk_1274b80_Self_68_60, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_1274b80_Self_68_60, field_20, 0x20);
struct Unk_1274b80_Self_68_60_10_980;
struct Unk_1127d00_Owner {
    Unk_1274b80_Self_68_60_10_980* Unk_1127fc0(u64);
    u32 _0[0x19];
    u8 field_64[0xc];
    u64 field_70;
    u8 _78[0x908];
    u8 field_980[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1127d00_Owner, field_64, 0x64);
PKMN_OFFSET_ASSERT(Unk_1127d00_Owner, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_1127d00_Owner, field_980, 0x980);
struct Unk_1274b80_Self_68_60_10_980 {
    u64 _0[0x2];
    u64 field_10;
    u64 field_18;
    u64 field_20;
    u64 field_28;
    u8 field_30[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1274b80_Self_68_60_10_980, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_1274b80_Self_68_60_10_980, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_1274b80_Self_68_60_10_980, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_1274b80_Self_68_60_10_980, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_1274b80_Self_68_60_10_980, field_30, 0x30);
struct Unk_2429218 {
    void Unk_1276f40();
};
struct Unk_1274b80_Self_68 {
    u64 _0[0xc];
    Unk_1274b80_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_1274b80_Self_68, field_60, 0x60);
struct Unk_1274b80_Self {
    u64 _0[0xd];
    Unk_1274b80_Self_68* field_68;
    u8 _70[0x10];
    u64 field_80;
    u8 _88[0x18];
    u8 field_a0[0x60];
    u8 field_100;
    u8 _101[0x7];
    void* field_108;
    Unk_2429218* field_110;
};
PKMN_OFFSET_ASSERT(Unk_1274b80_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_1274b80_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_1274b80_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_1274b80_Self, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_1274b80_Self, field_108, 0x108);
PKMN_OFFSET_ASSERT(Unk_1274b80_Self, field_110, 0x110);
struct Unk_1274b80_Result {
    Unk_1274b80_Result* field_0;
};
PKMN_OFFSET_ASSERT(Unk_1274b80_Result, field_0, 0x0);
struct Unk_2427960 {
    static Unk_1274b80_Result* Unk_GetType();
};
namespace nn {
namespace os {
u64 GetCurrentThread();
}
}  // namespace nn
void Unk_5cf8f0(nn::os::LightEventType*);
void Unk_5cf8e0(nn::os::LightEventType*);
void Unk_e806b0(Unk_23f4660*, bool, bool);
void Unk_12764a0(void*);

// 0x7101274b80
bool Unk_1274b80(void* a0) {
    Unk_1274b80_Self* self = static_cast<Unk_1274b80_Self*>(a0);
    Unk_1274b80_Self_68_60* p0 = self->field_68->field_60;
    Unk_1274b80_Result* r0 = p0->vf0();
    Unk_1274b80_Result* r1 = Unk_2427960::Unk_GetType();
    Unk_1274b80_Result* p1 = r0;
    for (;;) {
        if (p1 == r1) {
            break;
        }
        Unk_1274b80_Result* p2 = p1->field_0;
        p1 = p2;
    }
    Unk_1127d00_Owner* p3 = p0->field_10;
    u64 r2 = nn::os::GetCurrentThread();
    u64 c0 = 0;
    bool b0 = __atomic_compare_exchange_n(&p3->field_70, &c0, r2, false, __ATOMIC_ACQUIRE,
                                          __ATOMIC_ACQUIRE);
    if (!b0) {
        bool b1;
        do {
            Unk_5cf8f0(reinterpret_cast<nn::os::LightEventType*>(p3->field_64));
            u64 c1 = 0;
            b1 = __atomic_compare_exchange_n(&*&p3->field_70, &c1, r2, false, __ATOMIC_ACQUIRE,
                                             __ATOMIC_ACQUIRE);
        } while (!b1);
    }
    Unk_1274b80_Self_68_60_10_980* r3 = p3->Unk_1127fc0(0x1b6b3de0e2e4acfe);
    if (r3 != reinterpret_cast<Unk_1274b80_Self_68_60_10_980*>(p3->field_980)) {
        u64 v0 = r3->field_18;
        if (v0 != 0) {
            void* p4 = r3->field_30;
            r3->field_20 = 0;
            r3->field_28 = 0;
            r3->field_10 = 0;
            r3->field_18 = 0;
            reinterpret_cast<void (*)(void*)>(v0)(p4);
        }
        __atomic_exchange_n(&*&p3->field_70, 0, __ATOMIC_RELEASE);
        Unk_5cf8e0(reinterpret_cast<nn::os::LightEventType*>(p3->field_64));
        Unk_e806b0(reinterpret_cast<Unk_23f4660*>(self->field_110), false, true);
        Unk_e806b0(static_cast<Unk_23f4660*>(self->field_108), false, true);
        Unk_12764a0(self->field_108);
        self->field_110->Unk_1276f40();
        Unk_1274b80_Self_68_60* p5 = self->field_68->field_60;
        Unk_1274b80_Result* r4 = p5->vf0();
        Unk_1274b80_Result* r5 = Unk_2427960::Unk_GetType();
        Unk_1274b80_Result* p6 = r4;
        for (;;) {
            if (p6 == r5) {
                break;
            }
            Unk_1274b80_Result* p7 = p6->field_0;
            p6 = p7;
        }
        p5->field_20 = 2;
        return true;
    }
    __atomic_exchange_n(&*&p3->field_70, 0, __ATOMIC_RELEASE);
    Unk_5cf8e0(reinterpret_cast<nn::os::LightEventType*>(p3->field_64));
    u64 v1 = self->field_80;
    if (v1 != 0) {
        reinterpret_cast<void (*)(void*)>(v1)(self->field_a0);
    }
    return self->field_100 != 0;
}
