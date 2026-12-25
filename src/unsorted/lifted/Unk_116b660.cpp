// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

namespace nn {
namespace os {
enum EventClearMode : s32;
}
}  // namespace nn
struct Unk_241bfb0_Base {
    virtual ~Unk_241bfb0_Base();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    Unk_241bfb0_Base();
    u8 _8[0x10];
    u64 field_18;
    u64 field_20;
    u64 field_28;
    u64 field_30;
    u64 field_38;
    u8 _40[0x60];
    u64 field_a0;
    u64 field_a8;
    u64 field_b0;
};
PKMN_OFFSET_ASSERT(Unk_241bfb0_Base, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_241bfb0_Base, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_241bfb0_Base, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_241bfb0_Base, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_241bfb0_Base, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_241bfb0_Base, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_241bfb0_Base, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_241bfb0_Base, field_b0, 0xb0);
struct Unk_241bfb0 : Unk_241bfb0_Base {
    ~Unk_241bfb0();
    Unk_241bfb0(u64);
    u64 field_b8;
    u8 _c0[0x60];
    u64 field_120;
    bool field_128;
};
PKMN_OFFSET_ASSERT(Unk_241bfb0, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_241bfb0, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_241bfb0, field_128, 0x128);
struct Unk_236d618 {
    virtual void vf0();
    virtual void vf1();
    Unk_236d618() {}
};
struct Unk_239a418_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    u64 field_8;
    u8 _10[0x38];
};
struct Unk_239a418_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_239a418_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_239a418 : Unk_239a418_0, Unk_239a418_48, Unk_239a418_50 {
    void vf0();
    Unk_239a418();
    u8 _58[0x8];
};
PKMN_OFFSET_ASSERT(Unk_239a418, field_8, 0x8);
inline Unk_241bfb0_Base::Unk_241bfb0_Base() {
    field_b0 = 0;
}

// 0x710116b660
Unk_241bfb0::Unk_241bfb0(u64 a0) : Unk_241bfb0_Base() {
    new (reinterpret_cast<u8*>(this) + 0x10) Unk_236d618;
    field_18 = 0;
    field_20 = 0;
    field_28 = 0;
    field_30 = 0;
    field_38 = 0;
    field_b8 = 0;
    field_a8 = 0;
    field_120 = a0;
    field_a0 = 0;
    field_128 = false;
}
