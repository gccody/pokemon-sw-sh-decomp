// Scope: common
//
// Picks one of three hashes by number, the hash of "" for the others.
#include <types.h>

struct Unk_ef04d0_Names {
    u8 _0[0x18];
    u64 field_18;
    u64 field_20;
    u64 field_28;
};
PKMN_OFFSET_ASSERT(Unk_ef04d0_Names, field_18, 0x18);

// 0x7100ef04d0
u64 Unk_ef04d0(u32 number, const Unk_ef04d0_Names* names) {
    const u64* name;
    switch (number) {
        case 0:
            name = &names->field_18;
            break;
        case 1:
            name = &names->field_28;
            break;
        case 2:
            name = &names->field_20;
            break;
        case 3:
            name = &names->field_18;
            break;
        case 4:
            name = &names->field_20;
            break;
        case 5:
            name = &names->field_18;
            break;
        case 6:
            name = &names->field_20;
            break;
        case 7:
            name = &names->field_20;
            break;
        default:
            return 0xcbf29ce484222645;
    }
    return *name;
}
