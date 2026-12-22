// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_1b0a704_Data {
    u8 field_0;
    u8 field_1[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1b0a704_Data, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1b0a704_Data, field_1, 0x1);
struct Unk_f28290_Self {
    u8 _0[0x2b0];
    u64 field_2b0;
};
PKMN_OFFSET_ASSERT(Unk_f28290_Self, field_2b0, 0x2b0);
bool Unk_14ab2b0(u64, u64);

// 0x7100f28290
bool Unk_f28290(void* a0, u32 a1) {
    Unk_f28290_Self* self = static_cast<Unk_f28290_Self*>(a0);
    Unk_1b0a704_Data* p0 =
        a1 == 0 ? reinterpret_cast<Unk_1b0a704_Data*>(const_cast<char*>("anime_select_menu"))
                : reinterpret_cast<Unk_1b0a704_Data*>(const_cast<char*>("anime_select_stamp"));
    u8 v0 = p0->field_0;
    u64 v5;
    if (v0 != 0) {
        u8* p1 = p0->field_1;
        u64 v1 = 0xcbf29ce484222645;
        u32 v2 = v0;
        do {
            u64 v3 = (v1 ^ static_cast<u8>(static_cast<u64>(v2))) * 0x100000001b3;
            u8 v4 = *p1;
            p1 = p1 + 1;
            v1 = v3;
            v2 = v4;
        } while (v2 != 0);
        v5 = v1;
    } else {
        v5 = 0xcbf29ce484222645;
    }
    u64 l0;
    l0 = v5;
    u64 v6 = self->field_2b0;
    if (v6 != 0) {
        return Unk_14ab2b0(v6, reinterpret_cast<u64>(&l0));
    }
    return true;
}
