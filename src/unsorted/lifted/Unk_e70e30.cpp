// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_e70e30_Local28_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_e70e30_Self_20_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_e70e30_Self_10;
struct Unk_e70e30_Self_20;
struct Unk_e70e30_Self {
    u8 _0[0x8];
    u8 field_8;
    u8 field_9;
    u8 field_a;
    u8 _b[0x5];
    Unk_e70e30_Self_10* field_10;
    u8 _18[0x8];
    Unk_e70e30_Self_20* field_20;
};
PKMN_OFFSET_ASSERT(Unk_e70e30_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_e70e30_Self, field_9, 0x9);
PKMN_OFFSET_ASSERT(Unk_e70e30_Self, field_a, 0xa);
PKMN_OFFSET_ASSERT(Unk_e70e30_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_e70e30_Self, field_20, 0x20);
struct Unk_e70e30_Local28_0;
struct Unk_e70e30_Self_10 {
    u8 _0[0x58];
    Unk_e70e30_Local28_0* field_58;
    u8 _60[0x60];
    u8 field_c0;
};
PKMN_OFFSET_ASSERT(Unk_e70e30_Self_10, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_e70e30_Self_10, field_c0, 0xc0);
struct Unk_e70e30_Local30 {
    Unk_e70e30_Local30() {}
    Unk_e70e30_Local30(const Unk_e70e30_Local30&);
    Unk_e70e30_Self_20* field_0;
};
PKMN_OFFSET_ASSERT(Unk_e70e30_Local30, field_0, 0x0);
struct Unk_e70e30_Local28_0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_e70e30_Local28_0, field_48, 0x48);
struct Unk_e70e30_Self_20 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_e70e30_Self_20, field_48, 0x48);
namespace nn {
namespace diag {
namespace detail {
[[noreturn]] void AbortImpl(const char*, const char*, const char*, s32);
}
}  // namespace diag
}  // namespace nn
Unk_e70e30_Local30 Unk_e719d0(void*, void*, void*, void*);
