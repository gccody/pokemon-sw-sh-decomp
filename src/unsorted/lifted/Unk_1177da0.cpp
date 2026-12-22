// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <arm_neon.h>
#include <types.h>

struct Unk_12f9ef0_Info;
struct Unk_762fd0;
struct Unk_b33500;
namespace nn {
namespace os {
struct LightEventType;
}
}  // namespace nn
struct Unk_Vector {
    float32x4_t value;
};
struct Unk_1177da0_Self {
    u64 _0[0xc];
    void* field_60;
    u8 _68[0x4];
    u8 field_6c[0xc];
    u64 field_78;
};
PKMN_OFFSET_ASSERT(Unk_1177da0_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_1177da0_Self, field_6c, 0x6c);
PKMN_OFFSET_ASSERT(Unk_1177da0_Self, field_78, 0x78);
struct Unk_1177da0_Local60 {
    u64 field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_1177da0_Local60, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1177da0_Local60, field_8, 0x8);
struct Unk_24ba5a8_Data_0_60_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1177da0_Local80 {
    u32 field_0;
    u16 field_4;
    u8 _6[0x2];
    u32 field_8;
    u16 field_c;
    u8 _e[0x2];
    u64 field_10;
    u32 field_18;
    u8 _1c[0x4];
};
PKMN_OFFSET_ASSERT(Unk_1177da0_Local80, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1177da0_Local80, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_1177da0_Local80, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1177da0_Local80, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_1177da0_Local80, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_1177da0_Local80, field_18, 0x18);
struct Unk_1177da0_Local48;
struct Unk_1177da0_Arg1_0 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_1177da0_Local48 vf2();
};
struct Unk_1177da0_Local48_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1177da0_Local48_0;
struct Unk_1177da0_Locale0 {
    u32 field_0;
    u8 _4[0x4];
    u64 field_8;
    u32 field_10;
    u16 field_14;
    u8 _16[0x2];
    u32 field_18;
    u16 field_1c;
    u8 _1e[0x2];
    u64 field_20;
    u32 field_28;
    u8 _2c[0x4];
    u64 field_30;
    u32 field_38;
    u8 _3c[0x4];
    Unk_1177da0_Local48_0* field_40;
    u8 _48[0x10];
    u32 field_58;
    bool field_5c;
    u8 _5d[0x3];
};
PKMN_OFFSET_ASSERT(Unk_1177da0_Locale0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1177da0_Locale0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1177da0_Locale0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_1177da0_Locale0, field_14, 0x14);
PKMN_OFFSET_ASSERT(Unk_1177da0_Locale0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_1177da0_Locale0, field_1c, 0x1c);
PKMN_OFFSET_ASSERT(Unk_1177da0_Locale0, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_1177da0_Locale0, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_1177da0_Locale0, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_1177da0_Locale0, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_1177da0_Locale0, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_1177da0_Locale0, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_1177da0_Locale0, field_5c, 0x5c);
struct Unk_1177da0_Locale8_0;
struct Unk_1177da0_Locale8 {
    Unk_1177da0_Locale8() {}
    Unk_1177da0_Locale8(const Unk_1177da0_Locale8&);
    Unk_1177da0_Locale8_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_1177da0_Locale8, field_0, 0x0);
struct Unk_1177da0_Locale8_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1177da0_Local48 {
    Unk_1177da0_Local48() {}
    Unk_1177da0_Local48(const Unk_1177da0_Local48&);
    Unk_1177da0_Local48_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_1177da0_Local48, field_0, 0x0);
struct Unk_24ba5a8_Data_0_60;
struct Unk_24ba5a8_Data_0 {
    u64 _0[0xc];
    Unk_24ba5a8_Data_0_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0, field_60, 0x60);
struct Unk_24ba5a8_Data_0_60 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_60, field_48, 0x48);
struct Unk_1177da0_Local48_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1177da0_Local48_0, field_48, 0x48);
struct Unk_1177da0_Locale8_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1177da0_Locale8_0, field_48, 0x48);
namespace nn {
namespace os {
u64 GetCurrentThread();
}
}  // namespace nn
void Unk_5cf8f0(nn::os::LightEventType*);
void Unk_ea0fd0(u64, void*);
void Unk_12f9ef0(Unk_12f9ef0_Info*, const Unk_762fd0*);
u64* Unk_b334c0(const Unk_b33500*, s32);
Unk_1177da0_Locale8 Unk_b33500_call(const Unk_b33500*, u32, void*);
void Unk_5cf8e0(nn::os::LightEventType*);
extern Unk_24ba5a8_Data_0* Unk_24ba5a8;

// 0x7101177da0
void Unk_1177da0(void* a0, void* a1, u64 a2, void* a3) {
    Unk_1177da0_Self* self = static_cast<Unk_1177da0_Self*>(a0);
    Unk_1177da0_Arg1_0** p1_ = static_cast<Unk_1177da0_Arg1_0**>(a1);
    void** p3_ = static_cast<void**>(a3);
    u64 r0 = nn::os::GetCurrentThread();
    u64 c0 = 0;
    bool b0 = __atomic_compare_exchange_n(&self->field_78, &c0, r0, false, __ATOMIC_ACQUIRE,
                                          __ATOMIC_ACQUIRE);
    if (!b0) {
        bool b1;
        do {
            Unk_5cf8f0(reinterpret_cast<nn::os::LightEventType*>(self->field_6c));
            u64 c1 = 0;
            b1 = __atomic_compare_exchange_n(&*&self->field_78, &c1, r0, false, __ATOMIC_ACQUIRE,
                                             __ATOMIC_ACQUIRE);
        } while (!b1);
    }
    Unk_24ba5a8_Data_0* p0 = Unk_24ba5a8;
    Unk_1177da0_Local60 l0;
    l0.field_0 = 0;
    l0.field_8 = 0;
    Unk_24ba5a8_Data_0_60* p1 = p0->field_60;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_24ba5a8_Data_0_60_48*>(&p1->field_48)->vf2();
    }
    Unk_ea0fd0(reinterpret_cast<u64>(p1), &l0);
    if (p1 != nullptr) {
        reinterpret_cast<Unk_24ba5a8_Data_0_60_48*>(&p1->field_48)->vf3();
    }
    Unk_1177da0_Local80 l1;
    l1.field_0 = 0;
    l1.field_4 = 0;
    l1.field_8 = 0;
    l1.field_c = 0;
    l1.field_10 = 0;
    l1.field_18 = static_cast<u32>(-1);
    Unk_12f9ef0(reinterpret_cast<Unk_12f9ef0_Info*>(&l1), static_cast<const Unk_762fd0*>(*p3_));
    u64 v0 = *Unk_b334c0(static_cast<const Unk_b33500*>(self->field_60), 0x1a);
    Unk_1177da0_Local48 l2 = (*p1_)->vf2();
    Unk_1177da0_Local48_0* p2 = l2.field_0;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_1177da0_Local48_0_48*>(&p2->field_48)->vf2();
    }
    Unk_1177da0_Locale0 l3;
    l3.field_10 = l1.field_0;
    l3.field_14 = l1.field_4;
    l3.field_18 = l1.field_8;
    l3.field_1c = l1.field_c;
    l3.field_20 = l1.field_10;
    l3.field_28 = l1.field_18;
    l3.field_0 = 0;
    l3.field_8 = a2;
    l3.field_30 = v0;
    l3.field_40 = p2;
    l3.field_38 = 1;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_1177da0_Local48_0_48*>(&p2->field_48)->vf2();
    }
    reinterpret_cast<Unk_Vector&>(
        *reinterpret_cast<float32x4_t*>(reinterpret_cast<u8*>(&l3) + 0x48)) =
        reinterpret_cast<Unk_Vector&>(*reinterpret_cast<float32x4_t*>(&l0));
    l3.field_58 = 0;
    l3.field_5c = false;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_1177da0_Local48_0_48*>(&p2->field_48)->vf3();
    }
    Unk_1177da0_Locale8 l4 =
        Unk_b33500_call(static_cast<const Unk_b33500*>(self->field_60), 1, &l3);
    Unk_1177da0_Locale8_0* p3 = l4.field_0;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_1177da0_Locale8_0_48*>(&p3->field_48)->vf3();
        l4.field_0 = nullptr;
    }
    Unk_1177da0_Local48_0* p4 = l3.field_40;
    if (p4 != nullptr) {
        reinterpret_cast<Unk_1177da0_Local48_0_48*>(&p4->field_48)->vf3();
        l3.field_40 = nullptr;
    }
    Unk_1177da0_Local48_0* p5 = l2.field_0;
    if (p5 != nullptr) {
        reinterpret_cast<Unk_1177da0_Local48_0_48*>(&p5->field_48)->vf3();
        l2.field_0 = nullptr;
    }
    __atomic_exchange_n(&*&self->field_78, 0, __ATOMIC_RELEASE);
    Unk_5cf8e0(reinterpret_cast<nn::os::LightEventType*>(self->field_6c));
}
