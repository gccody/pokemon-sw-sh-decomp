// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_241b640;
struct Unk_11a3860_Self {
    u32 _0[0x29];
    u32 field_a4;
};
PKMN_OFFSET_ASSERT(Unk_11a3860_Self, field_a4, 0xa4);
struct Unk_1f2da78_Data {
    u64 field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_1f2da78_Data, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1f2da78_Data, field_8, 0x8);
struct Unk_11a3860_S0 {
    u64 _0[0x1];
    u8* field_8;
    u8 _10[0x8];
};
PKMN_OFFSET_ASSERT(Unk_11a3860_S0, field_8, 0x8);
struct Unk_11a3860_Return {
    u64 field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_11a3860_Return, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_11a3860_Return, field_8, 0x8);
u64 Unk_113e980(s32);
void Unk_1138890(void*);
void* Unk_1197110(Unk_241b640*);
extern u8 Unk_241d278;
extern Unk_1f2da78_Data Unk_1f2da78;

// 0x71011a3860
Unk_11a3860_Return Unk_11a3860(void* a0) {
    Unk_11a3860_Self* self = static_cast<Unk_11a3860_Self*>(a0);
    u32 v0 = self->field_a4;
    if (*reinterpret_cast<Unk_11a3860_S0*>(&Unk_241d278)[v0].field_8 != 0) {
        return {0x80e4b1e24e13920a, Unk_113e980(3)};
    }
    if (!(v0 >= 0x1b && v0 <= 0x1d)) {
        if (v0 == 0x57) {
            return {0x8cefb5a8686e4f25, Unk_113e980(3)};
        }
    } else {
        Unk_1138890(Unk_1197110(reinterpret_cast<Unk_241b640*>(self)));
    }
    return {Unk_1f2da78.field_0, Unk_1f2da78.field_8};
}
