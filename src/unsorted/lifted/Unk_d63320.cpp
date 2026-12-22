// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_239a418;
struct Unk_24ba4e0_Data_0_208_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_24ba4e0_Data_0_208;
struct Unk_24ba4e0_Data_0 {
    u8 _0[0x208];
    Unk_24ba4e0_Data_0_208* field_208;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0, field_208, 0x208);
struct Unk_24ba4e0_Data_0_208 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0_208, field_48, 0x48);
bool Unk_137bb10(Unk_239a418*, u32);
extern Unk_24ba4e0_Data_0* Unk_24ba4e0;
u32 Unk_137bb60(Unk_239a418*);

// 0x7100d63320
bool Unk_d63320(u32 a0) {
    Unk_24ba4e0_Data_0_208* p0 = Unk_24ba4e0->field_208;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_24ba4e0_Data_0_208_48*>(&p0->field_48)->vf2();
        bool r0 = Unk_137bb10(reinterpret_cast<Unk_239a418*>(p0), a0);
        reinterpret_cast<Unk_24ba4e0_Data_0_208_48*>(&p0->field_48)->vf3();
        return r0;
    }
    return Unk_137bb10(nullptr, a0);
}

// 0x7100d633b0
bool Unk_d633b0() {
    Unk_24ba4e0_Data_0_208* p0 = Unk_24ba4e0->field_208;
    u32 v0;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_24ba4e0_Data_0_208_48*>(&p0->field_48)->vf2();
        u32 r0 = Unk_137bb60(reinterpret_cast<Unk_239a418*>(p0));
        reinterpret_cast<Unk_24ba4e0_Data_0_208_48*>(&p0->field_48)->vf3();
        v0 = r0;
    } else {
        u32 r1 = Unk_137bb60(nullptr);
        v0 = r1;
    }
    return v0 != 0;
}
