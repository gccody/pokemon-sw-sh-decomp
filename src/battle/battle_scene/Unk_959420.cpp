// Scope: common
//
// Whether a move is shown the special way its pokemon's species has for it, by the species' form.
// Placeholder names: rename once the classes are known.
#include "battle/battle_scene/Unk_23c4ef0_Owner.h"

struct Unk_7eef40;
u16 Unk_7eef40_getField70(const Unk_7eef40* poke);

struct Unk_959420_Poke {
    u8 _0[0x33d];
    u8 field_33d;  // its form
};

inline bool Unk_959420_Is(const Unk_959420_Poke* poke, u32 species) {
    return Unk_7eef40_getField70(reinterpret_cast<const Unk_7eef40*>(poke)) == species;
}
inline bool Unk_959420_Is(const Unk_959420_Poke* poke, u32 species, u32 form) {
    return Unk_959420_Is(poke, species) && poke->field_33d == form;
}

// 0x7100959420
u32 Unk_959420(void* a0, u32 client, u32 move) {
    Unk_959420_Poke* poke =
        static_cast<Unk_959420_Poke*>(static_cast<Unk_23c4ef0_Owner*>(a0)->vf253(client));
    u32 result = 0;
    if (poke == nullptr)
        return result;
    switch (move) {
        case 0x296:
            if (Unk_959420_Is(poke, 0x2d4, 0))
                result = 1;
            break;
        case 0x297:
            if (Unk_959420_Is(poke, 0x2d7, 0))
                result = 1;
            break;
        case 0x2c9:
            if (Unk_959420_Is(poke, 0x317, 0))
                result = 1;
            if (Unk_959420_Is(poke, 0x320, 1))
                result = 2;
            break;
        case 0x2ca:
            if (Unk_959420_Is(poke, 0x318, 0))
                result = 1;
            if (Unk_959420_Is(poke, 0x320, 2))
                result = 2;
            break;
        case 0x2d1:
            if (Unk_959420_Is(poke, 0x327, 0))
                result = 1;
            break;
        case 0x2e8:
            if (Unk_959420_Is(poke, 0x37a, 0))
                result = 1;
            break;
        case 0x2e9:
            if (Unk_959420_Is(poke, 0x332, 0))
                result = 1;
            break;
        case 0x2ef:
            if (Unk_959420_Is(poke, 0x377, 0))
                result = 1;
            break;
        case 0x30c:
            if (Unk_959420_Is(poke, 0x32f, 0))
                result = 1;
            break;
        case 0x30d:
            if (Unk_959420_Is(poke, 0x378, 1))
                result = 1;
            break;
        case 0x30e:
            if (Unk_959420_Is(poke, 0x379, 1))
                result = 1;
            break;
        case 0x30f:
            if (Unk_959420_Is(poke, 0x36d) && (poke->field_33d == 0 || poke->field_33d == 1))
                result = 1;
            break;
        case 0x31a:
            if (Unk_959420_Is(poke, 0x361, 0))
                result = 1;
            break;
        case 0x31b:
            if (Unk_959420_Is(poke, 0x37a, 0))
                result = 1;
            break;
        case 0x30a:
            return Unk_959420_Is(poke, 0x32c, 0);
    }
    return result;
}
