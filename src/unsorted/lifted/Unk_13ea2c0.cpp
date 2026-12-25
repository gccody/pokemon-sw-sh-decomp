// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_24ba5a8_Data_0_90_58 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7(u8);
    virtual void vf8();
    virtual void vf9();
    virtual void* vf10(u8);
    u8 _8[0x40];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_90_58, field_48, 0x48);
struct Unk_24ba5a8_Data_0_90;
struct Unk_24ba5a8_Data_0_90 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x8];
    Unk_24ba5a8_Data_0_90_58* field_58;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_90, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_90, field_58, 0x58);
struct Unk_24ba4e0_Data_0_1f8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_2432ae0 {
    bool Unk_1379d60();
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_2432ae0, field_48, 0x48);
struct Unk_24ba4e0_Data_0 {
    u64 _0[0x3f];
    Unk_2432ae0* field_1f8;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0, field_1f8, 0x1f8);
extern Unk_24ba4e0_Data_0* Unk_24ba4e0;

// 0x71013ea2c0
u64 Unk_13ea2c0() {
    Unk_2432ae0* p0 = Unk_24ba4e0->field_1f8;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_24ba4e0_Data_0_1f8_48*>(&p0->field_48)->vf2();
    }
    bool r0 = p0->Unk_1379d60();
    if (p0 != nullptr) {
        reinterpret_cast<Unk_24ba4e0_Data_0_1f8_48*>(&p0->field_48)->vf3();
        return static_cast<u64>(r0);
    }
    return static_cast<u64>(r0);
}
