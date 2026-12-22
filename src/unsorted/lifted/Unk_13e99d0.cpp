// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_24ba4e0_Data_0_220_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_24ba4e0_Data_0_220;
struct Unk_24ba4e0_Data_0 {
    u8 _0[0x220];
    Unk_24ba4e0_Data_0_220* field_220;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0, field_220, 0x220);
struct Unk_24ba560_Data__0 {
    u8 _0[0x68];
    void* field_68;
};
PKMN_OFFSET_ASSERT(Unk_24ba560_Data__0, field_68, 0x68);
struct Unk_24ba560_Data_0 {
    u8 _0[0x68];
    void* field_68;
};
PKMN_OFFSET_ASSERT(Unk_24ba560_Data_0, field_68, 0x68);
struct Unk_24ba4e0_Data_0_220 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0_220, field_48, 0x48);
void Unk_13518e0(u64, void*);
extern Unk_24ba4e0_Data_0* Unk_24ba4e0;
extern Unk_24ba560_Data__0* Unk_24ba560;

// 0x71013e99d0
bool Unk_13e99d0() {
    Unk_24ba4e0_Data_0_220* p0 = Unk_24ba4e0->field_220;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_24ba4e0_Data_0_220_48*>(&p0->field_48)->vf2();
        Unk_13518e0(reinterpret_cast<u64>(p0), Unk_24ba560->field_68);
        reinterpret_cast<Unk_24ba4e0_Data_0_220_48*>(&p0->field_48)->vf3();
        return true;
    }
    Unk_13518e0(0, Unk_24ba560->field_68);
    return true;
}
