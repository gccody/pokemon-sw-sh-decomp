// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_66efd0;
struct Unk_13c2520_Local48;
struct Unk_13c2520_Local28_0;
struct Unk_d0c0_String {
    Unk_d0c0_String() {}
    Unk_d0c0_String(const Unk_d0c0_String&);
    Unk_13c2520_Local48 Unk_5cfaf0() const;
    Unk_13c2520_Local28_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_0, 0x0);
struct Unk_13c2520_Local48_18;
struct Unk_13c2520_Local48 {
    u64 _0[0x3];
    Unk_13c2520_Local48_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_13c2520_Local48, field_18, 0x18);
struct Unk_13c2520_Local48_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_13c2520_Local28_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_13c2520_Arg1 {
    u64 _0[0x1];
    u64 field_8;
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_13c2520_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_13c2520_Arg1, field_10, 0x10);
struct Unk_13c2520_Local48_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_13c2520_Local48_18, field_48, 0x48);
struct Unk_13c2520_Local28_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_13c2520_Local28_0, field_48, 0x48);
Unk_d0c0_String Unk_13b1210(Unk_66efd0*, s64);
bool Unk_d23ed0(void*, void*, f32, f32);

// 0x71013c2520
u64 Unk_13c2520(void* a0, void* a1) {
    Unk_13c2520_Arg1* p1_ = static_cast<Unk_13c2520_Arg1*>(a1);
    u64 v0 = p1_->field_8;
    u64 v1 = p1_->field_10;
    u64 l0;
    l0 = v0;
    Unk_d0c0_String l1 = Unk_13b1210(static_cast<Unk_66efd0*>(a0), v1);
    Unk_13c2520_Local48 l2 = (&l1)->Unk_5cfaf0();
    u64 r0 = Unk_d23ed0(&l0, &l2, 0.16666667f, 5.0f);
    Unk_13c2520_Local48_18* p0 = l2.field_18;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_13c2520_Local48_18_48*>(&p0->field_48)->vf3();
        l2.field_18 = nullptr;
    }
    Unk_13c2520_Local28_0* p1 = l1.field_0;
    u64 v2 = static_cast<u64>(static_cast<u32>(r0));
    if (p1 != nullptr) {
        reinterpret_cast<Unk_13c2520_Local28_0_48*>(&p1->field_48)->vf3();
        l1.field_0 = nullptr;
        return v2;
    }
    return v2;
}
