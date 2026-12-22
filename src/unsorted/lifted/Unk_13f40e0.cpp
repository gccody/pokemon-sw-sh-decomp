// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <arm_neon.h>
#include <types.h>

struct Unk_66efd0;
inline u32 Unk_Bits(f32 value) {
    union {
        f32 value;
        u32 bits;
    } u = {value};
    return u.bits;
}
inline u64 Unk_Bits(f64 value) {
    union {
        f64 value;
        u64 bits;
    } u = {value};
    return u.bits;
}
struct Unk_13f40e0_Local48;
struct Unk_13f40e0_Local28_0;
struct Unk_d0c0_String {
    Unk_d0c0_String() {}
    Unk_d0c0_String(const Unk_d0c0_String&);
    Unk_13f40e0_Local48 Unk_5cfaf0() const;
    Unk_13f40e0_Local28_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_0, 0x0);
struct Unk_13f40e0_Local48_18;
struct Unk_13f40e0_Local48 {
    u64 _0[0x3];
    Unk_13f40e0_Local48_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_13f40e0_Local48, field_18, 0x18);
struct Unk_13f40e0_Local48_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual f64 vf3(f64);
};
struct Unk_13f40e0_Local28_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(f64);
};
struct Unk_13f40e0_Arg1 {
    u64 _0[0x1];
    u64 field_8;
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_13f40e0_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_13f40e0_Arg1, field_10, 0x10);
struct Unk_13f40e0_Local48_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_13f40e0_Local48_18, field_48, 0x48);
struct Unk_13f40e0_Local28_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_13f40e0_Local28_0, field_48, 0x48);
Unk_d0c0_String Unk_13b1210(Unk_66efd0*, s64);
float32x4_t Unk_13f6040(void*, void*);

// 0x71013f40e0
u64 Unk_13f40e0(void* a0, void* a1) {
    Unk_13f40e0_Arg1* p1_ = static_cast<Unk_13f40e0_Arg1*>(a1);
    u64 v0 = p1_->field_8;
    u64 v1 = p1_->field_10;
    u64 l0;
    l0 = v0;
    Unk_d0c0_String l1 = Unk_13b1210(static_cast<Unk_66efd0*>(a0), v1);
    Unk_13f40e0_Local48 l2 = (&l1)->Unk_5cfaf0();
    f64 v2 = static_cast<f64>(vgetq_lane_f32(Unk_13f6040(&l0, &l2), 1));
    u64 v3 = Unk_Bits(v2);
    Unk_13f40e0_Local48_18* p0 = l2.field_18;
    f64 v4;
    if (p0 != nullptr) {
        f64 r0 = reinterpret_cast<Unk_13f40e0_Local48_18_48*>(&p0->field_48)->vf3(v2);
        l2.field_18 = nullptr;
        v4 = r0;
    } else {
        v4 = v2;
    }
    Unk_13f40e0_Local28_0* p1 = l1.field_0;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_13f40e0_Local28_0_48*>(&p1->field_48)->vf3(v4);
        l1.field_0 = nullptr;
        return v3;
    }
    return v3;
}
