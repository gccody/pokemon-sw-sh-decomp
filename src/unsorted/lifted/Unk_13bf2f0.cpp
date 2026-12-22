// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_13bd600_Arg;
struct Unk_13bd600_Script;
struct Unk_66efd0;
struct Unk_13bf2f0_Arg1 {
    u64 _0[0x1];
    s64 field_8;
    f64 field_10;
    f64 field_18;
    u64 field_20;
    u64 field_28;
    u64 field_30;
};
PKMN_OFFSET_ASSERT(Unk_13bf2f0_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_13bf2f0_Arg1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_13bf2f0_Arg1, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_13bf2f0_Arg1, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_13bf2f0_Arg1, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_13bf2f0_Arg1, field_30, 0x30);
struct Unk_13bfc60_Local48;
struct Unk_13bfc60_Local28_0;
struct Unk_d0c0_String {
    Unk_d0c0_String() {}
    Unk_d0c0_String(const Unk_d0c0_String&);
    Unk_13bfc60_Local48 Unk_5cfaf0() const;
    Unk_13bfc60_Local28_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_0, 0x0);
struct Unk_13bfc60_Local48_18;
struct Unk_13bfc60_Local48 {
    u64 _0[0x3];
    Unk_13bfc60_Local48_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_13bfc60_Local48, field_18, 0x18);
struct Unk_13bfc60_Local48_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_13bfc60_Local28_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_13bfc60_Arg1 {
    u64 _0[0x1];
    u64 field_8;
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_13bfc60_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_13bfc60_Arg1, field_10, 0x10);
struct Unk_13bfc60_Local48_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_13bfc60_Local48_18, field_48, 0x48);
struct Unk_13bfc60_Local28_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_13bfc60_Local28_0, field_48, 0x48);
bool Unk_d29470(const s64&);
void Unk_d29850(const s64&);
bool Unk_d21790(const s64&, f32, f32, s32, bool, bool);
Unk_d0c0_String Unk_13b1210(Unk_66efd0*, s64);
s32 Unk_d22b00(void*, void*);

// 0x71013bf2f0
u64 Unk_13bf2f0_call(Unk_13bd600_Script*, const Unk_13bd600_Arg* a1) {
    Unk_13bf2f0_Arg1* p1_ = reinterpret_cast<Unk_13bf2f0_Arg1*>(const_cast<Unk_13bd600_Arg*>(a1));
    s64 l0;
    l0 = p1_->field_8;
    f64 v0 = p1_->field_10;
    u64 v1 = p1_->field_20;
    f64 v2 = p1_->field_18;
    u64 v3 = p1_->field_28;
    u64 v4 = p1_->field_30;
    if (Unk_d29470(*&l0)) {
        return 0;
    }
    f32 v5 = static_cast<f32>(v2);
    f32 v6 = static_cast<f32>(v0);
    Unk_d29850(*&l0);
    u32 v7 = v4 != 0;
    u64 v8 = Unk_d21790(*&l0, v6, v5, static_cast<u32>(v1), v3 != 0, v4 != 0);
    return v8;
}

// 0x71013bfc60
u64 Unk_13bfc60(void* a0, void* a1) {
    Unk_13bfc60_Arg1* p1_ = static_cast<Unk_13bfc60_Arg1*>(a1);
    u64 v0 = p1_->field_8;
    u64 v1 = p1_->field_10;
    u64 l0;
    l0 = v0;
    Unk_d0c0_String l1 = Unk_13b1210(static_cast<Unk_66efd0*>(a0), v1);
    Unk_13bfc60_Local48 l2 = (&l1)->Unk_5cfaf0();
    s64 v2 = static_cast<s64>(Unk_d22b00(&l0, &l2));
    Unk_13bfc60_Local48_18* p0 = l2.field_18;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_13bfc60_Local48_18_48*>(&p0->field_48)->vf3();
        l2.field_18 = nullptr;
    }
    Unk_13bfc60_Local28_0* p1 = l1.field_0;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_13bfc60_Local28_0_48*>(&p1->field_48)->vf3();
        l1.field_0 = nullptr;
        return v2;
    }
    return v2;
}
