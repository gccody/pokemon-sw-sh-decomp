// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_900640_Self {
    u64 _0[0xbb];
    bool field_5d8;
    u8 _5d9[0x87];
    u64 field_660;
    u8 _668[0x18];
    u8 field_680[0x68];
    bool field_6e8;
    u8 _6e9[0x87];
    u64 field_770;
    u8 _778[0x18];
    u8 field_790[0x8];
};
PKMN_OFFSET_ASSERT(Unk_900640_Self, field_5d8, 0x5d8);
PKMN_OFFSET_ASSERT(Unk_900640_Self, field_660, 0x660);
PKMN_OFFSET_ASSERT(Unk_900640_Self, field_680, 0x680);
PKMN_OFFSET_ASSERT(Unk_900640_Self, field_6e8, 0x6e8);
PKMN_OFFSET_ASSERT(Unk_900640_Self, field_770, 0x770);
PKMN_OFFSET_ASSERT(Unk_900640_Self, field_790, 0x790);

// 0x7100900640
void Unk_900640(u64 a0, bool a1) {
    if (a1) {
        if (!reinterpret_cast<Unk_900640_Self*>(a0)->field_5d8) {
            return;
        }
        reinterpret_cast<Unk_900640_Self*>(a0)->field_5d8 = false;
        reinterpret_cast<void (*)(void*)>(reinterpret_cast<Unk_900640_Self*>(a0)->field_660)(
            reinterpret_cast<Unk_900640_Self*>(a0)->field_680);
        return;
    }
    if (!reinterpret_cast<Unk_900640_Self*>(a0)->field_6e8) {
        return;
    }
    reinterpret_cast<Unk_900640_Self*>(a0)->field_6e8 = false;
    reinterpret_cast<void (*)(void*)>(reinterpret_cast<Unk_900640_Self*>(a0)->field_770)(
        reinterpret_cast<Unk_900640_Self*>(a0)->field_790);
}
