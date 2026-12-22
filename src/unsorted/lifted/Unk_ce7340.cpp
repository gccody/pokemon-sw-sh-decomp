// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_ce7340_Return_18;
struct Unk_ce7340_Return {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    Unk_ce7340_Return_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_ce7340_Return, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_ce7340_Return, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_ce7340_Return, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_ce7340_Return, field_18, 0x18);
struct Unk_ce7340_Return_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};
struct Unk_ce7340_Self_18 {
    u64 _0[0xd];
    u64 field_68;
    u64 field_70;
    u64 field_78;
    Unk_ce7340_Return_18* field_80;
};
PKMN_OFFSET_ASSERT(Unk_ce7340_Self_18, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_ce7340_Self_18, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_ce7340_Self_18, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_ce7340_Self_18, field_80, 0x80);
struct Unk_ce7340_Self {
    u64 _0[0x3];
    Unk_ce7340_Self_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_ce7340_Self, field_18, 0x18);
struct Unk_ce7340_Return_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ce7340_Return_18, field_48, 0x48);

// 0x7100ce7340
Unk_ce7340_Return Unk_ce7340(void* a0) {
    Unk_ce7340_Self* self = static_cast<Unk_ce7340_Self*>(a0);
    Unk_ce7340_Return result;
    Unk_ce7340_Self_18* p0 = self->field_18;
    result.field_0 = p0->field_68;
    result.field_8 = p0->field_70;
    u64 v0 = p0->field_78;
    Unk_ce7340_Return_18* p1 = p0->field_80;
    result.field_10 = v0;
    result.field_18 = p1;
    if (p1 == nullptr) {
        return result;
    }
    reinterpret_cast<Unk_ce7340_Return_18_48*>(&p1->field_48)->vf2();
    return result;
}
