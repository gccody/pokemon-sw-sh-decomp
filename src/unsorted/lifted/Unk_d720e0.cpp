// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_24ba5a8_Data_0_68_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_d720e0_Local40_0;
struct Unk_d720e0_Local40 {
    Unk_d720e0_Local40() {}
    Unk_d720e0_Local40(const Unk_d720e0_Local40&);
    Unk_d720e0_Local40_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_d720e0_Local40, field_0, 0x0);
struct Unk_d720e0_S0 {
    u64 _0[0x17];
    u32 field_b8;
};
PKMN_OFFSET_ASSERT(Unk_d720e0_S0, field_b8, 0xb8);
struct Unk_239a418_Type;
struct Unk_d720e0_Local40_0_60 {
    virtual Unk_239a418_Type* vf0();
    u8 _8[0x60];
    u32 field_68;
};
PKMN_OFFSET_ASSERT(Unk_d720e0_Local40_0_60, field_68, 0x68);
struct Unk_d720e0_Local40_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_24ba560_Data_0 {
    u64 _0[0xd];
    u64 field_68;
};
PKMN_OFFSET_ASSERT(Unk_24ba560_Data_0, field_68, 0x68);
struct Unk_24ba5a8_Data_0_68;
struct Unk_24ba5a8_Data_0 {
    u64 _0[0xd];
    Unk_24ba5a8_Data_0_68* field_68;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0, field_68, 0x68);
struct Unk_d720e0_Local40_0 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x10];
    Unk_d720e0_Local40_0_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_d720e0_Local40_0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_d720e0_Local40_0, field_60, 0x60);
struct Unk_24ba5a8_Data_0_68 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_68, field_48, 0x48);
struct Unk_239a418_Type {
    Unk_239a418_Type* field_0;
};
PKMN_OFFSET_ASSERT(Unk_239a418_Type, field_0, 0x0);
struct Unk_23ed780 {
    static Unk_239a418_Type* Unk_GetType();
};
Unk_d720e0_Local40 Unk_d721d0(void*, void*);
extern Unk_24ba5a8_Data_0* Unk_24ba5a8;
extern Unk_24ba560_Data_0* Unk_24ba560;

// 0x7100d720e0
void Unk_d720e0(u32 a0) {
    Unk_24ba5a8_Data_0* p0 = Unk_24ba5a8;
    u64 l0;
    l0 = Unk_24ba560->field_68;
    Unk_24ba5a8_Data_0_68* p1 = p0->field_68;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_24ba5a8_Data_0_68_48*>(&p1->field_48)->vf2();
    }
    Unk_d720e0_Local40 l1 = Unk_d721d0(p1, &l0);
    Unk_d720e0_Local40_0* p2 = l1.field_0;
    if (p2 != nullptr) {
        Unk_d720e0_Local40_0_60* p3 = p2->field_60;
        Unk_239a418_Type* r0 = p3->vf0();
        Unk_239a418_Type* r1 = Unk_23ed780::Unk_GetType();
        Unk_239a418_Type* p4 = r0;
        for (;;) {
            if (p4 == r1) {
                break;
            }
            Unk_239a418_Type* p5 = p4->field_0;
            p4 = p5;
        }
        Unk_d720e0_Local40_0* p6 = l1.field_0;
        p3->field_68 = a0;
        if (p6 != nullptr) {
            reinterpret_cast<Unk_d720e0_Local40_0_48*>(&p6->field_48)->vf3();
            l1.field_0 = nullptr;
        }
    } else {
        static_cast<Unk_d720e0_S0*>(nullptr)->field_b8 = a0;
    }
    if (p1 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_24ba5a8_Data_0_68_48*>(&p1->field_48)->vf3();
}
