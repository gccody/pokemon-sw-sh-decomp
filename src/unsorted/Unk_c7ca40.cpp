// Scope: common
#include <types.h>
namespace nn {
namespace os {
struct LightEventType;
}
}  // namespace nn
struct Unk_c7ca40_Local48 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_c7ca40_Local48, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_c7ca40_Local48, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_c7ca40_Local48, field_10, 0x10);
struct Unk_2773fc8_Data_0_50 {
    u64 _0[0x25];
    Unk_2773fc8_Data_0_50* field_128;
    u8 field_130;
    u8 _131[0xc7];
    u8 field_1f8[0x38];
    u8 field_230[0x3c];
    u8 field_26c[0xc];
    u64 field_278;
    u8 field_280;
};
PKMN_OFFSET_ASSERT(Unk_2773fc8_Data_0_50, field_128, 0x128);
PKMN_OFFSET_ASSERT(Unk_2773fc8_Data_0_50, field_130, 0x130);
PKMN_OFFSET_ASSERT(Unk_2773fc8_Data_0_50, field_1f8, 0x1f8);
PKMN_OFFSET_ASSERT(Unk_2773fc8_Data_0_50, field_230, 0x230);
PKMN_OFFSET_ASSERT(Unk_2773fc8_Data_0_50, field_26c, 0x26c);
PKMN_OFFSET_ASSERT(Unk_2773fc8_Data_0_50, field_278, 0x278);
PKMN_OFFSET_ASSERT(Unk_2773fc8_Data_0_50, field_280, 0x280);
struct Unk_c7ca40_Self {
    u64 field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_c7ca40_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_c7ca40_Self, field_8, 0x8);
struct Unk_2773fc8_Data_0 {
    u64 _0[0xa];
    Unk_2773fc8_Data_0_50* field_50;
};
PKMN_OFFSET_ASSERT(Unk_2773fc8_Data_0, field_50, 0x50);
namespace nn {
namespace os {
u64 GetCurrentThread();
}
}  // namespace nn
void Unk_c7cb60(void*, void*);
void Unk_5cf8f0(nn::os::LightEventType*);
void Unk_5cf8e0(nn::os::LightEventType*);
extern Unk_2773fc8_Data_0* Unk_2773fc8;

// 0x7100c7ca40
void Unk_c7ca40(void* a0, u64 a1) {
    Unk_c7ca40_Self* self = static_cast<Unk_c7ca40_Self*>(a0);
    u64 v0 = self->field_0;
    Unk_2773fc8_Data_0_50* p0 = Unk_2773fc8->field_50;
    Unk_c7ca40_Local48 l0;
    l0.field_0 = v0;
    l0.field_8 = a1;
    l0.field_10 = self->field_8;
    Unk_2773fc8_Data_0_50* p1 = p0;
    for (;;) {
        Unk_2773fc8_Data_0_50* p2 = p1->field_128;
        Unk_2773fc8_Data_0_50* p3 = p2 == nullptr ? p1 : p2;
        if (p3 == p1) {
            break;
        }
        p1 = p3;
    }
    if (!(p1->field_130 & 0x40)) {
        return;
    }
    if (__atomic_load_n(&p1->field_280, __ATOMIC_ACQUIRE) & 1) {
        u64 v1 = __atomic_load_n(&p1->field_278, __ATOMIC_ACQUIRE);
        if (reinterpret_cast<void*>(nn::os::GetCurrentThread()) == reinterpret_cast<void*>(v1)) {
            Unk_c7cb60(p1->field_230, &l0);
            return;
        }
    }
    u64 r0 = nn::os::GetCurrentThread();
    u64 c0 = 0;
    bool b0 = __atomic_compare_exchange_n(&p1->field_278, &c0, r0, false, __ATOMIC_ACQUIRE,
                                          __ATOMIC_ACQUIRE);
    if (!b0) {
        bool b1;
        do {
            Unk_5cf8f0(reinterpret_cast<nn::os::LightEventType*>(p1->field_26c));
            u64 c1 = 0;
            b1 = __atomic_compare_exchange_n(&*&p1->field_278, &c1, r0, false, __ATOMIC_ACQUIRE,
                                             __ATOMIC_ACQUIRE);
        } while (!b1);
    }
    Unk_c7cb60(p1->field_1f8, &l0);
    __atomic_exchange_n(&*&p1->field_278, 0, __ATOMIC_RELEASE);
    Unk_5cf8e0(reinterpret_cast<nn::os::LightEventType*>(p1->field_26c));
}
