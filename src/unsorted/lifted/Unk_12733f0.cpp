// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

namespace nn {
namespace os {
struct LightEventType;
}
}  // namespace nn
template <u32 N>
struct Unk_Block {
    u32 words[N / 4];
};
struct Unk_12733f0_Self {
    u64 _0[0xdc];
    struct {
        u64 field_6e0;
        u64 field_6e8;
        u64 field_6f0;
        u64 field_6f8;
    };
    u8 field_700[0x8];
};
PKMN_OFFSET_ASSERT(Unk_12733f0_Self, field_6e0, 0x6e0);
PKMN_OFFSET_ASSERT(Unk_12733f0_Self, field_6e8, 0x6e8);
PKMN_OFFSET_ASSERT(Unk_12733f0_Self, field_6f0, 0x6f0);
PKMN_OFFSET_ASSERT(Unk_12733f0_Self, field_6f8, 0x6f8);
PKMN_OFFSET_ASSERT(Unk_12733f0_Self, field_700, 0x700);
struct Unk_12733f0_Arg1 {
    u64 _0[0x2];
    u64 field_10;
    u8 _18[0x8];
    u8 field_20[0x8];
};
PKMN_OFFSET_ASSERT(Unk_12733f0_Arg1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_12733f0_Arg1, field_20, 0x20);
struct Unk_1273b20_Result;
struct Unk_1127d00_Owner;
struct Unk_1273b20_Self_68_60 {
    virtual Unk_1273b20_Result* vf0();
    u8 _8[0x8];
    Unk_1127d00_Owner* field_10;
};
PKMN_OFFSET_ASSERT(Unk_1273b20_Self_68_60, field_10, 0x10);
struct Unk_1273b20_Self_68_60_10_980;
struct Unk_1127d00_Owner {
    Unk_1273b20_Self_68_60_10_980* Unk_1127fc0(u64);
    u32 _0[0x19];
    u8 field_64[0xc];
    u64 field_70;
    u8 _78[0x908];
    u8 field_980[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1127d00_Owner, field_64, 0x64);
PKMN_OFFSET_ASSERT(Unk_1127d00_Owner, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_1127d00_Owner, field_980, 0x980);
struct Unk_1273b20_Self_68_60_10_980 {
    u64 _0[0x2];
    u64 field_10;
    u64 field_18;
    u64 field_20;
    u64 field_28;
    u8 field_30[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1273b20_Self_68_60_10_980, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_1273b20_Self_68_60_10_980, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_1273b20_Self_68_60_10_980, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_1273b20_Self_68_60_10_980, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_1273b20_Self_68_60_10_980, field_30, 0x30);
struct Unk_1273b20_Self_68 {
    u64 _0[0xc];
    Unk_1273b20_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_1273b20_Self_68, field_60, 0x60);
struct Unk_1273b20_Self {
    u64 _0[0xd];
    Unk_1273b20_Self_68* field_68;
};
PKMN_OFFSET_ASSERT(Unk_1273b20_Self, field_68, 0x68);
struct Unk_1273b20_Result {
    Unk_1273b20_Result* field_0;
};
PKMN_OFFSET_ASSERT(Unk_1273b20_Result, field_0, 0x0);
struct Unk_2427960 {
    static Unk_1273b20_Result* Unk_GetType();
};
namespace nn {
namespace os {
u64 GetCurrentThread();
}
}  // namespace nn
void Unk_5cf8f0(nn::os::LightEventType*);
void Unk_5cf8e0(nn::os::LightEventType*);

// 0x71012733f0
void Unk_12733f0(void* a0, void* a1) {
    Unk_12733f0_Self* self = static_cast<Unk_12733f0_Self*>(a0);
    Unk_12733f0_Arg1* p1_ = static_cast<Unk_12733f0_Arg1*>(a1);
    u64 v0 = self->field_6e8;
    if (v0 != 0) {
        void* p0 = self->field_700;
        self->field_6f0 = 0;
        self->field_6f8 = 0;
        self->field_6e0 = 0;
        self->field_6e8 = 0;
        reinterpret_cast<void (*)(void*)>(v0)(p0);
    }
    u64 v1 = p1_->field_10;
    if (v1 == 0) {
        return;
    }
    reinterpret_cast<void (*)(void*, void*)>(v1)(p1_->field_20, self->field_700);
    *reinterpret_cast<Unk_Block<0x20>*>(&self->field_6e0) =
        *reinterpret_cast<Unk_Block<0x20>*>(p1_);
}

// 0x7101273b20
bool Unk_1273b20(void* a0) {
    Unk_1273b20_Self* self = static_cast<Unk_1273b20_Self*>(a0);
    Unk_1273b20_Self_68_60* p0 = self->field_68->field_60;
    Unk_1273b20_Result* r0 = p0->vf0();
    Unk_1273b20_Result* r1 = Unk_2427960::Unk_GetType();
    Unk_1273b20_Result* p1 = r0;
    for (;;) {
        if (p1 == r1) {
            break;
        }
        Unk_1273b20_Result* p2 = p1->field_0;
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
    Unk_1273b20_Self_68_60_10_980* r3 = p3->Unk_1127fc0(0x8aaa146f5c345a3a);
    bool v1;
    if (r3 != reinterpret_cast<Unk_1273b20_Self_68_60_10_980*>(p3->field_980)) {
        u64 v0 = r3->field_18;
        if (v0 != 0) {
            void* p4 = r3->field_30;
            r3->field_20 = 0;
            r3->field_28 = 0;
            r3->field_10 = 0;
            r3->field_18 = 0;
            reinterpret_cast<void (*)(void*)>(v0)(p4);
            v1 = true;
        } else {
            v1 = true;
        }
    } else {
        v1 = false;
    }
    __atomic_exchange_n(&*&p3->field_70, 0, __ATOMIC_RELEASE);
    Unk_5cf8e0(reinterpret_cast<nn::os::LightEventType*>(p3->field_64));
    return v1;
}
