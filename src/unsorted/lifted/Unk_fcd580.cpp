// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_14aaec0_Parts;
struct Unk_14aad40_Result {
    u8 _0[0x58];
    u8 field_58;
};
PKMN_OFFSET_ASSERT(Unk_14aad40_Result, field_58, 0x58);
struct Unk_fcd580_Self {
    u8 _0[0x2b0];
    void* field_2b0;
};
PKMN_OFFSET_ASSERT(Unk_fcd580_Self, field_2b0, 0x2b0);
struct Unk_fcfe20_Self_5e0;
struct Unk_fcfe20_Self_708;
struct Unk_fcfe20_Self_710;
struct Unk_fcfe20_Self {
    u8 _0[0x5e0];
    Unk_fcfe20_Self_5e0* field_5e0;
    u8 _5e8[0x120];
    Unk_fcfe20_Self_708* field_708;
    Unk_fcfe20_Self_710* field_710;
    Unk_fcfe20_Self_710* field_718;
};
PKMN_OFFSET_ASSERT(Unk_fcfe20_Self, field_5e0, 0x5e0);
PKMN_OFFSET_ASSERT(Unk_fcfe20_Self, field_708, 0x708);
PKMN_OFFSET_ASSERT(Unk_fcfe20_Self, field_710, 0x710);
PKMN_OFFSET_ASSERT(Unk_fcfe20_Self, field_718, 0x718);
struct Unk_fcfe20_Self_708_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual Unk_fcfe20_Self_708* vf3();
};
struct Unk_fcfe20_Self_710 {
    u8 _0[0x58];
    u8 field_58;
};
PKMN_OFFSET_ASSERT(Unk_fcfe20_Self_710, field_58, 0x58);
struct Unk_fcfe20_Self_5e0 {
    u8 _0[0x2e8];
    Unk_fcfe20_Self_708* field_2e8;
};
PKMN_OFFSET_ASSERT(Unk_fcfe20_Self_5e0, field_2e8, 0x2e8);
struct Unk_fcfe20_Self_708 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_fcfe20_Self_708, field_48, 0x48);
Unk_14aad40_Result* Unk_14aad40(const Unk_14aaec0_Parts*, const u64&);
namespace nn {
namespace diag {
namespace detail {
[[noreturn]] void AbortImpl(const char*, const char*, const char*, s32);
}
}  // namespace diag
}  // namespace nn
void Unk_fccf30(void*);
Unk_fcfe20_Self_710* Unk_fccfe0(void*, void*);

// 0x7100fcd580
void Unk_fcd580(void* a0, u32 a1) {
    Unk_fcd580_Self* self = static_cast<Unk_fcd580_Self*>(a0);
    u64 l0;
    l0 = 0x598d0e60e0a45d28;
    Unk_14aad40_Result* r0 =
        Unk_14aad40(static_cast<const Unk_14aaec0_Parts*>(self->field_2b0), *&l0);
    if (r0 == nullptr) {
        nn::diag::detail::AbortImpl("", "", "", 0);
    }
    r0->field_58 = r0->field_58 & -2 | a1 & 1;
}

// 0x7100fcfe20
Unk_fcfe20_Self_708* Unk_fcfe20(void* a0) {
    Unk_fcfe20_Self* self = static_cast<Unk_fcfe20_Self*>(a0);
    Unk_fccf30(self);
    Unk_fcfe20_Self_710* r0 = Unk_fccfe0(self, const_cast<char*>("pane_N_maintitle_00"));
    self->field_710 = r0;
    Unk_fcfe20_Self_710* r1 = Unk_fccfe0(self, const_cast<char*>("pane_N_subtitle_00"));
    Unk_fcfe20_Self_5e0* p0 = self->field_5e0;
    self->field_718 = r1;
    Unk_fcfe20_Self_708* p1 = p0->field_2e8;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_fcfe20_Self_708_48*>(&p1->field_48)->vf2();
    }
    Unk_fcfe20_Self_708* p2 = self->field_708;
    Unk_fcfe20_Self_708* p3;
    if (p2 != nullptr) {
        Unk_fcfe20_Self_708* r2 = reinterpret_cast<Unk_fcfe20_Self_708_48*>(&p2->field_48)->vf3();
        self->field_708 = nullptr;
        p3 = r2;
    } else {
        p3 = p2;
    }
    self->field_708 = p1;
    if (p1 == nullptr) {
        nn::diag::detail::AbortImpl("", "", "", 0);
    }
    Unk_fcfe20_Self_710* p4 = self->field_710;
    u8 v0 = p4->field_58;
    p4->field_58 = v0 & 0xfe;
    Unk_fcfe20_Self_710* p5 = self->field_718;
    u8 v1 = p5->field_58;
    p5->field_58 = v1 & 0xfe;
    return p3;
}
