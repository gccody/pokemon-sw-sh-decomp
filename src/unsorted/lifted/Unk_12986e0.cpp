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
    void Unk_1373fc0(s32, bool);
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_2432938, field_48, 0x48);
struct Unk_1298270_Jobs {
    u32 Unk_129e800(s32);
};
struct Unk_24ba4e0_Data_0 {
    u64 _0[0x4d];
    Unk_2432938* field_268;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0, field_268, 0x268);
u32 Unk_129e260(void*, u32);
extern Unk_24ba4e0_Data_0* Unk_24ba4e0;

// 0x71012986e0
void Unk_12986e0(void* a0, u32 a1) {
    Unk_2432938* p0 = Unk_24ba4e0->field_268;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_24ba4e0_Data_0_268_48*>(&p0->field_48)->vf2();
    }
    p0->Unk_1373710(a1, 1);
    p0->Unk_1373fc0(a1, true);
    if (Unk_129e260(a0, a1) == 3) {
        u32 v0 = 0;
        do {
            u32 r0 = Unk_129e260(a0, v0);
            if (r0 == 2 && static_cast<Unk_1298270_Jobs*>(a0)->Unk_129e800(v0) == a1 + 1) {
                p0->Unk_1373710(v0, 0);
            }
            u32 v1 = v0 + 1;
            v0 = v1;
        } while (v0 != 0xa7);
    }
    if (p0 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_24ba4e0_Data_0_268_48*>(&p0->field_48)->vf3();
}
