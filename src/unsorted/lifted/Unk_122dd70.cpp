// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_11ba650;
struct Unk_122dd70_Result;
struct Unk_122dd70_Self_60_50_380;
struct Unk_122dd70_Self_60_50 {
    virtual Unk_122dd70_Result* vf0();
    u8 _8[0x378];
    Unk_122dd70_Self_60_50_380* field_380;
};
PKMN_OFFSET_ASSERT(Unk_122dd70_Self_60_50, field_380, 0x380);
struct Unk_122dd70_Self_60_50_380_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_122dd70_Self_60 {
    u64 _0[0xa];
    u64 field_50;
};
PKMN_OFFSET_ASSERT(Unk_122dd70_Self_60, field_50, 0x50);
struct Unk_122dd70_Self {
    u64 _0[0xc];
    Unk_122dd70_Self_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_122dd70_Self, field_60, 0x60);
struct Unk_122dd70_Result {
    Unk_122dd70_Result* field_0;
};
PKMN_OFFSET_ASSERT(Unk_122dd70_Result, field_0, 0x0);
struct Unk_122dd70_Self_60_50_380 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_122dd70_Self_60_50_380, field_48, 0x48);
struct Unk_241cb78 {
    static Unk_122dd70_Result* Unk_GetType();
};
bool Unk_11ba650_call(const Unk_11ba650*);

// 0x710122dd70
bool Unk_122dd70(void* a0) {
    Unk_122dd70_Self* self = static_cast<Unk_122dd70_Self*>(a0);
    Unk_122dd70_Self_60* p0 = self->field_60;
    Unk_122dd70_Result* r0 = reinterpret_cast<Unk_122dd70_Self_60_50*>(&p0->field_50)->vf0();
    Unk_122dd70_Result* r1 = Unk_241cb78::Unk_GetType();
    Unk_122dd70_Result* p1 = r0;
    for (;;) {
        if (p1 == r1) {
            break;
        }
        Unk_122dd70_Result* p2 = p1->field_0;
        p1 = p2;
    }
    Unk_122dd70_Self_60_50_380* p3 =
        reinterpret_cast<Unk_122dd70_Self_60_50*>(&p0->field_50)->field_380;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_122dd70_Self_60_50_380_48*>(&p3->field_48)->vf2();
        bool r2 = Unk_11ba650_call(reinterpret_cast<const Unk_11ba650*>(p3));
        reinterpret_cast<Unk_122dd70_Self_60_50_380_48*>(&p3->field_48)->vf3();
        return r2;
    }
    return Unk_11ba650_call(nullptr);
}
