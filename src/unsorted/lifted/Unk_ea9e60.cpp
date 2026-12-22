// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_2399590;
namespace nn {
namespace os {
struct LightEventType;
}
}  // namespace nn
struct Unk_ea9e60_Self_170 {
    u32 _0[0x53];
    u8 field_14c[0xc];
    u64 field_158;
};
PKMN_OFFSET_ASSERT(Unk_ea9e60_Self_170, field_14c, 0x14c);
PKMN_OFFSET_ASSERT(Unk_ea9e60_Self_170, field_158, 0x158);
struct Unk_ea9e60_Self_178 {
    u32 _0[0x53];
    u8 field_14c[0xc];
    u64 field_158;
};
PKMN_OFFSET_ASSERT(Unk_ea9e60_Self_178, field_14c, 0x14c);
PKMN_OFFSET_ASSERT(Unk_ea9e60_Self_178, field_158, 0x158);
struct Unk_ea9e60_Self {
    u64 _0[0x2e];
    Unk_ea9e60_Self_170* field_170;
    Unk_ea9e60_Self_178* field_178;
};
PKMN_OFFSET_ASSERT(Unk_ea9e60_Self, field_170, 0x170);
PKMN_OFFSET_ASSERT(Unk_ea9e60_Self, field_178, 0x178);
struct Unk_ea9e60_Arg1 {
    u64 _0[0x2e];
    void* field_170;
    void* field_178;
};
PKMN_OFFSET_ASSERT(Unk_ea9e60_Arg1, field_170, 0x170);
PKMN_OFFSET_ASSERT(Unk_ea9e60_Arg1, field_178, 0x178);
void Unk_ea9cc0(void*, void*);
namespace nn {
namespace os {
u64 GetCurrentThread();
}
}  // namespace nn
void Unk_5cf8f0(nn::os::LightEventType*);
void Unk_5d2070(Unk_2399590*, Unk_2399590*, Unk_2399590*);
void Unk_5cf8e0(nn::os::LightEventType*);

// 0x7100ea9e60
void Unk_ea9e60(void* a0, void* a1, void* a2) {
    Unk_ea9e60_Self* self = static_cast<Unk_ea9e60_Self*>(a0);
    Unk_ea9e60_Arg1* p1_ = static_cast<Unk_ea9e60_Arg1*>(a1);
    Unk_ea9cc0(self, a2);
    void* p0 = p1_->field_170;
    Unk_ea9e60_Self_170* p1 = self->field_170;
    u64 r0 = nn::os::GetCurrentThread();
    u64 c0 = 0;
    bool b0 = __atomic_compare_exchange_n(&p1->field_158, &c0, r0, false, __ATOMIC_ACQUIRE,
                                          __ATOMIC_ACQUIRE);
    void* p2;
    if (b0) {
        p2 = p1->field_14c;
    } else {
        bool b1;
        do {
            Unk_5cf8f0(reinterpret_cast<nn::os::LightEventType*>(p1->field_14c));
            u64 c1 = 0;
            b1 = __atomic_compare_exchange_n(&*&p1->field_158, &c1, r0, false, __ATOMIC_ACQUIRE,
                                             __ATOMIC_ACQUIRE);
        } while (!b1);
        p2 = p1->field_14c;
    }
    Unk_5d2070(reinterpret_cast<Unk_2399590*>(p1), static_cast<Unk_2399590*>(p0), nullptr);
    __atomic_exchange_n(&*&p1->field_158, 0, __ATOMIC_RELEASE);
    Unk_5cf8e0(static_cast<nn::os::LightEventType*>(p2));
    void* p3 = p1_->field_178;
    Unk_ea9e60_Self_178* p4 = self->field_178;
    u64 r1 = nn::os::GetCurrentThread();
    u64 c2 = 0;
    bool b2 = __atomic_compare_exchange_n(&p4->field_158, &c2, r1, false, __ATOMIC_ACQUIRE,
                                          __ATOMIC_ACQUIRE);
    void* p5;
    if (b2) {
        p5 = p4->field_14c;
    } else {
        bool b3;
        do {
            Unk_5cf8f0(reinterpret_cast<nn::os::LightEventType*>(p4->field_14c));
            u64 c3 = 0;
            b3 = __atomic_compare_exchange_n(&*&p4->field_158, &c3, r1, false, __ATOMIC_ACQUIRE,
                                             __ATOMIC_ACQUIRE);
        } while (!b3);
        p5 = p4->field_14c;
    }
    Unk_5d2070(reinterpret_cast<Unk_2399590*>(p4), static_cast<Unk_2399590*>(p3), nullptr);
    __atomic_exchange_n(&*&p4->field_158, 0, __ATOMIC_RELEASE);
    Unk_5cf8e0(static_cast<nn::os::LightEventType*>(p5));
}
