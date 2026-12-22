// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_e9ddb0;
struct Unk_eaa570;
struct Unk_ea01d0_Arg1_c0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ea01d0_Arg1_90_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ea01d0_Local28_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ea01d0_Self_2a0_68_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ea01d0_Self_2a0_60_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ea01d0_Self_2a0_90_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ea01d0_Self_2a0_90 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0xc24];
    bool field_c74;
};
PKMN_OFFSET_ASSERT(Unk_ea01d0_Self_2a0_90, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_ea01d0_Self_2a0_90, field_c74, 0xc74);
struct Unk_ea01d0_Self_2a0_60;
struct Unk_ea01d0_Self_2a0_68;
struct Unk_ea01d0_Self_2a0 {
    u64 _0[0xc];
    Unk_ea01d0_Self_2a0_60* field_60;
    Unk_ea01d0_Self_2a0_68* field_68;
    u8 _70[0x20];
    Unk_ea01d0_Self_2a0_90* field_90;
    u8 _98[0x38];
    void* field_d0;
};
PKMN_OFFSET_ASSERT(Unk_ea01d0_Self_2a0, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_ea01d0_Self_2a0, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_ea01d0_Self_2a0, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_ea01d0_Self_2a0, field_d0, 0xd0);
struct Unk_ea01d0_Arg1_90;
struct Unk_ea01d0_Arg1_c0;
struct Unk_ea01d0_Arg1 {
    u64 _0[0x12];
    Unk_ea01d0_Arg1_90* field_90;
    u8 _98[0x28];
    Unk_ea01d0_Arg1_c0* field_c0;
};
PKMN_OFFSET_ASSERT(Unk_ea01d0_Arg1, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_ea01d0_Arg1, field_c0, 0xc0);
struct Unk_ea01d0_Local28_0;
struct Unk_24ba4e0_Data_0 {
    u64 _0[0x53];
    Unk_ea01d0_Local28_0* field_298;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0, field_298, 0x298);
struct Unk_ea01d0_Self {
    u64 _0[0x54];
    Unk_ea01d0_Self_2a0* field_2a0;
};
PKMN_OFFSET_ASSERT(Unk_ea01d0_Self, field_2a0, 0x2a0);
struct Unk_ea01d0_Arg1_c0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ea01d0_Arg1_c0, field_48, 0x48);
struct Unk_ea01d0_Arg1_90 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ea01d0_Arg1_90, field_48, 0x48);
struct Unk_ea01d0_Local28_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ea01d0_Local28_0, field_48, 0x48);
struct Unk_ea01d0_Self_2a0_68 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ea01d0_Self_2a0_68, field_48, 0x48);
struct Unk_ea01d0_Self_2a0_60 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ea01d0_Self_2a0_60, field_48, 0x48);
void Unk_eeb1d0(void*);
void Unk_eadc60(void*, bool);
void Unk_ea3cd0(void*);
void Unk_eaa570_call(const Unk_eaa570*);
void Unk_eaf520(void*, void*);
bool Unk_e9ddb0_check(const Unk_e9ddb0*);
void Unk_ea1090(void*);
extern void* Unk_24ba588;
extern void* Unk_24ba608;
extern void* Unk_24ba618;
extern Unk_24ba4e0_Data_0* Unk_24ba4e0;

// 0x7100ea01d0
void Unk_ea01d0(void* a0, u64 a1) {
    Unk_ea01d0_Self* self = static_cast<Unk_ea01d0_Self*>(a0);
    Unk_eeb1d0(self->field_2a0->field_d0);
    Unk_eadc60(Unk_24ba588, false);
    Unk_ea3cd0(Unk_24ba608);
    Unk_eaa570_call(static_cast<const Unk_eaa570*>(Unk_24ba618));
    Unk_ea01d0_Arg1_c0* p0 = reinterpret_cast<Unk_ea01d0_Arg1*>(a1)->field_c0;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_ea01d0_Arg1_c0_48*>(&p0->field_48)->vf2();
    }
    Unk_ea01d0_Arg1_90* p1 = reinterpret_cast<Unk_ea01d0_Arg1*>(a1)->field_90;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_ea01d0_Arg1_90_48*>(&p1->field_48)->vf2();
    }
    Unk_ea01d0_Local28_0* p2 = Unk_24ba4e0->field_298;
    Unk_ea01d0_Local28_0* l0;
    l0 = p2;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_ea01d0_Local28_0_48*>(&p2->field_48)->vf2();
    }
    Unk_eaf520(p0, &l0);
    Unk_ea01d0_Local28_0* p3 = l0;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_ea01d0_Local28_0_48*>(&p3->field_48)->vf3();
        l0 = nullptr;
    }
    if (p1 != nullptr) {
        reinterpret_cast<Unk_ea01d0_Arg1_90_48*>(&p1->field_48)->vf3();
    }
    if (p0 != nullptr) {
        reinterpret_cast<Unk_ea01d0_Arg1_c0_48*>(&p0->field_48)->vf3();
    }
    Unk_ea01d0_Self_2a0_68* p4 = self->field_2a0->field_68;
    if (p4 != nullptr) {
        reinterpret_cast<Unk_ea01d0_Self_2a0_68_48*>(&p4->field_48)->vf2();
    }
    bool r0 = Unk_e9ddb0_check(reinterpret_cast<const Unk_e9ddb0*>(p4));
    if (p4 != nullptr) {
        reinterpret_cast<Unk_ea01d0_Self_2a0_68_48*>(&p4->field_48)->vf3();
    }
    if (!r0) {
        Unk_ea01d0_Self_2a0_60* p5 = self->field_2a0->field_60;
        if (p5 != nullptr) {
            reinterpret_cast<Unk_ea01d0_Self_2a0_60_48*>(&p5->field_48)->vf2();
        }
        Unk_ea1090(p5);
        if (p5 != nullptr) {
            reinterpret_cast<Unk_ea01d0_Self_2a0_60_48*>(&p5->field_48)->vf3();
        }
    }
    Unk_ea01d0_Self_2a0_90* p6 = self->field_2a0->field_90;
    if (p6 != nullptr) {
        reinterpret_cast<Unk_ea01d0_Self_2a0_90_48*>(&p6->field_48)->vf2();
    }
    p6->field_c74 = false;
    if (p6 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_ea01d0_Self_2a0_90_48*>(&p6->field_48)->vf3();
}
