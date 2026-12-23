// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include "unsorted/Unk_112dd40.h"

struct Unk_112dd40;
struct Unk_1106320_Node {
    Unk_1106320_Node() {}
    Unk_1106320_Node(const Unk_1106320_Node&);
    Unk_1106320_Node Unk_1106320(u64) const;
    Unk_1106320_Node Unk_11063e0(const Unk_112dd40&) const;
    u64 _0[0x2];
};
struct Unk_129e260_Local48 {
    u64 field_0;
    const char* field_8;
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_129e260_Local48, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_129e260_Local48, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_129e260_Local48, field_10, 0x10);
struct Unk_129e260_Self {
    u64 _0[0x24];
    u8 field_120[0x8];
};
PKMN_OFFSET_ASSERT(Unk_129e260_Self, field_120, 0x120);
u64 Unk_1106cd0(const Unk_1106320_Node&, const u64&);

// 0x710129e260
u32 Unk_129e260(void* a0, u32 a1) {
    Unk_129e260_Self* self = static_cast<Unk_129e260_Self*>(a0);
    Unk_1106320_Node l0 = reinterpret_cast<Unk_1106320_Node*>(self->field_120)
                              ->Unk_1106320(static_cast<s64>(static_cast<s32>(a1)));
    u64 r0 = Unk_1106cd0((&l0)->Unk_11063e0(Unk_112dd40("unlock_condition")), 0);
    switch (r0) {
        case 0xf52a7126a5057930:
            return 0;
        case 0x5d678026e025d41f:
            return 3;
        default:
            return r0 == 0x9fe1370ebdc78667 ? 4 : 2;
        case 0xa60dea2677e31ac0:
            return 1;
        case 0x162e5c26b74250dc:
            return 2;
    }
}
