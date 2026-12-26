// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_239a418;
struct Unk_241b640;
struct Unk_241c218_Pair;
struct Unk_119f520_Local30 {
    u64 field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_119f520_Local30, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_119f520_Local30, field_8, 0x8);
struct Unk_119f520_Result;
struct Unk_119f520_Arg1_0 {
    virtual Unk_119f520_Result* vf0(u32, f32);
};
struct Unk_119f520_Self {
    u32 _0[0x29];
    f32 field_a4;
};
PKMN_OFFSET_ASSERT(Unk_119f520_Self, field_a4, 0xa4);
struct Unk_1f2da68_Data {
    u64 field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_1f2da68_Data, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1f2da68_Data, field_8, 0x8);
struct Unk_119f520_Result {
    u64 _0[0x1];
    s64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_119f520_Result, field_8, 0x8);
struct Unk_119f520_Return {
    u64 field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_119f520_Return, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_119f520_Return, field_8, 0x8);
void Unk_1136250(Unk_239a418*);
void* Unk_1197110(Unk_241b640*);
void Unk_116d920(void*, u32);
void* Unk_11971b0(Unk_241b640*);
class Unk_1161280_Self;
f32 Unk_1160e20(Unk_1161280_Self*, const Unk_241c218_Pair&, u32);
extern Unk_1f2da68_Data Unk_1f2da68;

// 0x710119f520
Unk_119f520_Return Unk_119f520(void* a0, void* a1) {
    Unk_119f520_Self* self = static_cast<Unk_119f520_Self*>(a0);
    Unk_119f520_Arg1_0** p1_ = static_cast<Unk_119f520_Arg1_0**>(a1);
    f32 v0 = self->field_a4;
    f32 v1;
    if (v0 > 3e+01f) {
        Unk_1136250(static_cast<Unk_239a418*>(Unk_1197110(reinterpret_cast<Unk_241b640*>(self))));
        Unk_116d920(Unk_11971b0(reinterpret_cast<Unk_241b640*>(self)), 1);
        void* r0 = Unk_1197110(reinterpret_cast<Unk_241b640*>(self));
        Unk_119f520_Local30 l0;
        l0.field_0 = 0x1df5d48aa6b95258;
        l0.field_8 = 0;
        f32 r1 = Unk_1160e20(reinterpret_cast<Unk_1161280_Self*>(r0),
                             *reinterpret_cast<Unk_241c218_Pair*>(&l0), 1);
        v1 = r1;
    } else {
        v1 = v0;
    }
    Unk_119f520_Arg1_0* p0 = *p1_;
    s64 v2 = p0->vf0(1, v1)->field_8;
    f64 v3 = static_cast<f64>(v2) / 1000000000.0;
    f32 v4 = self->field_a4;
    self->field_a4 = v4 + static_cast<f32>(v3);
    u64 v5 = Unk_1f2da68.field_0;
    u64 v6 = Unk_1f2da68.field_8;
    return {v5, v6};
}
