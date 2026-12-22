// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <pia/common/Unk_165e060.h>

struct Unk_16a7ea0;
struct Unk_1749d80;
struct Unk_174de50;
struct Unk_174de60;
struct Unk_174e350;
struct Unk_27fc0a8_type;
namespace nn { namespace pia { namespace transport { struct StationLocation; } } }
struct nn::pia::transport::StationLocation {
    StationLocation();
    ~StationLocation();
    u64 _0[0x10];
};
struct Unk_172cd70_Localc0;
struct Unk_174de60_Result {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual Unk_172cd70_Localc0 vf5(u64, void*);
};
struct Unk_172cd70_Self {
    u32 _0[0x35];
    u32 field_d4;
    u8 _d8[0x18];
    u64 field_f0;
    u64 field_f8;
    u8 _100[0x80];
    u32 field_180;
};
PKMN_OFFSET_ASSERT(Unk_172cd70_Self, field_d4, 0xd4);
PKMN_OFFSET_ASSERT(Unk_172cd70_Self, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_172cd70_Self, field_f8, 0xf8);
PKMN_OFFSET_ASSERT(Unk_172cd70_Self, field_180, 0x180);
struct Unk_1747df0_Result1;
struct Unk_174de50_Result {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual Unk_1747df0_Result1* vf11(u64);
    u8 _8[0x90];
    u64 field_98;
};
PKMN_OFFSET_ASSERT(Unk_174de50_Result, field_98, 0x98);
struct Unk_172cd70_Localc0 {
    Unk_172cd70_Localc0() {}
    Unk_172cd70_Localc0(const Unk_172cd70_Localc0&);
    u64 _0[0x2];
};
struct Unk_2460778 {
    nn::pia::Unk_165e060 vf7(u64);
    u64 _0[0xb];
    u64 field_58;
    u8 _60[0x2];
    bool field_62;
};
PKMN_OFFSET_ASSERT(Unk_2460778, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_2460778, field_62, 0x62);
struct Unk_174e350_Result_10 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual bool vf7();
};
struct Unk_1747df0_Result1 {
    u64 _0[0x7];
    u8 field_38;
};
PKMN_OFFSET_ASSERT(Unk_1747df0_Result1, field_38, 0x38);
struct Unk_174e350_Result {
    u64 _0[0x2];
    Unk_174e350_Result_10* field_10;
};
PKMN_OFFSET_ASSERT(Unk_174e350_Result, field_10, 0x10);
void Unk_16a7ea0_get(const Unk_16a7ea0*);
Unk_174de50_Result* Unk_174de50_get(const Unk_174de50*);
Unk_174de60_Result* Unk_174de60_get(const Unk_174de60*);
u64 Unk_1749d80_get(const Unk_1749d80*);
extern void* Unk_27fb2d8;
extern void* Unk_27fc2d8;
Unk_174e350_Result* Unk_174e350_get(const Unk_174e350*);

// 0x710172cd70
bool Unk_172cd70(Unk_27fc0a8_type* a0) {
    Unk_172cd70_Self* self = reinterpret_cast<Unk_172cd70_Self*>(a0);
    if (self->field_180 == 0) {
        return false;
    }
    Unk_16a7ea0_get(static_cast<const Unk_16a7ea0*>(Unk_27fb2d8));
    nn::pia::transport::StationLocation l0;
    u64 v0 = Unk_174de50_get(static_cast<const Unk_174de50*>(Unk_27fc2d8))->field_98;
    Unk_174de60_Result* r0 = Unk_174de60_get(static_cast<const Unk_174de60*>(Unk_27fc2d8));
    Unk_172cd70_Localc0 l1 = r0->vf5(v0, &l0);
    u64 r1 = Unk_1749d80_get(reinterpret_cast<const Unk_1749d80*>(&l0));
    bool v1;
    if (r1 != 0) {
        self->field_f0 = r1;
        self->field_f8 = r1;
        v1 = self->field_d4 == 2;
    } else {
        v1 = false;
    }
    return v1;
}

// 0x7101747df0
nn::pia::Unk_165e060 Unk_1747df0(void* a0, u64 a1) {
    nn::pia::Unk_165e060 l0 = static_cast<Unk_2460778*>(a0)->Unk_2460778::vf7(a1);
    if (l0.m_Value != 0) {
        return l0;
    }
    if (static_cast<Unk_2460778*>(a0)->field_58 == 0) {
        return nn::pia::Unk_165e060Value<0x10c08>();
    }
    Unk_174de50_Result* r0 = Unk_174de50_get(static_cast<const Unk_174de50*>(Unk_27fc2d8));
    Unk_1747df0_Result1* r1 = r0->vf11(a1);
    if (r1 == nullptr || r1->field_38 >= 0x20) {
        return nn::pia::Unk_165e060Value<0x10c07>();
    }
    static_cast<Unk_2460778*>(a0)->field_62 = Unk_174e350_get(static_cast<const Unk_174e350*>(Unk_27fc2d8))->field_10->vf7();
    return nn::pia::Unk_165e060Value<0>();
}
