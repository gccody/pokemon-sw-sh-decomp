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
