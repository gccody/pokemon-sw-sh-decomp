// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_1139f10_Self;
struct Unk_239a418;
struct Unk_241c218_Pair;
namespace nn {
namespace os {
struct LightEventType;
}
}  // namespace nn
struct Unk_11f8480_Result;
struct Unk_1127d00_Owner;
struct Unk_11f8480_Self_68_60 {
    virtual Unk_11f8480_Result* vf0();
    u8 _8[0x8];
    Unk_1127d00_Owner* field_10;
};
PKMN_OFFSET_ASSERT(Unk_11f8480_Self_68_60, field_10, 0x10);
struct Unk_11f8480_Self_68_60_10_980;
struct Unk_1127d00_Owner {
    Unk_11f8480_Self_68_60_10_980* Unk_1127fc0(u64);
    u32 _0[0x19];
    u8 field_64[0xc];
    u64 field_70;
    u8 _78[0x908];
    u8 field_980[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1127d00_Owner, field_64, 0x64);
PKMN_OFFSET_ASSERT(Unk_1127d00_Owner, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_1127d00_Owner, field_980, 0x980);
struct Unk_11f8480_Self_68_60_10_980 {
    u64 _0[0x2];
    u64 field_10;
    u64 field_18;
    u64 field_20;
    u64 field_28;
    u8 field_30[0x8];
};
PKMN_OFFSET_ASSERT(Unk_11f8480_Self_68_60_10_980, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_11f8480_Self_68_60_10_980, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_11f8480_Self_68_60_10_980, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_11f8480_Self_68_60_10_980, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_11f8480_Self_68_60_10_980, field_30, 0x30);
struct Unk_11f8480_Local50 {
    u64 field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_11f8480_Local50, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_11f8480_Local50, field_8, 0x8);
struct Unk_11f8480_Self_68 {
    u64 _0[0xc];
    Unk_11f8480_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_11f8480_Self_68, field_60, 0x60);
struct Unk_11f8480_Self {
    u64 _0[0xd];
    Unk_11f8480_Self_68* field_68;
    u8 _70[0x8];
    void* field_78;
};
PKMN_OFFSET_ASSERT(Unk_11f8480_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_11f8480_Self, field_78, 0x78);
struct Unk_11f8480_Result {
    Unk_11f8480_Result* field_0;
};
PKMN_OFFSET_ASSERT(Unk_11f8480_Result, field_0, 0x0);
struct Unk_241cb78 {
    static Unk_11f8480_Result* Unk_GetType();
};
namespace nn {
namespace os {
u64 GetCurrentThread();
}
}  // namespace nn
void Unk_5cf8f0(nn::os::LightEventType*);
void Unk_5cf8e0(nn::os::LightEventType*);
class Unk_1161280_Self;
void Unk_1160e20(Unk_1161280_Self*, const Unk_241c218_Pair&, u32);
void Unk_1137490(Unk_1139f10_Self*, u32, bool, f32);
void Unk_11397d0(Unk_1139f10_Self*, u32, u64);

// 0x71011f8480
bool Unk_11f8480(void* a0) {
    Unk_11f8480_Self* self = static_cast<Unk_11f8480_Self*>(a0);
    Unk_11f8480_Self_68_60* p0 = self->field_68->field_60;
    Unk_11f8480_Result* r0 = p0->vf0();
    Unk_11f8480_Result* r1 = Unk_241cb78::Unk_GetType();
    Unk_11f8480_Result* p1 = r0;
    for (;;) {
        if (p1 == r1) {
            break;
        }
        Unk_11f8480_Result* p2 = p1->field_0;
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
    Unk_11f8480_Self_68_60_10_980* r3 = p3->Unk_1127fc0(0xb40409bb4cd18a4);
    if (r3 != reinterpret_cast<Unk_11f8480_Self_68_60_10_980*>(p3->field_980)) {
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
        void* p5 = self->field_78;
        Unk_11f8480_Local50 l0;
        l0.field_0 = 0x938e665d908d3199;
        l0.field_8 = 0;
        Unk_1160e20(reinterpret_cast<Unk_1161280_Self*>(p5),
                    *reinterpret_cast<Unk_241c218_Pair*>(&l0), 0);
        Unk_1137490(static_cast<Unk_1139f10_Self*>(self->field_78), 3, false, 1.1920929e-07f);
        Unk_11397d0(static_cast<Unk_1139f10_Self*>(self->field_78), 0x23, 1);
        return true;
    }
    __atomic_exchange_n(&*&p3->field_70, 0, __ATOMIC_RELEASE);
    Unk_5cf8e0(reinterpret_cast<nn::os::LightEventType*>(p3->field_64));
    return false;
}
