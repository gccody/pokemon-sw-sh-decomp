// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_24ba4e0_Data_0_268_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_2432938 {
    void Unk_1373710(s32, u8);
    void Unk_1373720(s32, u64);
    u32 Unk_13739c0();
    void Unk_1373750(s32, u8);
    void Unk_1373770(s32, void* const&);
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_2432938, field_48, 0x48);
struct Unk_24ba4e0_Data_0_220_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1298dd0_Local58_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_24ba4e0_Data_0_220;
struct Unk_24ba4e0_Data_0 {
    u64 _0[0x44];
    Unk_24ba4e0_Data_0_220* field_220;
    u8 _228[0x40];
    Unk_2432938* field_268;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0, field_220, 0x220);
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0, field_268, 0x268);
struct Unk_1298dd0_S0 {
    u32 _0[0x4f];
    u32 field_13c;
    u16 field_140;
    u16 field_142;
};
PKMN_OFFSET_ASSERT(Unk_1298dd0_S0, field_13c, 0x13c);
PKMN_OFFSET_ASSERT(Unk_1298dd0_S0, field_140, 0x140);
PKMN_OFFSET_ASSERT(Unk_1298dd0_S0, field_142, 0x142);
struct Unk_1298dd0_Local58_0;
struct Unk_1298dd0_Local58 {
    Unk_1298dd0_Local58() {}
    Unk_1298dd0_Local58(const Unk_1298dd0_Local58&);
    Unk_1298dd0_Local58_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_1298dd0_Local58, field_0, 0x0);
struct Unk_24ba4e0_Data_0_220 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0_220, field_48, 0x48);
struct Unk_1298dd0_Local58_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1298dd0_Local58_0, field_48, 0x48);
u64 Unk_12a3c50();
Unk_1298dd0_Local58 Unk_134f490(u64, u32, u32, void*);
void Unk_1350770(u64, u32, u32, void*);
extern Unk_24ba4e0_Data_0* Unk_24ba4e0;

// 0x7101298dd0
void Unk_1298dd0(u64, u32 a1, u64 a2, void* a3) {
    Unk_2432938* p0 = Unk_24ba4e0->field_268;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_24ba4e0_Data_0_268_48*>(&p0->field_48)->vf2();
    }
    p0->Unk_1373710(a1, 2);
    p0->Unk_1373720(a1, Unk_12a3c50());
    Unk_24ba4e0_Data_0_220* p1 = Unk_24ba4e0->field_220;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_24ba4e0_Data_0_220_48*>(&p1->field_48)->vf2();
    }
    u32 r0 = p0->Unk_13739c0();
    p0->Unk_1373750(a1, static_cast<u8>(r0));
    Unk_1298dd0_Local58_0* p2 = nullptr;
    u64 v0 = 0;
    do {
        Unk_1298dd0_S0* p3 =
            reinterpret_cast<Unk_1298dd0_S0*>(static_cast<u8*>(reinterpret_cast<void*>(a2)) + v0);
        Unk_1298dd0_Local58_0* p4;
        if (p3->field_13c != 0) {
            p4 = p2;
        } else {
            Unk_1298dd0_Local58 l0 =
                Unk_134f490(reinterpret_cast<u64>(p1), p3->field_140, p3->field_142, a3);
            if (p2 != nullptr) {
                reinterpret_cast<Unk_1298dd0_Local58_0_48*>(&p2->field_48)->vf3();
            }
            Unk_1298dd0_Local58_0* p5 = l0.field_0;
            Unk_1298dd0_Local58_0* l1;
            l1 = p5;
            if (p5 != nullptr) {
                reinterpret_cast<Unk_1298dd0_Local58_0_48*>(&p5->field_48)->vf2();
            }
            p0->Unk_1373770(r0, *reinterpret_cast<void* const*>(&l1));
            Unk_1298dd0_Local58_0* p6 = l1;
            if (p6 != nullptr) {
                reinterpret_cast<Unk_1298dd0_Local58_0_48*>(&p6->field_48)->vf3();
                l1 = nullptr;
            }
            Unk_1350770(reinterpret_cast<u64>(p1), p3->field_140, p3->field_142, a3);
            p4 = p5;
        }
        p2 = p4;
        v0 = v0 - 8;
    } while (v0 != static_cast<u64>(-240));
    if (p2 != nullptr) {
        reinterpret_cast<Unk_1298dd0_Local58_0_48*>(&p2->field_48)->vf3();
    }
    if (p1 != nullptr) {
        reinterpret_cast<Unk_24ba4e0_Data_0_220_48*>(&p1->field_48)->vf3();
    }
    if (p0 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_24ba4e0_Data_0_268_48*>(&p0->field_48)->vf3();
}
