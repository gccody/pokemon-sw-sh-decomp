// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

template <u32 Shift, u32 Mask>
inline u8 Unk_Flag(u32 word) {
    return word >> Shift & Mask;
}
struct Unk_24ba4e0_Data_0_208_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_2432ba8 {
    u32 Unk_137b970();
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_2432ba8, field_48, 0x48);
struct Unk_24ba4e0_Data_0 {
    u64 _0[0x41];
    Unk_2432ba8* field_208;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0, field_208, 0x208);
extern Unk_24ba4e0_Data_0* Unk_24ba4e0;

// 0x71012fa460
u32 Unk_12fa460() {
    Unk_2432ba8* p0 = Unk_24ba4e0->field_208;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_24ba4e0_Data_0_208_48*>(&p0->field_48)->vf2();
        reinterpret_cast<Unk_24ba4e0_Data_0_208_48*>(&p0->field_48)->vf3();
    }
    u32 r0 = p0->Unk_137b970();
    return Unk_Flag<0, 0xff>(r0) > 7 ? 0x64 : r0 + (r0 << 2) + 0x14;
}
