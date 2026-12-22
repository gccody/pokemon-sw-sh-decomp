// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_2778be8_Data_0 {
    u8 _0[0x90];
    u64 field_90;
};
PKMN_OFFSET_ASSERT(Unk_2778be8_Data_0, field_90, 0x90);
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
extern u8 Unk_2778c98 __attribute__((visibility("hidden")));
extern Unk_2778be8_Data_0* Unk_2778be8;
extern Unk_2778000_Data Unk_2778000 __attribute__((visibility("hidden")));

// 0x71006a0d90
u64 Unk_6a0d90() {
    return reinterpret_cast<u64>(&Unk_2778c98);
}

// 0x71006a0e50
void Unk_6a0e50(u64 a0) {
    Unk_2778be8->field_90 = a0;
}

// 0x71006a0e70
Unk_2778000_Data_c78* Unk_6a0e70() {
    Unk_2778000_Data_c78* p0 = Unk_2778000.field_c78;
    if (p0 != nullptr) {
        return p0->vf4();
    }
    return p0;
}

// 0x71006a0ed0
void Unk_6a0ed0(u32 a0) {
    Unk_2778000.field_be0 = a0;
}
