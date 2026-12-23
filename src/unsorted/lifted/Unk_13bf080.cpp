// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <arm_neon.h>
#include <types.h>

struct Unk_13bd600_Arg;
struct Unk_13bd600_Script;
struct Unk_66efd0;
struct Unk_d20d30_Request;
struct Unk_239a418_Count {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
inline Unk_239a418_Count* Unk_CountOf(void* ptr) {
    return reinterpret_cast<Unk_239a418_Count*>(static_cast<u8*>(ptr) + 0x48);
}
struct Unk_13bf080_Localb0;
struct Unk_d0c0_String {
    Unk_d0c0_String() {}
    Unk_d0c0_String(const Unk_d0c0_String&);
    Unk_13bf080_Localb0 Unk_5cfaf0() const;
    Unk_d0c0_String(Unk_d0c0_String&& other) : m_ptr(other.m_ptr) { other.m_ptr = nullptr; }
    ~Unk_d0c0_String() {
        if (m_ptr != nullptr) {
            Unk_CountOf(m_ptr)->vf3();
            m_ptr = nullptr;
        }
    }
    void* m_ptr;
};
PKMN_OFFSET_ASSERT(Unk_d0c0_String, m_ptr, 0x0);
struct Unk_13bf080_Localb0_18;
struct Unk_13bf080_Local90 {
    float32x4_t field_0;
    f32 field_10;
    f32 field_14;
    bool field_18;
    bool field_19;
    bool field_1a;
    u8 _1b[0x1];
    f32 field_1c;
    u64 field_20;
    u64 field_28;
    u64 field_30;
    Unk_13bf080_Localb0_18* field_38;
};
PKMN_OFFSET_ASSERT(Unk_13bf080_Local90, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_13bf080_Local90, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_13bf080_Local90, field_14, 0x14);
PKMN_OFFSET_ASSERT(Unk_13bf080_Local90, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_13bf080_Local90, field_19, 0x19);
PKMN_OFFSET_ASSERT(Unk_13bf080_Local90, field_1a, 0x1a);
PKMN_OFFSET_ASSERT(Unk_13bf080_Local90, field_1c, 0x1c);
PKMN_OFFSET_ASSERT(Unk_13bf080_Local90, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_13bf080_Local90, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_13bf080_Local90, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_13bf080_Local90, field_38, 0x38);
struct Unk_13bf080_Localb0 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    Unk_13bf080_Localb0_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_13bf080_Localb0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_13bf080_Localb0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_13bf080_Localb0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_13bf080_Localb0, field_18, 0x18);
struct Unk_13bf080_Localb0_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_13bf080_Arg1 {
    u64 _0[0x1];
    s64 field_8;
    f64 field_10;
    f64 field_18;
    f64 field_20;
    f64 field_28;
    u64 field_30;
    u64 field_38;
    u64 field_40;
    u64 field_48;
    f64 field_50;
};
PKMN_OFFSET_ASSERT(Unk_13bf080_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_13bf080_Arg1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_13bf080_Arg1, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_13bf080_Arg1, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_13bf080_Arg1, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_13bf080_Arg1, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_13bf080_Arg1, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_13bf080_Arg1, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_13bf080_Arg1, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_13bf080_Arg1, field_50, 0x50);
struct Unk_13bf080_Localb0_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_13bf080_Localb0_18, field_48, 0x48);
Unk_d0c0_String Unk_13b1210(Unk_66efd0*, s64);
bool Unk_d20d30(const s64&, const Unk_d20d30_Request&);

// 0x71013bf080
u64 Unk_13bf080_call(Unk_13bd600_Script* a0, const Unk_13bd600_Arg* a1) {
    Unk_13bf080_Arg1* p1_ = reinterpret_cast<Unk_13bf080_Arg1*>(const_cast<Unk_13bd600_Arg*>(a1));
    s64 l0;
    l0 = p1_->field_8;
    f32 v0 = static_cast<f32>(p1_->field_20) * 3.1415927f / 1.8e+02f;
    f32 v1 = static_cast<f32>(p1_->field_10);
    f32 v2 = static_cast<f32>(p1_->field_28);
    f32 v3 = static_cast<f32>(p1_->field_18);
    u32 v4 = p1_->field_30 != 0;
    u32 v5 = p1_->field_38 != 0;
    u32 v6 = p1_->field_40 != 0;
    u64 v12;
    {
        Unk_d0c0_String l1 = Unk_13b1210(reinterpret_cast<Unk_66efd0*>(a0), p1_->field_48);
        f64 v7 = p1_->field_50;
        Unk_13bf080_Local90 l2;
        l2.field_10 = v0;
        l2.field_14 = v2;
        l2.field_18 = v4 != 0;
        l2.field_0 = vcombine_f32(float32x2_t{v1, 0.0f}, float32x2_t{v3, 0.0f});
        f32 v8 = static_cast<f32>(v7);
        l2.field_19 = v5 != 0;
        l2.field_1a = v6 != 0;
        Unk_13bf080_Localb0 l3 = (&l1)->Unk_5cfaf0();
        u64 v9 = l3.field_0;
        u64 v10 = l3.field_8;
        u64 v11 = l3.field_10;
        l2.field_28 = v10;
        l2.field_20 = v9;
        l2.field_1c = v8;
        l2.field_30 = v11;
        l2.field_38 = l3.field_18;
        v12 = Unk_d20d30(l0, *reinterpret_cast<Unk_d20d30_Request*>(&l2));
        Unk_13bf080_Localb0_18* p1 = l2.field_38;
        if (p1 != nullptr) {
            reinterpret_cast<Unk_13bf080_Localb0_18_48*>(&p1->field_48)->vf3();
            l2.field_38 = nullptr;
        }
    }
    return v12;
}
