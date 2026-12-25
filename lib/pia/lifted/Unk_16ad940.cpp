// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

inline void* operator new(decltype(sizeof(0)), void* place) noexcept { return place; }

struct Unk_165c9d0;
struct Unk_16a6bd0;
struct Unk_16a7a50;
struct Unk_16a7b10;
struct Unk_16a8370;
struct Unk_174de50;
namespace nn { namespace pia { namespace common { struct Unk_1655760; } } }
struct nn::pia::common::Unk_1655760 {
    bool Unk_16559c0();
    void Unk_1655850(bool);
};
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
    virtual void* vf9(u8);
    u8 _8[0x90];
    u64 field_98;
};
PKMN_OFFSET_ASSERT(Unk_174de50_Result, field_98, 0x98);
struct Unk_27fb2d8_Data_0 {
    u64 _0[0x2];
    nn::pia::common::Unk_1655760* field_10;
    u8 _18[0x20];
    nn::pia::common::Unk_1655760* field_38;
    u8 _40[0x68];
    u16 field_a8;
};
PKMN_OFFSET_ASSERT(Unk_27fb2d8_Data_0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_27fb2d8_Data_0, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_27fb2d8_Data_0, field_a8, 0xa8);
struct Unk_16ad940_Arg1_0 {
    u8 _0[0x1];
    u8 field_1;
    u8 field_2;
};
PKMN_OFFSET_ASSERT(Unk_16ad940_Arg1_0, field_1, 0x1);
PKMN_OFFSET_ASSERT(Unk_16ad940_Arg1_0, field_2, 0x2);
struct Unk_16add70_Local50 {
    Unk_16add70_Local50() {}
    Unk_16add70_Local50(const Unk_16add70_Local50&);
    u64 field_0;
    u32 field_8;
    u8 _c[0x4];
};
PKMN_OFFSET_ASSERT(Unk_16add70_Local50, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_16add70_Local50, field_8, 0x8);
struct Unk_16a8370_Result {
    u32 _0[0xd];
    u32 field_34;
    u32 field_38;
};
PKMN_OFFSET_ASSERT(Unk_16a8370_Result, field_34, 0x34);
PKMN_OFFSET_ASSERT(Unk_16a8370_Result, field_38, 0x38);
struct Unk_16add70_Arg1_0 {
    u8 _0[0x1];
    u8 field_1;
    u8 field_2;
    u8 field_3;
    u8 field_4[0x4];
    u8 field_8[0x4];
    u8 field_c[0x8];
};
PKMN_OFFSET_ASSERT(Unk_16add70_Arg1_0, field_1, 0x1);
PKMN_OFFSET_ASSERT(Unk_16add70_Arg1_0, field_2, 0x2);
PKMN_OFFSET_ASSERT(Unk_16add70_Arg1_0, field_3, 0x3);
PKMN_OFFSET_ASSERT(Unk_16add70_Arg1_0, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_16add70_Arg1_0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_16add70_Arg1_0, field_c, 0xc);
struct Unk_16add70_Arg1 {
    Unk_16add70_Arg1_0* field_0;
    u32 field_8;
};
PKMN_OFFSET_ASSERT(Unk_16add70_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_16add70_Arg1, field_8, 0x8);
struct Unk_16b5c20_Self {
    u8 _0[0x86];
    u8 field_86;
    u8 _87[0x1];
    u64 field_88;
};
PKMN_OFFSET_ASSERT(Unk_16b5c20_Self, field_86, 0x86);
PKMN_OFFSET_ASSERT(Unk_16b5c20_Self, field_88, 0x88);
struct Unk_16b5c20_Local30 {
    Unk_16b5c20_Local30() {}
    Unk_16b5c20_Local30(const Unk_16b5c20_Local30&);
    u32 field_0;
    u8 _4[0xc];
};
PKMN_OFFSET_ASSERT(Unk_16b5c20_Local30, field_0, 0x0);
bool Unk_16a6bd0_get(const Unk_16a6bd0*);
Unk_174de50_Result* Unk_174de50_get(const Unk_174de50*);
u8 Unk_16a7a50_get(const Unk_16a7a50*);
bool Unk_16b5880(void*, bool, u32);
extern Unk_27fb2d8_Data_0* Unk_27fb2d8;
extern void* Unk_27fc2d8;
bool Unk_16a7b10_check(const Unk_16a7b10*);
Unk_16a8370_Result* Unk_16a8370_get(const Unk_16a8370*);
u32 Unk_165c9d0_get(const Unk_165c9d0*);
void Unk_16bf6e0_update(u64, void*);
struct Unk_16bd550 {
    Unk_16add70_Local50 Unk_16bf900(const u8*, u32);
};
Unk_16b5c20_Local30 Unk_16b00e0(void*, void*);

// 0x71016ad940
void Unk_16ad940(void*, void* a1) {
    Unk_16ad940_Arg1_0** p1_ = static_cast<Unk_16ad940_Arg1_0**>(a1);
    if (!Unk_16a6bd0_get(reinterpret_cast<const Unk_16a6bd0*>(Unk_27fb2d8))) {
        return;
    }
    if (Unk_174de50_get(static_cast<const Unk_174de50*>(Unk_27fc2d8))->field_98 == 0) {
        return;
    }
    if (Unk_27fb2d8->field_10->Unk_16559c0()) {
        return;
    }
    Unk_16ad940_Arg1_0* p0 = *p1_;
    Unk_27fb2d8_Data_0* p1 = Unk_27fb2d8;
    u8 v0 = p0->field_1;
    if (v0 != Unk_16a7a50_get(reinterpret_cast<const Unk_16a7a50*>(p1))) {
        return;
    }
    u8 v1 = p0->field_2;
    if (v1 > 0x1f) {
        return;
    }
    if (v1 == Unk_16a7a50_get(reinterpret_cast<const Unk_16a7a50*>(Unk_27fb2d8))) {
        return;
    }
    nn::pia::common::Unk_1655760* p2 = Unk_27fb2d8->field_38;
    if (!Unk_16b5880(p2, 1, v1)) {
        return;
    }
    p2->Unk_1655850(false);
}

// 0x71016add70
void Unk_16add70(void*, void* a1) {
    Unk_16add70_Arg1* p1_ = static_cast<Unk_16add70_Arg1*>(a1);
    if (Unk_174de50_get(static_cast<const Unk_174de50*>(Unk_27fc2d8))->field_98 == 0) {
        return;
    }
    if (Unk_16a7b10_check(reinterpret_cast<const Unk_16a7b10*>(Unk_27fb2d8))) {
        return;
    }
    Unk_16a8370_Result* r0 = Unk_16a8370_get(reinterpret_cast<const Unk_16a8370*>(Unk_27fb2d8));
    if (r0 == nullptr) {
        return;
    }
    Unk_16add70_Arg1_0* p0 = p1_->field_0;
    Unk_27fb2d8_Data_0* p1 = Unk_27fb2d8;
    u32 v0 = p1_->field_8;
    u8 v1 = p0->field_1;
    if (v1 != Unk_16a7a50_get(reinterpret_cast<const Unk_16a7a50*>(p1))) {
        return;
    }
    if (p0->field_2 > Unk_27fb2d8->field_a8) {
        return;
    }
    if (p0->field_3 != 0) {
        return;
    }
    u32 r1 = Unk_165c9d0_get(reinterpret_cast<const Unk_165c9d0*>(p0->field_4));
    u32 r2 = Unk_165c9d0_get(reinterpret_cast<const Unk_165c9d0*>(p0->field_8));
    u32 v2 = r0->field_38;
    if (r1 < v2) {
        return;
    }
    if (r1 == v2 && r2 <= r0->field_34) {
        return;
    }
    Unk_16add70_Local50 l0;
    l0.field_0 = 0x80000000000;
    l0.field_8 = 0;
    Unk_16bf6e0_update(reinterpret_cast<u64>(r0), &l0);
    new (&l0) Unk_16add70_Local50(reinterpret_cast<Unk_16bd550*>(r0)->Unk_16bf900(reinterpret_cast<const u8*>(p0->field_c), v0 - 0xc));
    r0->field_34 = r2;
    r0->field_38 = r1;
}

// 0x71016b5c20
void Unk_16b5c20(void* a0, u8 a1, u64 a2) {
    Unk_16b5c20_Self* self = static_cast<Unk_16b5c20_Self*>(a0);
    self->field_86 = a1;
    self->field_88 = a2;
    if (a2 != 0) {
        return;
    }
    Unk_174de50_Result* r0 = Unk_174de50_get(static_cast<const Unk_174de50*>(Unk_27fc2d8));
    void* r1 = r0->vf9(self->field_86);
    if (r1 == nullptr) {
        return;
    }
    u64 l1;
    Unk_16b5c20_Local30 l0 = Unk_16b00e0(r1, &l1);
    if (l0.field_0 != 0) {
        return;
    }
    self->field_88 = l1;
}
