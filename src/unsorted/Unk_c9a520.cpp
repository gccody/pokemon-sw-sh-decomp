// Scope: common
// Constructs an Unk_23e0920 (its type in src/unsorted/types/Unk_ca0020.cpp) with what it's
// given
// Placeholder names: rename once the classes are known.
#include <arm_neon.h>

#include "gflib3/Unk_1f07ae0.h"
#include "unsorted/Unk_d4d590.h"

struct alignas(16) Unk_c9a520_Vector {
    u64 x, y;
};
// What it's made with. Only the last two are cleared before they're given.
struct Unk_c9a520_Args {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u32 field_18;
    u32 field_1c;
    u64 field_20;
    u64 field_28;
    u64 field_30;
    u64 field_38 = 0;
    u64 field_40 = 0;
};
// The type 0x71027effc0.
class Unk_27effc0 : public Unk_27effd0 {
public:
    static const Unk_239a418_Type* Unk_GetType();
};
class Unk_23e0920 : public Unk_27effc0 {
public:
    explicit Unk_23e0920(const Unk_c9a520_Args& args);
    ~Unk_23e0920() override;
    const Unk_239a418_Type* vf_type() override;

    u64 field_78;
    u64 field_80;
    u64 field_88;
    u64 field_90;
    bool field_98;
    u32 field_9c;
    bool field_a0;
    u32 field_a4;
    u8 _a8[8];
    u32 field_b0 = 0;
    Unk_c9a520_Vector field_c0 = Unk_ConstantAs<Unk_c9a520_Vector>(Unk_1f07bd0);
    bool field_d0 = false;
    bool field_d1 = false;
    u8 _d2[0xe];
    Unk_c9a520_Args field_e0;
    u32 field_128;
    u64 field_130;
    u64 field_138;
    u64 field_140 = 0;
    bool field_148;
    u64 field_150;
    u64 field_158;
};
static_assert(__builtin_offsetof(Unk_23e0920, field_e0) == 0xe0, "Unk_23e0920::field_e0");
static_assert(__builtin_offsetof(Unk_23e0920, field_148) == 0x148, "Unk_23e0920::field_148");

// 0x7100c9a520
Unk_23e0920::Unk_23e0920(const Unk_c9a520_Args& args) {
    Unk_SetState(0);
    field_9c = 0;
    field_a0 = false;
    field_98 = false;
    field_70 = nullptr;
    field_88 = 0;
    field_90 = 0;
    field_78 = 0;
    field_80 = 0;
    field_128 = args.field_18;
    field_148 = false;
    field_a4 = 0;
    field_130 = 0;
    field_138 = 0;
    field_150 = 0;
    field_158 = 0;
    field_e0 = args;
}
