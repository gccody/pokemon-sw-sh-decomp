// Scope: common
//
// A script function that starts one of the fader's fades (Unk_24ba638), by a name's hash: to white,
// to black, or with one of its patterns. Placeholder names: rename once the script's functions are
// known.
#include <arm_neon.h>

#include <types.h>

extern u64 Unk_24ba638;
void Unk_c44410(u64 fade, u32 index, u32 kind, u64 from, u64 color, u32 frames, bool a6, bool a7);

namespace {

struct Arguments {
    u8 _0[0x8];
    u32 field_8;  // how many frames it takes
    u8 _c[0x4];
    s64 field_10;  // the name's hash
    s64 field_18;
    s64 field_20;
};
PKMN_OFFSET_ASSERT(Arguments, field_8, 0x8);
PKMN_OFFSET_ASSERT(Arguments, field_10, 0x10);
PKMN_OFFSET_ASSERT(Arguments, field_20, 0x20);

struct Color {
    Color() : field_0(vdupq_n_f32(0)) {}
    Color(f32 r, f32 g, f32 b, f32 a) : field_0{r, g, b, a} {}

    float32x4_t field_0;
};
PKMN_SIZE_ASSERT(Color, 0x10);

inline void
Fade(u32 index, u32 kind, const Color& from, const Color& to, u32 number, bool a6, bool a7) {
    Unk_c44410(Unk_24ba638, index, kind, reinterpret_cast<u64>(&from), reinterpret_cast<u64>(&to),
               number, a6, a7);
}

}  // namespace

// 0x71013ae2a0
u64 Unk_13ae2a0(void*, void* a1) {
    const Arguments* args = static_cast<const Arguments*>(a1);
    const s64 name = args->field_10;
    const u32 frames = args->field_8;
    const bool a6 = args->field_18 != 0;
    const bool a7 = args->field_20 != 0;
    Color from;
    Color to;
    bool pattern = false;
    u32 index = 0;
    u32 number = 0;
    switch (name) {
        case static_cast<s64>(0xec126b831ccc4306):
            from = Color(255, 255, 255, 0);
            to = Color(255, 255, 255, 255);
            break;
        case 0x18b2826365527124:
            from = Color(0, 0, 0, 0);
            to = Color(0, 0, 0, 255);
            break;
        case 0x3ce2d10445ad587d:
            pattern = true;
            index = 0;
            number = 1;
            break;
        case 0xbdb0f428b651df5:
            pattern = true;
            index = 0;
            number = 2;
            break;
        case 0xbdb01428b65062b:
            pattern = true;
            index = 0;
            number = 3;
            break;
        case 0xbdb06428b650eaa:
            pattern = true;
            index = 0;
            number = 4;
            break;
        case 0xbdb17428b652b8d:
            pattern = true;
            index = 0;
            number = 5;
            break;
        case 0x5dd5ce2db68b2a58:
            pattern = true;
            index = 0;
            number = 6;
            break;
        case static_cast<s64>(0xd37052633e1a3ac9):
            pattern = true;
            index = 0;
            number = 7;
            break;
        case 0x50a88afc9294e918:
            pattern = true;
            index = 0;
            number = 8;
            break;
        case 0x470d087a4ff6717e:
            pattern = true;
            index = 0;
            number = 9;
            break;
        case static_cast<s64>(0xe651cc8dfa5dd658):
            pattern = true;
            index = 0;
            number = 10;
            break;
        case static_cast<s64>(0xa85c9f4d334b6343):
            pattern = true;
            index = 0;
            number = 11;
            break;
        case static_cast<s64>(0x8988757b0ad84bb7):
            pattern = true;
            index = 0;
            number = 12;
            break;
        case 0x4bcd3c26d6194f9c:
            pattern = true;
            index = 0;
            number = 13;
            break;
        case static_cast<s64>(0xaf669a4c86069566):
        case 0x561d079fe40687c:
        case 0x5ff9fc60829d4ee6:
        case 0x6d10e90638d54830:
            pattern = true;
            index = 2;
            number = 0;
            break;
        case static_cast<s64>(0xd43700ace89aaa3b):
            Fade(0, 2, from, to, frames, a6, false);
            return 1;
        default:
            break;
    }
    if (pattern)
        Fade(index, 1, from, to, number, a6, a7);
    else
        Fade(0, 0, from, to, frames, a6, a7);
    return 1;
}
