// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_241b640;
struct Unk_11a6d20_Self {
    u32 _0[0x29];
    f32 field_a4;
    f32 field_a8;
    bool field_ac;
};
PKMN_OFFSET_ASSERT(Unk_11a6d20_Self, field_a4, 0xa4);
PKMN_OFFSET_ASSERT(Unk_11a6d20_Self, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_11a6d20_Self, field_ac, 0xac);
struct Unk_11a6d20_Result1;
struct Unk_11a6d20_Arg1_0 {
    virtual Unk_11a6d20_Result1* vf0(u32, f32);
};
struct Unk_1f2da68_Data {
    u64 field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_1f2da68_Data, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1f2da68_Data, field_8, 0x8);
struct Unk_11a6d20_Result1 {
    u64 _0[0x1];
    s64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_11a6d20_Result1, field_8, 0x8);
struct Unk_11a6d20_Return {
    u64 field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_11a6d20_Return, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_11a6d20_Return, field_8, 0x8);
bool Unk_11a7c40(void*);
void** Unk_1197470(Unk_241b640*);
f32 Unk_1109270(void*);
f32 Unk_116d920(void*, u32);
void* Unk_11971b0(Unk_241b640*);
void Unk_1170840(void*);
void* Unk_11971e0(Unk_241b640*);
u64 Unk_113e980(s32);
extern Unk_1f2da68_Data Unk_1f2da68;

// 0x71011a6d20
Unk_11a6d20_Return Unk_11a6d20(void* a0, void* a1) {
    Unk_11a6d20_Self* self = static_cast<Unk_11a6d20_Self*>(a0);
    Unk_11a6d20_Arg1_0** p1_ = static_cast<Unk_11a6d20_Arg1_0**>(a1);
    if (Unk_11a7c40(self)) {
        return {0x78577b68905243b9, 0};
    }
    f32 v0 = self->field_a4;
    f32 v1;
    if (v0 == 0.0f) {
        self->field_a8 = 0;
        void* p0 = *Unk_1197470(reinterpret_cast<Unk_241b640*>(self));
        self->field_a4 = Unk_1109270(p0);
        f32 r0 = Unk_116d920(Unk_11971b0(reinterpret_cast<Unk_241b640*>(self)), 0);
        v1 = r0;
    } else {
        v1 = v0;
    }
    Unk_11a6d20_Arg1_0* p1 = *p1_;
    s64 v2 = p1->vf0(1, v1)->field_8;
    f64 v3 = static_cast<f64>(v2) / 1000000000.0;
    f32 v4 = self->field_a4;
    f32 v5 = self->field_a8;
    f32 v6 = v5 + static_cast<f32>(v3);
    self->field_a8 = v6;
    if (!(v6 >= v4)) {
        u64 v7 = Unk_1f2da68.field_0;
        u64 v8 = Unk_1f2da68.field_8;
        return {v7, v8};
    }
    Unk_1170840(Unk_11971e0(reinterpret_cast<Unk_241b640*>(self)));
    self->field_ac = false;
    self->field_a4 = 0;
    return {0xb10b6e7c820bfc01, Unk_113e980(3)};
}
