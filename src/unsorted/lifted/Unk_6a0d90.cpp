// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_2778000_Data_c78;
struct Unk_2778000_Data {
    u8 _0[0xbe0];
    u32 field_be0;
    u8 _be4[0x94];
    Unk_2778000_Data_c78* field_c78;
};
PKMN_OFFSET_ASSERT(Unk_2778000_Data, field_be0, 0xbe0);
PKMN_OFFSET_ASSERT(Unk_2778000_Data, field_c78, 0xc78);
struct Unk_2778000_Data_c78 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual Unk_2778000_Data_c78* vf4();
};
extern Unk_2778000_Data Unk_2778000 __attribute__((visibility("hidden")));

// 0x71006a0ed0
void Unk_6a0ed0(u32 a0) {
    Unk_2778000.field_be0 = a0;
}
