// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <pia/common/Unk_165e060.h>

struct Unk_16a9e40_message;
struct Unk_174e350;
struct Unk_174fd20_arg0;
namespace nn { namespace pia { namespace transport { struct PacketWriter; } } }
struct Unk_173cd30_Self {
    u64 _0[0x204];
    void* field_1020;
    void* field_1028;
    void* field_1030;
};
PKMN_OFFSET_ASSERT(Unk_173cd30_Self, field_1020, 0x1020);
PKMN_OFFSET_ASSERT(Unk_173cd30_Self, field_1028, 0x1028);
PKMN_OFFSET_ASSERT(Unk_173cd30_Self, field_1030, 0x1030);
struct Unk_27fc2d8_Data_0 {
    u32 _0[0x31];
    u32 field_c4;
    u8 _c8[0xc];
    u8 field_d4[0x8];
};
PKMN_OFFSET_ASSERT(Unk_27fc2d8_Data_0, field_c4, 0xc4);
PKMN_OFFSET_ASSERT(Unk_27fc2d8_Data_0, field_d4, 0xd4);
struct Unk_1746d40_S0;
struct nn::pia::transport::PacketWriter {
    Unk_1746d40_S0 Unk_173caa0();
};
struct Unk_1746d40_Arg3 {
    u64 _0[0x27];
    u8 field_138[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1746d40_Arg3, field_138, 0x138);
struct Unk_1746d40_S0 {
    Unk_1746d40_S0() {}
    Unk_1746d40_S0(const Unk_1746d40_S0&);
    u64 _0[0x2];
};
struct Unk_174ebf0_Self {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual nn::pia::Unk_165e060 vf3();
    virtual nn::pia::Unk_165e060 vf4();
    u8 _8[0x10];
    u8 field_18;
    u8 _19[0x110b];
    u32 field_1124;
};
PKMN_OFFSET_ASSERT(Unk_174ebf0_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_174ebf0_Self, field_1124, 0x1124);
void* Unk_1729fe0(void*);
void Unk_17163e0(void*);
void* Unk_1716390(void*);
void* Unk_16a4c60();
extern void* Unk_27fc0a8;
extern void* Unk_27fc0b0;
extern u64 Unk_27fb2d8;
void* Unk_173b750(void*);
nn::pia::Unk_165e060 Unk_1741560(void*, u64, u32, u8);
u32 Unk_174fd20(const Unk_174fd20_arg0*);
extern Unk_27fc2d8_Data_0* Unk_27fc2d8;
void Unk_173ef10(Unk_16a9e40_message*, const u8*);
u64 Unk_174e350_get(const Unk_174e350*);

// 0x7101729e20
void* Unk_1729e20() {
    void* p0 = Unk_27fc0a8;
    void* p1;
    if (p0 != nullptr) {
        void* r0 = Unk_1729fe0(p0);
        Unk_27fc0a8 = nullptr;
        p1 = r0;
    } else {
        p1 = p0;
    }
    void* p2 = Unk_27fc0b0;
    void* p3;
    if (p2 != nullptr) {
        Unk_17163e0(p2);
        void* r1 = Unk_1716390(p2);
        Unk_27fc0b0 = nullptr;
        p3 = r1;
    } else {
        p3 = p1;
    }
    if (Unk_27fb2d8 == 0) {
        return p3;
    }
    return Unk_16a4c60();
}

// 0x710173cd30
void* Unk_173cd30(void* a0) {
    Unk_173cd30_Self* self = static_cast<Unk_173cd30_Self*>(a0);
    void* p0 = self->field_1020;
    if (p0 != nullptr) {
        Unk_173b750(p0);
    }
    void* p1 = self->field_1028;
    if (p1 != nullptr) {
        Unk_173b750(p1);
    }
    void* p2 = self->field_1030;
    if (p2 != nullptr) {
        return Unk_173b750(p2);
    }
    return p2;
}

// 0x71017414c0
nn::pia::Unk_165e060 Unk_17414c0(void* a0, u64 a1, u32 a2, void* a3) {
    nn::pia::Unk_165e060 l0(*reinterpret_cast<nn::pia::Unk_165e060*>(Unk_27fc2d8->field_d4));
    if (l0.m_Value != 0) {
        return l0;
    }
    return Unk_1741560(a0, a1, a2, static_cast<u8>(Unk_174fd20(static_cast<const Unk_174fd20_arg0*>(a3))));
}

// 0x7101746d40
bool Unk_1746d40(u64, void* a1, void* a2, void* a3) {
    Unk_1746d40_Arg3* p3_ = static_cast<Unk_1746d40_Arg3*>(a3);
    if (a1 == nullptr) {
        return false;
    }
    Unk_173ef10(static_cast<Unk_16a9e40_message*>(a1), reinterpret_cast<const u8*>(p3_->field_138));
    Unk_1746d40_S0 l0 = static_cast<nn::pia::transport::PacketWriter*>(a2)->Unk_173caa0();
    return true;
}

// 0x710174ebf0
nn::pia::Unk_165e060 Unk_174ebf0(void* a0) {
    Unk_174ebf0_Self* self = static_cast<Unk_174ebf0_Self*>(a0);
    u8 v0 = self->field_18;
    if (v0 != 0 && Unk_174e350_get(reinterpret_cast<const Unk_174e350*>(Unk_27fc2d8)) != 0) {
        nn::pia::Unk_165e060 l0((0));
        (&l0)->operator=(self->vf3());
        if (l0.m_Value == 0) {
            (&l0)->operator=(self->vf4());
            if (l0.m_Value == 0) {
                Unk_27fc2d8_Data_0* p0 = Unk_27fc2d8;
                self->field_1124 = p0->field_c4;
                p0->field_c4 = 0;
                return nn::pia::Unk_165e060Value<0>();
            }
            return l0;
        }
        return l0;
    }
    return nn::pia::Unk_165e060Value<0x10c08>();
}
