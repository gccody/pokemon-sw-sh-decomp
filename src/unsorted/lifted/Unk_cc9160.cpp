// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_c739f0;
struct Unk_27e0698_Data_0_c8_18 {
    virtual void vf0();
    virtual void vf1();
    virtual bool vf2();
};
struct Unk_27e0698_Data_0_c8;
struct Unk_27e0698_Data_0 {
    u8 _0[0xc8];
    Unk_27e0698_Data_0_c8* field_c8;
};
PKMN_OFFSET_ASSERT(Unk_27e0698_Data_0, field_c8, 0xc8);
struct Unk_27e0698_Data_0_c8 {
    Unk_27e0698_Data_0_c8* field_0;
    u8 _8[0x10];
    Unk_27e0698_Data_0_c8_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_27e0698_Data_0_c8, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_27e0698_Data_0_c8, field_18, 0x18);
struct Unk_cdcdf0_Arg1_0 {
    u8 _0[0x8];
    u8 field_8;
};
PKMN_OFFSET_ASSERT(Unk_cdcdf0_Arg1_0, field_8, 0x8);
struct Unk_cdcdf0_Arg2_0 {
    u8 _0[0x390];
    u64 field_390;
};
PKMN_OFFSET_ASSERT(Unk_cdcdf0_Arg2_0, field_390, 0x390);
extern Unk_27e0698_Data_0* Unk_27e0698;
bool Unk_c73850(void*);
void Unk_cc61f0(void*, void*);
void Unk_cc6360(void*, void*);
void Unk_c739f0_call(const Unk_c739f0*);

// 0x7100cc9160
bool Unk_cc9160(void*) {
    Unk_27e0698_Data_0_c8* p0 = Unk_27e0698->field_c8;
    if (p0 == nullptr) {
        return true;
    }
    Unk_27e0698_Data_0_c8* p1 = p0;
    for (;;) {
        Unk_27e0698_Data_0_c8_18* p2 = p1->field_18;
        if (!p2->vf2()) {
            break;
        }
        Unk_27e0698_Data_0_c8* p3 = p1->field_0;
        if (p3 == nullptr) {
            return true;
        }
        p1 = p3;
    }
    return false;
}

// 0x7100cdcdf0
void Unk_cdcdf0(void* a0, void* a1, void* a2) {
    void** self = static_cast<void**>(a0);
    Unk_cdcdf0_Arg1_0** p1_ = static_cast<Unk_cdcdf0_Arg1_0**>(a1);
    Unk_cdcdf0_Arg2_0** p2_ = static_cast<Unk_cdcdf0_Arg2_0**>(a2);
    Unk_cdcdf0_Arg2_0* p0 = *p2_;
    Unk_cdcdf0_Arg1_0* p1 = *p1_;
    void* p2 = *self;
    if (!Unk_c73850(p0)) {
        return;
    }
    if (p1->field_8 != 0) {
        p1->field_8 = 0;
        u64 l0;
        l0 = p0->field_390;
        Unk_cc61f0(p2, &l0);
        Unk_cc6360(p2, &l0);
    }
    Unk_c739f0_call(reinterpret_cast<const Unk_c739f0*>(p0));
}
