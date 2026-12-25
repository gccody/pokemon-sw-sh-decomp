// Scope: common
//
// Two constant states that are made the first time they are asked for. How the
// bytes are grouped into fields is a guess.
// Placeholder names.
#include <types.h>

struct Unk_179b4b0_State {
    Unk_179b4b0_State(u16 a, u16 b)
        : field_0(1), field_1(4), field_2(5), field_3(), field_8(0x401), field_a(1), field_c(0x403),
          field_e(1), field_10(1), field_12(8), field_14(a), field_16(b) {}

    u8 field_0;
    u8 field_1;
    u8 field_2;
    u8 field_3[5];
    u16 field_8;
    u16 field_a;
    u16 field_c;
    u16 field_e;
    u16 field_10;
    u16 field_12;
    u16 field_14;
    u16 field_16;
};
PKMN_SIZE_ASSERT(Unk_179b4b0_State, 0x18);

// 0x710179b4b0
void Unk_179b4b0(void* a0, void* a1) {
    static const Unk_179b4b0_State first(0x401, 5);
    static const Unk_179b4b0_State second(0x105, 1);
    *static_cast<const Unk_179b4b0_State**>(a0) = &first;
    *static_cast<const Unk_179b4b0_State**>(a1) = &second;
}
