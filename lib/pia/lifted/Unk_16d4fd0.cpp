// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_1653890_arg0;
struct Unk_16c6880;
struct Unk_16d4fd0_Self_50;
struct Unk_16d4fd0_Self {
    u64 _0[0xa];
    Unk_16d4fd0_Self_50* field_50;
    u8 field_58[0x20];
    u64 field_78;
};
PKMN_OFFSET_ASSERT(Unk_16d4fd0_Self, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_16d4fd0_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_16d4fd0_Self, field_78, 0x78);
struct Unk_27fa890_Data_0 {
    u64 _0[0x6];
    u64 field_30;
};
PKMN_OFFSET_ASSERT(Unk_27fa890_Data_0, field_30, 0x30);
struct Unk_16d4fd0_Self_50 {
    u64 _0[0x1];
    u8 field_8[0x8];
};
PKMN_OFFSET_ASSERT(Unk_16d4fd0_Self_50, field_8, 0x8);
bool Unk_16c6880_get(const Unk_16c6880*);
bool Unk_1653890(const Unk_1653890_arg0*);
s64* Unk_165c730();
u32 Unk_15b7f90(void*);
extern void* Unk_27fb310;
extern Unk_27fa890_Data_0* Unk_27fa890;

// 0x71016d4fd0
u32 Unk_16d4fd0(void* a0) {
    Unk_16d4fd0_Self* self = static_cast<Unk_16d4fd0_Self*>(a0);
    if (!Unk_16c6880_get(static_cast<const Unk_16c6880*>(Unk_27fb310))) {
        return 0;
    }
    if (!Unk_1653890(reinterpret_cast<const Unk_1653890_arg0*>(self->field_58))) {
        return 0;
    }
    u64 v0 = Unk_27fa890->field_30 - self->field_78;
    s64 v1 = static_cast<s64>(v0) / *Unk_165c730();
    return Unk_15b7f90(self->field_50->field_8) + static_cast<u32>(v1);
}
