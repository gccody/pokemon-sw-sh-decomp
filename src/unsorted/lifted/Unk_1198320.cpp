// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_239a498;
struct Unk_241b640;
struct Unk_241c3c0;
struct Unk_1198320_Result1;
struct Unk_1198320_Arg1_0 {
    virtual Unk_1198320_Result1* vf0(u32);
};
struct Unk_1198320_Self {
    u32 _0[0x29];
    f32 field_a4;
};
PKMN_OFFSET_ASSERT(Unk_1198320_Self, field_a4, 0xa4);
struct Unk_23c1e98_Data {
    u64 _0[0xd];
    u64 field_68;
};
PKMN_OFFSET_ASSERT(Unk_23c1e98_Data, field_68, 0x68);
struct Unk_1f2da68_Data {
    u64 field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_1f2da68_Data, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1f2da68_Data, field_8, 0x8);
struct Unk_1198320_Result1 {
    u64 _0[0x1];
    s64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_1198320_Result1, field_8, 0x8);
struct Unk_1162eb0_Result {
    u64 _0[0xa];
    u64 field_50;
};
PKMN_OFFSET_ASSERT(Unk_1162eb0_Result, field_50, 0x50);
struct Unk_1198320_Return {
    u64 field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_1198320_Return, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1198320_Return, field_8, 0x8);
Unk_1162eb0_Result* Unk_1162eb0(Unk_241b640*);
template <class T0>
bool Unk_61a530(Unk_239a498*);
void Unk_1174350(u64, u32);
void Unk_1163770(void*, f32);
extern Unk_23c1e98_Data Unk_23c1e98;
extern Unk_1f2da68_Data Unk_1f2da68;

// 0x7101198320
Unk_1198320_Return Unk_1198320(void* a0, void* a1) {
    Unk_1198320_Self* self = static_cast<Unk_1198320_Self*>(a0);
    Unk_1198320_Arg1_0** p1_ = static_cast<Unk_1198320_Arg1_0**>(a1);
    f32 v0 = self->field_a4;
    if (!(v0 <= 0.4f)) {
        void* p0 = &Unk_1162eb0(reinterpret_cast<Unk_241b640*>(self))->field_50;
        if (Unk_61a530<Unk_241c3c0>(static_cast<Unk_239a498*>(p0))) {
            Unk_1174350(reinterpret_cast<u64>(p0) - 0x50, 0);
        }
        Unk_1163770(self, 1.0f);
    } else {
        u64 v1 = Unk_23c1e98.field_68;
        Unk_1163770(self, 1.0f - reinterpret_cast<f32 (*)(f32)>(v1)(v0 / 0.4f));
        Unk_1198320_Arg1_0* p1 = *p1_;
        s64 v2 = p1->vf0(1)->field_8;
        f64 v3 = static_cast<f64>(v2) / 1000000000.0;
        f32 v4 = self->field_a4;
        self->field_a4 = v4 + static_cast<f32>(v3);
    }
    u64 v5 = Unk_1f2da68.field_0;
    u64 v6 = Unk_1f2da68.field_8;
    return {v5, v6};
}
