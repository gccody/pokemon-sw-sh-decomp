// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_13bd600_Arg;
struct Unk_13bd600_Script;
struct Unk_13bf1c0_Arg1 {
    u64 _0[0x1];
    s64 field_8;
    f64 field_10;
    u64 field_18;
    u64 field_20;
    u64 field_28;
};
PKMN_OFFSET_ASSERT(Unk_13bf1c0_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_13bf1c0_Arg1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_13bf1c0_Arg1, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_13bf1c0_Arg1, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_13bf1c0_Arg1, field_28, 0x28);
bool Unk_d29470(const s64&);
void Unk_d29850(const s64&);
bool Unk_d20f20(const s64&, f32, s32, bool, bool);

// 0x71013bf1c0
u64 Unk_13bf1c0_call(Unk_13bd600_Script*, const Unk_13bd600_Arg* a1) {
    Unk_13bf1c0_Arg1* p1_ = reinterpret_cast<Unk_13bf1c0_Arg1*>(const_cast<Unk_13bd600_Arg*>(a1));
    s64 l0;
    l0 = p1_->field_8;
    f64 v0 = p1_->field_10;
    u64 v1 = p1_->field_18;
    u64 v2 = p1_->field_20;
    u64 v3 = p1_->field_28;
    if (Unk_d29470(*&l0)) {
        return 0;
    }
    f32 v4 = static_cast<f32>(v0) * 3.1415927f / 1.8e+02f;
    Unk_d29850(*&l0);
    u32 v5 = v3 != 0;
    u64 v6 = Unk_d20f20(*&l0, v4, static_cast<u32>(v1), v2 != 0, v3 != 0);
    return v6;
}
