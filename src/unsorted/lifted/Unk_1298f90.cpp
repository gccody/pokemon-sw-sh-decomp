// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_13736e0_Owner;
struct Unk_24ba4e0_Data_0_268_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_2432938 {
    void* Unk_1373730(s32, u64);
    void Unk_1373f70(s32);
    void Unk_1373f90(s32);
    void Unk_1373710(s32, u8);
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_2432938, field_48, 0x48);
struct Unk_1298270_Jobs {
    u32 Unk_129e870(s32);
};
struct Unk_24ba4e0_Data_0 {
    u64 _0[0x4d];
    Unk_2432938* field_268;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0, field_268, 0x268);
struct Unk_13736e0_Result {
    u8 _0[0x1];
    u8 field_1;
    u8 _2[0x16];
    u8 field_18;
};
PKMN_OFFSET_ASSERT(Unk_13736e0_Result, field_1, 0x1);
PKMN_OFFSET_ASSERT(Unk_13736e0_Result, field_18, 0x18);
void Unk_12990b0(void*, u32, void*);
u64 Unk_12a3c50();
Unk_13736e0_Result* Unk_13736e0(Unk_13736e0_Owner*, s32);
void Unk_1298270(void*, u32);
extern Unk_24ba4e0_Data_0* Unk_24ba4e0;

// 0x7101298f90
void Unk_1298f90(void* a0, u32 a1, void* a2) {
    Unk_2432938* p0 = Unk_24ba4e0->field_268;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_24ba4e0_Data_0_268_48*>(&p0->field_48)->vf2();
    }
    Unk_12990b0(p0->Unk_1373730(a1, Unk_12a3c50()), a1, a2);
    p0->Unk_1373f70(Unk_13736e0(reinterpret_cast<Unk_13736e0_Owner*>(p0), a1)->field_18);
    u8 v0 = Unk_13736e0(reinterpret_cast<Unk_13736e0_Owner*>(p0), a1)->field_1;
    if (v0 == 2 && static_cast<Unk_1298270_Jobs*>(a0)->Unk_129e870(a1) == 0) {
        p0->Unk_1373f90(1);
    }
    if (static_cast<Unk_1298270_Jobs*>(a0)->Unk_129e870(a1) == 1) {
        p0->Unk_1373710(a1, 1);
    } else {
        p0->Unk_1373710(a1, 4);
    }
    Unk_1298270(a0, 1);
    if (p0 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_24ba4e0_Data_0_268_48*>(&p0->field_48)->vf3();
}
