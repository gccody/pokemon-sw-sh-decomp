// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_24ba4e0_Data_0_228_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_24ba4e0_Data_0_228;
struct Unk_24ba4e0_Data_0 {
    u64 _0[0x45];
    Unk_24ba4e0_Data_0_228* field_228;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0, field_228, 0x228);
struct Unk_24ba4e0_Data_0_228 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0_228, field_48, 0x48);
u32 Unk_13533f0(void*);
extern Unk_24ba4e0_Data_0* Unk_24ba4e0;

// 0x71013e93e0
u64 Unk_13e93e0() {
    Unk_24ba4e0_Data_0_228* p0 = Unk_24ba4e0->field_228;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_24ba4e0_Data_0_228_48*>(&p0->field_48)->vf2();
    }
    u32 r0 = Unk_13533f0(p0);
    if (p0 != nullptr) {
        reinterpret_cast<Unk_24ba4e0_Data_0_228_48*>(&p0->field_48)->vf3();
        return r0;
    }
    return r0;
}
