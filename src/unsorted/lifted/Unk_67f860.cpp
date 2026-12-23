// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_680570;
struct Unk_67f860_Self_0 {
    u64 _0[0xd];
    s32 field_68;
    u32 field_6c;
    u8 _70[0x30];
    f32 field_a0;
    u8 _a4[0x4];
    u32 field_a8;
    u8 _ac[0x124];
    u8 field_1d0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_67f860_Self_0, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_67f860_Self_0, field_6c, 0x6c);
PKMN_OFFSET_ASSERT(Unk_67f860_Self_0, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_67f860_Self_0, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_67f860_Self_0, field_1d0, 0x1d0);
struct Unk_67f860_Result;
struct Unk_67f860_Arg1_0 {
    virtual Unk_67f860_Result* vf0(u32);
};
struct Unk_67f860_Result {
    u64 _0[0x1];
    s64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_67f860_Result, field_8, 0x8);
bool Unk_6801e0(void*, f32);
f32 Unk_680570_getField98(const Unk_680570*);
extern u8 Unk_1f07570;

// 0x710067f860
void Unk_67f860(void* a0, void* a1) {
    Unk_67f860_Self_0** self = static_cast<Unk_67f860_Self_0**>(a0);
    Unk_67f860_Arg1_0** p1_ = static_cast<Unk_67f860_Arg1_0**>(a1);
    Unk_67f860_Self_0* p0 = *self;
    u32 v0 = p0->field_a8;
    f32 v1;
    switch (v0) {
        case 2:
        case 3: {
            v1 = 0.0f;
            break;
        }
        case 0:
            return;
        default: {
            v1 = static_cast<f32>(static_cast<f64>((*p1_)->vf0(1)->field_8) /
                                  static_cast<f64>(static_cast<s64>(
                                      reinterpret_cast<u64*>(&Unk_1f07570)[p0->field_68] - 1)));
            break;
        }
    }
    if (p0->field_a8 == 3) {
        p0->field_a8 = 1;
    }
    if (Unk_6801e0(p0->field_1d0, v1 + p0->field_a0)) {
        p0->field_a8 = 4;
    }
    f32 r0 = Unk_680570_getField98(reinterpret_cast<const Unk_680570*>(p0->field_1d0));
    p0->field_a0 = r0;
    if (!(r0 > static_cast<f32>(p0->field_6c))) {
        return;
    }
    p0->field_a8 = 0;
}
