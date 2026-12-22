// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_113f1c0;
struct Unk_122e050_Result;
struct Unk_122e050_Self_60_50_358;
struct Unk_122e050_Self_60_50 {
    virtual Unk_122e050_Result* vf0();
    u8 _8[0x350];
    Unk_122e050_Self_60_50_358* field_358;
};
PKMN_OFFSET_ASSERT(Unk_122e050_Self_60_50, field_358, 0x358);
struct Unk_122e050_Self_60_50_358_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_122e050_Self_60 {
    u64 _0[0xa];
    u64 field_50;
};
PKMN_OFFSET_ASSERT(Unk_122e050_Self_60, field_50, 0x50);
struct Unk_122e050_Self {
    u64 _0[0xc];
    Unk_122e050_Self_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_122e050_Self, field_60, 0x60);
struct Unk_122e050_Result {
    Unk_122e050_Result* field_0;
};
PKMN_OFFSET_ASSERT(Unk_122e050_Result, field_0, 0x0);
struct Unk_122e050_Self_60_50_358 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_122e050_Self_60_50_358, field_48, 0x48);
struct Unk_241cb78 {
    static Unk_122e050_Result* Unk_GetType();
};
void Unk_113f1c0_set(Unk_113f1c0*, bool);

// 0x710122e050
bool Unk_122e050(void* a0) {
    Unk_122e050_Self* self = static_cast<Unk_122e050_Self*>(a0);
    Unk_122e050_Self_60* p0 = self->field_60;
    Unk_122e050_Result* r0 = reinterpret_cast<Unk_122e050_Self_60_50*>(&p0->field_50)->vf0();
    Unk_122e050_Result* r1 = Unk_241cb78::Unk_GetType();
    Unk_122e050_Result* p1 = r0;
    for (;;) {
        if (p1 == r1) {
            break;
        }
        Unk_122e050_Result* p2 = p1->field_0;
        p1 = p2;
    }
    Unk_122e050_Self_60_50_358* p3 =
        reinterpret_cast<Unk_122e050_Self_60_50*>(&p0->field_50)->field_358;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_122e050_Self_60_50_358_48*>(&p3->field_48)->vf2();
        Unk_113f1c0_set(reinterpret_cast<Unk_113f1c0*>(p3), false);
        reinterpret_cast<Unk_122e050_Self_60_50_358_48*>(&p3->field_48)->vf3();
        return true;
    }
    Unk_113f1c0_set(nullptr, false);
    return true;
}
