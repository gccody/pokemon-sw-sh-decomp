// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_13736e0_Owner;
struct Unk_762d70;
struct Unk_24ba4e0_Data_0_268_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1299c40_Arg2_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1298270_Jobs {
    u8 Unk_129ecd0(s32, s32);
    f32 Unk_129eb80(s32);
    f32 Unk_129ebf0(s32, s32);
    s32 Unk_129e8f0(s32, s32);
};
struct Unk_24ba4e0_Data_0_268;
struct Unk_24ba4e0_Data_0 {
    u64 _0[0x4d];
    Unk_24ba4e0_Data_0_268* field_268;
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
struct Unk_24ba4e0_Data_0_268 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0_268, field_48, 0x48);
struct Unk_1299c40_Arg2_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1299c40_Arg2_0, field_48, 0x48);
Unk_13736e0_Result* Unk_13736e0(Unk_13736e0_Owner*, s32);
u8 Unk_768f00(void*);
u8 Unk_768fa0(void*);
u16 Unk_762d70_call(const Unk_762d70*);
extern Unk_24ba4e0_Data_0* Unk_24ba4e0;

// 0x7101299c40
u32 Unk_1299c40(void* a0, u32 a1, void* a2) {
    Unk_1299c40_Arg2_0** p2_ = static_cast<Unk_1299c40_Arg2_0**>(a2);
    Unk_24ba4e0_Data_0_268* p0 = Unk_24ba4e0->field_268;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_24ba4e0_Data_0_268_48*>(&p0->field_48)->vf2();
    }
    Unk_13736e0_Result* r0 = Unk_13736e0(reinterpret_cast<Unk_13736e0_Owner*>(p0), a1);
    Unk_1299c40_Arg2_0* p1 = *p2_;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_1299c40_Arg2_0_48*>(&p1->field_48)->vf2();
    }
    u32 v0 = static_cast<Unk_1298270_Jobs*>(a0)->Unk_129ecd0(a1, 0);
    u32 v1 = static_cast<Unk_1298270_Jobs*>(a0)->Unk_129ecd0(a1, 1);
    u32 v2 = static_cast<Unk_1298270_Jobs*>(a0)->Unk_129ecd0(a1, 2);
    u32 v3 = Unk_768f00(p1);
    u8 r1 = Unk_768fa0(p1);
    u32 v4 = r1;
    s32 v5 = v3 == v0 | v3 == v1;
    s32 v6 = v3 == v2 | v5 | (v4 == v0 | v4 == v1 | v4 == v2);
    if (p1 != nullptr) {
        reinterpret_cast<Unk_1299c40_Arg2_0_48*>(&p1->field_48)->vf3();
    }
    f32 v7;
    if (v6 != 0) {
        v7 = static_cast<Unk_1298270_Jobs*>(a0)->Unk_129eb80(a1) + 1.0f;
    } else {
        v7 = 1.0f;
    }
    f32 v8 = v7 + static_cast<Unk_1298270_Jobs*>(a0)->Unk_129ebf0(a1, r0->field_1);
    f32 v9 = Unk_762d70_call(reinterpret_cast<const Unk_762d70*>(*p2_)) == 0xe7 ? v8 + 0.5f : v8;
    s32 v10 = static_cast<s32>(
        v9 * static_cast<f32>(static_cast<Unk_1298270_Jobs*>(a0)->Unk_129e8f0(a1, r0->field_18)));
    if (p0 != nullptr) {
        reinterpret_cast<Unk_24ba4e0_Data_0_268_48*>(&p0->field_48)->vf3();
        return v10;
    }
    return v10;
}
