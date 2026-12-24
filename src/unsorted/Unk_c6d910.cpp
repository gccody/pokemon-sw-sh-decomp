// Scope: common
#include <types.h>
struct Unk_239a498;
struct Unk_239ca40;
namespace nn {
namespace os {
struct LightEventType;
}
}  // namespace nn
struct Unk_c6d910_Self_400;
struct Unk_c6d720 {
    void Unk_c6d910_call(void*, u64, u64);
    u64 _0[0x80];
    Unk_c6d910_Self_400* field_400;
};
PKMN_OFFSET_ASSERT(Unk_c6d720, field_400, 0x400);
struct Unk_c6d910_Local40 {
    u64 field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_c6d910_Local40, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_c6d910_Local40, field_8, 0x8);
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
struct Unk_c6d910_Self_400 {
    u64 _0[0xc];
    void* field_60;
};
PKMN_OFFSET_ASSERT(Unk_c6d910_Self_400, field_60, 0x60);
struct Unk_2773fc8_Data_0 {
    u64 _0[0xa];
    Unk_2773fc8_Data_0_50* field_50;
};
PKMN_OFFSET_ASSERT(Unk_2773fc8_Data_0, field_50, 0x50);
template <class T0>
bool Unk_61a530(Unk_239a498*);
namespace nn {
namespace os {
u64 GetCurrentThread();
}
}  // namespace nn
void Unk_c6fb00(void*, void*);
void Unk_5cf8f0(nn::os::LightEventType*);
void Unk_5cf8e0(nn::os::LightEventType*);
extern Unk_2773fc8_Data_0* Unk_2773fc8;

// 0x7100c6d910
void Unk_c6d720::Unk_c6d910_call(void* a0, u64, u64 a2) {
    Unk_c6d910_Self_400* p0 = field_400;
    if (p0 == nullptr) {
        return;
    }
    void* p1 = p0->field_60;
    if (p1 == nullptr) {
        return;
    }
    if (!Unk_61a530<Unk_239ca40>(static_cast<Unk_239a498*>(p1))) {
        return;
    }
    Unk_2773fc8_Data_0_50* p2 = Unk_2773fc8->field_50;
    Unk_c6d910_Local40 l0;
    l0.field_0 = reinterpret_cast<u64>(p1) - 0x50;
    l0.field_8 = a2;
    Unk_2773fc8_Data_0_50* p3 = p2;
    for (;;) {
        Unk_2773fc8_Data_0_50* p4 = p3->field_128;
        Unk_2773fc8_Data_0_50* p5 = p4 == nullptr ? p3 : p4;
        if (p5 == p3) {
            break;
        }
        p3 = p5;
    }
    if (!(p3->field_130 & 0x40)) {
        return;
    }
    if (__atomic_load_n(&p3->field_280, __ATOMIC_ACQUIRE) & 1) {
        u64 v0 = __atomic_load_n(&p3->field_278, __ATOMIC_ACQUIRE);
        if (reinterpret_cast<void*>(nn::os::GetCurrentThread()) == reinterpret_cast<void*>(v0)) {
            Unk_c6fb00(p3->field_230, &l0);
            return;
        }
    }
    u64 r0 = nn::os::GetCurrentThread();
    u64 c0 = 0;
    bool b0 = __atomic_compare_exchange_n(&p3->field_278, &c0, r0, false, __ATOMIC_ACQUIRE,
                                          __ATOMIC_ACQUIRE);
    if (!b0) {
        bool b1;
        do {
            Unk_5cf8f0(reinterpret_cast<nn::os::LightEventType*>(p3->field_26c));
            u64 c1 = 0;
            b1 = __atomic_compare_exchange_n(&*&p3->field_278, &c1, r0, false, __ATOMIC_ACQUIRE,
                                             __ATOMIC_ACQUIRE);
        } while (!b1);
    }
    Unk_c6fb00(p3->field_1f8, &l0);
    __atomic_exchange_n(&*&p3->field_278, 0, __ATOMIC_RELEASE);
    Unk_5cf8e0(reinterpret_cast<nn::os::LightEventType*>(p3->field_26c));
}
