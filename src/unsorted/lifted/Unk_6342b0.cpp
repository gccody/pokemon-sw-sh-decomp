// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>

struct Unk_2399590;
namespace nn {
namespace os {
struct LightEventType;
}
}  // namespace nn
namespace nn {
namespace os {
struct TlsSlot {
    u32 _innerValue;
};
}  // namespace os
}  // namespace nn
template <u32 N>
struct Unk_Stride {
    u8 _0[N];
};
struct Unk_6342b0_Local38_0;
struct Unk_6342b0_Local38 {
    Unk_6342b0_Local38() {}
    Unk_6342b0_Local38(const Unk_6342b0_Local38&);
    Unk_6342b0_Local38_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_6342b0_Local38, field_0, 0x0);
struct Unk_6342b0_Local38_0_178 {
    u32 _0[0x53];
    u8 field_14c[0xc];
    u64 field_158;
};
PKMN_OFFSET_ASSERT(Unk_6342b0_Local38_0_178, field_14c, 0x14c);
PKMN_OFFSET_ASSERT(Unk_6342b0_Local38_0_178, field_158, 0x158);
struct Unk_6342b0_Local38_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_6342b0_Self {
    u64 _0[0x14];
    void* field_a0;
};
PKMN_OFFSET_ASSERT(Unk_6342b0_Self, field_a0, 0xa0);
struct Unk_6342b0_Local38_0 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x128];
    Unk_6342b0_Local38_0_178* field_178;
};
PKMN_OFFSET_ASSERT(Unk_6342b0_Local38_0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_6342b0_Local38_0, field_178, 0x178);
struct Unk_2773fc8_Data_0 {
    u64 _0[0xa];
    void* field_50;
};
PKMN_OFFSET_ASSERT(Unk_2773fc8_Data_0, field_50, 0x50);
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_63b0b0_Self {
    u64 _0[0xf7];
    void* field_7b8;
    void* field_7c0;
    void* field_7c8;
    u64 field_7d0;
};
PKMN_OFFSET_ASSERT(Unk_63b0b0_Self, field_7b8, 0x7b8);
PKMN_OFFSET_ASSERT(Unk_63b0b0_Self, field_7c0, 0x7c0);
PKMN_OFFSET_ASSERT(Unk_63b0b0_Self, field_7c8, 0x7c8);
PKMN_OFFSET_ASSERT(Unk_63b0b0_Self, field_7d0, 0x7d0);
struct Unk_63b0b0_S0 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x100];
    u64 field_150;
    u8 _158[0x98];
};
PKMN_OFFSET_ASSERT(Unk_63b0b0_S0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_63b0b0_S0, field_150, 0x150);
struct Unk_63b0b0_S1 {
    u64 _0[0x3e];
};
void Unk_602c10(void*, void*);
Unk_6342b0_Local38 Unk_634390(void*);
namespace nn {
namespace os {
u64 GetCurrentThread();
}
}  // namespace nn
void Unk_5cf8f0(nn::os::LightEventType*);
void Unk_5d2070(Unk_2399590*, Unk_2399590*, Unk_2399590*);
void Unk_5cf8e0(nn::os::LightEventType*);
extern Unk_2773fc8_Data_0* Unk_2773fc8;
void Unk_5fc600(void*, void*, void*);
void Unk_611740(void*, void*);
void Unk_682dd0(void*);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
void Unk_640450(void*, void*, void*);
extern u32 Unk_2771620;

// 0x71006342b0
void Unk_6342b0(void* a0, void* a1) {
    Unk_6342b0_Self* self = static_cast<Unk_6342b0_Self*>(a0);
    Unk_602c10(a1, self->field_a0);
    Unk_6342b0_Local38 l0 = Unk_634390(self);
    Unk_6342b0_Local38_0_178* p0 = l0.field_0->field_178;
    u64 r0 = nn::os::GetCurrentThread();
    u64 c0 = 0;
    bool b0 = __atomic_compare_exchange_n(&p0->field_158, &c0, r0, false, __ATOMIC_ACQUIRE,
                                          __ATOMIC_ACQUIRE);
    if (!b0) {
        bool b1;
        do {
            Unk_5cf8f0(reinterpret_cast<nn::os::LightEventType*>(p0->field_14c));
            u64 c1 = 0;
            b1 = __atomic_compare_exchange_n(&*&p0->field_158, &c1, r0, false, __ATOMIC_ACQUIRE,
                                             __ATOMIC_ACQUIRE);
        } while (!b1);
    }
    Unk_6342b0_Local38_0* p1 = l0.field_0;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_6342b0_Local38_0_48*>(&p1->field_48)->vf3();
        l0.field_0 = nullptr;
    }
    Unk_5d2070(reinterpret_cast<Unk_2399590*>(p0), nullptr,
               static_cast<Unk_2399590*>(Unk_2773fc8->field_50));
    __atomic_exchange_n(&*&p0->field_158, 0, __ATOMIC_RELEASE);
    Unk_5cf8e0(reinterpret_cast<nn::os::LightEventType*>(p0->field_14c));
}

// 0x710063b0b0
u32 Unk_63b0b0(void* a0, void* a1, void* a2) {
    Unk_63b0b0_Self* self = static_cast<Unk_63b0b0_Self*>(a0);
    void** p0 = &self->field_7b8;
    void* p1 = self->field_7c0;
    void* p2 = self->field_7b8;
    u64 v0 = (static_cast<s64>(reinterpret_cast<u64>(p1) - reinterpret_cast<u64>(p2)) >> 4) *
             0xef7bdef7bdef7bdf;
    u64 v2;
    if (static_cast<u32>(v0) != 0) {
        u64 v1 = 0;
        for (;;) {
            Unk_63b0b0_S0* p3 = &static_cast<Unk_63b0b0_S0*>(p2)[v1];
            if (p3->field_48 == 0 && p3->field_150 == 0) {
                Unk_63b0b0_S1 l0;
                Unk_5fc600(&l0, a1, a2);
                Unk_611740(static_cast<Unk_Stride<0x1f0>*>(*p0) + v1, &l0);
                Unk_682dd0(&l0);
                v2 = static_cast<u32>(v1);
                return static_cast<u32>(v2);
            }
            if (v1 + 1 >= (v0 & 0xffffffff)) {
                break;
            }
            v1 = v1 + 1;
        }
    }
    if (self->field_7c8 > p1) {
        u64 v3 = self->field_7d0;
        Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
        u64 v4 = r0->field_80;
        if (v4 >= 0x10) {
            abort();
        }
        reinterpret_cast<u64*>(r0)[v4] = v3;
        ++r0->field_80;
        Unk_5fc600(p1, a1, a2);
        --r0->field_80;
        self->field_7c0 = static_cast<u8*>(self->field_7c0) + 0x1f0;
        v2 = v0;
    } else {
        Unk_640450(p0, a1, a2);
        v2 = v0;
    }
    return static_cast<u32>(v2);
}
