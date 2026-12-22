// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_14abe00_Parts;
struct Unk_239a418;
struct Unk_e664c0_Arg3_60_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_e664c0_Arg3_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_e664c0_Arg3;
struct Unk_e664c0_Local50 {
    Unk_e664c0_Local50() {}
    Unk_e664c0_Local50(const Unk_e664c0_Local50&);
    Unk_e664c0_Arg3* field_0;
};
PKMN_OFFSET_ASSERT(Unk_e664c0_Local50, field_0, 0x0);
struct Unk_e664c0_Self_2b0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_e664c0_Self_2b0_2e8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_e664c0_Self_60 {
    u8 _0[0xb0];
    u64 field_b0;
};
PKMN_OFFSET_ASSERT(Unk_e664c0_Self_60, field_b0, 0xb0);
struct Unk_e664c0_Arg3_60;
struct Unk_e664c0_Arg3 {
    u8 _0[0x48];
    u64 field_48;
    u8 _50[0x10];
    Unk_e664c0_Arg3_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_e664c0_Arg3, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_e664c0_Arg3, field_60, 0x60);
struct Unk_e664c0_Self_2b0;
struct Unk_e664c0_Self {
    u8 _0[0x60];
    Unk_e664c0_Self_60* field_60;
    u8 _68[0x248];
    Unk_e664c0_Self_2b0* field_2b0;
};
PKMN_OFFSET_ASSERT(Unk_e664c0_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_e664c0_Self, field_2b0, 0x2b0);
struct Unk_e664c0_Self_2b0_2e8;
struct Unk_e664c0_Self_2b0 {
    u8 _0[0x48];
    u64 field_48;
    u8 _50[0x298];
    Unk_e664c0_Self_2b0_2e8* field_2e8;
};
PKMN_OFFSET_ASSERT(Unk_e664c0_Self_2b0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_e664c0_Self_2b0, field_2e8, 0x2e8);
struct Unk_e664c0_Arg3_60 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_e664c0_Arg3_60, field_48, 0x48);
struct Unk_e664c0_Self_2b0_2e8 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_e664c0_Self_2b0_2e8, field_48, 0x48);
Unk_e664c0_Local50 Unk_e7eb10(u64, u32);
void Unk_67d450(Unk_239a418*, u64*, Unk_239a418*);
void Unk_14ac370(Unk_14abe00_Parts*, u64, u32);

// 0x7100e664c0
void Unk_e664c0(void* a0, u64 a1, u32 a2, void* a3) {
    Unk_e664c0_Self* self = static_cast<Unk_e664c0_Self*>(a0);
    Unk_e664c0_Arg3* p3_ = static_cast<Unk_e664c0_Arg3*>(a3);
    u64 l0;
    l0 = a1;
    Unk_e664c0_Local50 l1 = Unk_e7eb10(self->field_60->field_b0, a2);
    Unk_e664c0_Arg3* p0 = l1.field_0;
    Unk_e664c0_Arg3_60* p1 = p0->field_60;
    Unk_e664c0_Arg3* p3;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_e664c0_Arg3_60_48*>(&p1->field_48)->vf2();
        Unk_e664c0_Arg3* p2 = l1.field_0;
        p3 = p2;
    } else {
        p3 = p0;
    }
    if (p3 != nullptr) {
        reinterpret_cast<Unk_e664c0_Arg3_48*>(&p3->field_48)->vf3();
        l1.field_0 = nullptr;
    }
    Unk_e664c0_Self_2b0* p4 = self->field_2b0;
    if (p4 != nullptr) {
        reinterpret_cast<Unk_e664c0_Self_2b0_48*>(&p4->field_48)->vf2();
    }
    Unk_e664c0_Self_2b0_2e8* p5 = p4->field_2e8;
    if (p5 != nullptr) {
        reinterpret_cast<Unk_e664c0_Self_2b0_2e8_48*>(&p5->field_48)->vf2();
        Unk_67d450(reinterpret_cast<Unk_239a418*>(p1), &l0, reinterpret_cast<Unk_239a418*>(p5));
        reinterpret_cast<Unk_e664c0_Self_2b0_2e8_48*>(&p5->field_48)->vf3();
    } else {
        Unk_67d450(reinterpret_cast<Unk_239a418*>(p1), &l0, nullptr);
    }
    reinterpret_cast<Unk_e664c0_Self_2b0_48*>(&p4->field_48)->vf3();
    Unk_e664c0_Self_2b0* p6 = self->field_2b0;
    if (p6 != nullptr) {
        reinterpret_cast<Unk_e664c0_Self_2b0_48*>(&p6->field_48)->vf2();
        l1.field_0 = p3_;
        Unk_14ac370(reinterpret_cast<Unk_14abe00_Parts*>(p6), reinterpret_cast<u64>(&l1), 0xa);
        reinterpret_cast<Unk_e664c0_Self_2b0_48*>(&p6->field_48)->vf3();
        if (p1 == nullptr) {
            return;
        }
    } else {
        l1.field_0 = p3_;
        Unk_14ac370(nullptr, reinterpret_cast<u64>(&l1), 0xa);
        if (p1 == nullptr) {
            return;
        }
    }
    reinterpret_cast<Unk_e664c0_Arg3_60_48*>(&p1->field_48)->vf3();
}
