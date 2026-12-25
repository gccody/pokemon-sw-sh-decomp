// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>
#include <new>

struct Unk_59b100;
struct Unk_59b130;
namespace nn {
namespace os {
struct TlsSlot {
    u32 _innerValue;
};
}  // namespace os
}  // namespace nn
template <u32 N>
struct Unk_Block {
    u32 words[N / 4];
};
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_c50d20_Arg1_28;
struct Unk_c50d20_Arg1_138;
struct Unk_c50d20_Arg1 {
    u64 field_0;
    u8 _8[0x10];
    u64 field_18;
    u8 _20[0x8];
    Unk_c50d20_Arg1_28* field_28;
    struct {
        u64 field_30;
        u64 field_38;
        u64 field_40;
        u64 field_48;
    };
    u8 field_50[0x60];
    struct {
        u64 field_b0;
        u64 field_b8;
        u64 field_c0;
        u64 field_c8;
    };
    u8 field_d0[0x60];
    u64 field_130;
    Unk_c50d20_Arg1_138* field_138;
    struct {
        u64 field_140;
        u64 field_148;
        u64 field_150;
        u64 field_158;
    };
    u8 field_160[0x8];
};
PKMN_OFFSET_ASSERT(Unk_c50d20_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_c50d20_Arg1, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_c50d20_Arg1, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_c50d20_Arg1, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_c50d20_Arg1, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_c50d20_Arg1, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_c50d20_Arg1, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_c50d20_Arg1, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_c50d20_Arg1, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_c50d20_Arg1, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_c50d20_Arg1, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_c50d20_Arg1, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_c50d20_Arg1, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_c50d20_Arg1, field_130, 0x130);
PKMN_OFFSET_ASSERT(Unk_c50d20_Arg1, field_138, 0x138);
PKMN_OFFSET_ASSERT(Unk_c50d20_Arg1, field_140, 0x140);
PKMN_OFFSET_ASSERT(Unk_c50d20_Arg1, field_148, 0x148);
PKMN_OFFSET_ASSERT(Unk_c50d20_Arg1, field_150, 0x150);
PKMN_OFFSET_ASSERT(Unk_c50d20_Arg1, field_158, 0x158);
PKMN_OFFSET_ASSERT(Unk_c50d20_Arg1, field_160, 0x160);
struct Unk_c50d20_Arg1_28_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};
struct Unk_c50d20_Arg3 {
    u64 _0[0x1];
    u64 field_8;
    u8 _10[0x8];
    Unk_c50d20_Arg1_28* field_18;
    struct {
        u8 field_20[0x10];
        u64 field_30;
        u8 _38[0x8];
    };
    u8 field_40[0x60];
    struct {
        u8 field_a0[0x10];
        u64 field_b0;
        u8 _b8[0x8];
    };
    u8 field_c0[0x60];
    u64 field_120;
    Unk_c50d20_Arg1_138* field_128;
    struct {
        u8 field_130[0x10];
        u64 field_140;
        u8 _148[0x8];
    };
    u8 field_150[0x8];
};
PKMN_OFFSET_ASSERT(Unk_c50d20_Arg3, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_c50d20_Arg3, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_c50d20_Arg3, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_c50d20_Arg3, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_c50d20_Arg3, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_c50d20_Arg3, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_c50d20_Arg3, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_c50d20_Arg3, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_c50d20_Arg3, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_c50d20_Arg3, field_128, 0x128);
PKMN_OFFSET_ASSERT(Unk_c50d20_Arg3, field_130, 0x130);
PKMN_OFFSET_ASSERT(Unk_c50d20_Arg3, field_140, 0x140);
PKMN_OFFSET_ASSERT(Unk_c50d20_Arg3, field_150, 0x150);
struct Unk_c50d20_Arg1_138_48 {
    virtual void vf0();
    virtual void vf1();
    virtual u64 vf2();
};
struct Unk_c50d20_Arg1_28 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_c50d20_Arg1_28, field_48, 0x48);
struct Unk_c50d20_Arg1_138 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_c50d20_Arg1_138, field_48, 0x48);
struct Unk_23f49c8 {
    virtual ~Unk_23f49c8();
    Unk_23f49c8() {}
};
struct Unk_23c1480 {
    virtual void vf0();
    virtual void vf1();
    Unk_23c1480() {}
};
struct Unk_236d3d8 {
    virtual void vf0();
    virtual void vf1();
    Unk_236d3d8() {}
};
struct Unk_c52e60_Self {
    u64 _0[0xf];
    void* field_78;
    u8 _80[0x4];
    f32 field_84;
    f32 field_88;
    f32 field_8c;
};
PKMN_OFFSET_ASSERT(Unk_c52e60_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_c52e60_Self, field_84, 0x84);
PKMN_OFFSET_ASSERT(Unk_c52e60_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_c52e60_Self, field_8c, 0x8c);
struct Unk_c52e60_Local28 {
    u8 field_0;
    u8 _1[0x7];
};
PKMN_OFFSET_ASSERT(Unk_c52e60_Local28, field_0, 0x0);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
extern u32 Unk_2771620;
u64 Unk_59b100_call(const Unk_59b100*, u64);
void Unk_59b130_call(const Unk_59b130*, u64, f32);
extern u8 Unk_27d9740;

// 0x7100c52e60
void Unk_c52e60(f32, void* a1) {
    Unk_c52e60_Self* self = static_cast<Unk_c52e60_Self*>(a1);
    f32 v0 = self->field_88;
    f32 v1 = self->field_8c;
    if (v0 == v1) {
        return;
    }
    f32 v2 = self->field_84;
    f32 v3 = v0 + v2;
    self->field_88 = v3;
    f32 v4;
    if ((v2 > 0.0f && v3 > v1) || (v2 < 0.0f && v3 < v1)) {
        self->field_88 = v1;
        v4 = v1;
    } else {
        v4 = v3;
    }
    Unk_c52e60_Local28 l0;
    *reinterpret_cast<u64*>(&l0) = Unk_59b100_call(static_cast<const Unk_59b100*>(self->field_78),
                                                   reinterpret_cast<u64>(&Unk_27d9740));
    if (l0.field_0 == 0) {
        return;
    }
    f32 v5 = v4 >= 6.0f ? v4 + -6.0f : v4;
    Unk_59b130_call(static_cast<const Unk_59b130*>(self->field_78), reinterpret_cast<u64>(&l0), v5);
}
