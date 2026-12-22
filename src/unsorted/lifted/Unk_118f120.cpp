// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <arm_neon.h>
#include <types.h>

struct Unk_68d910;
struct Unk_68d910_arg1;
struct Unk_68d940;
struct Unk_118f120_Local40_18;
struct Unk_118f120_Local40 {
    u64 field_0;
    const char* field_8;
    u64 field_10;
    Unk_118f120_Local40_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_118f120_Local40, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_118f120_Local40, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_118f120_Local40, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_118f120_Local40, field_18, 0x18);
struct Unk_118f120_Local40_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_118f120_Local40_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_118f120_Local40_18, field_48, 0x48);
struct Unk_1190a40_Local40_18;
struct Unk_1190a40_Local40 {
    u64 field_0;
    const char* field_8;
    u64 field_10;
    Unk_1190a40_Local40_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_1190a40_Local40, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1190a40_Local40, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1190a40_Local40, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_1190a40_Local40, field_18, 0x18);
struct Unk_1190a40_Local40_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1190a40_Local40_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1190a40_Local40_18, field_48, 0x48);
struct Unk_1191070_Local40_18;
struct Unk_1191070_Local40 {
    u64 field_0;
    const char* field_8;
    u64 field_10;
    Unk_1191070_Local40_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_1191070_Local40, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1191070_Local40, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1191070_Local40, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_1191070_Local40, field_18, 0x18);
struct Unk_1191070_Local40_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1191070_Local40_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1191070_Local40_18, field_48, 0x48);
void Unk_68d910_set(Unk_68d910*, const Unk_68d910_arg1*);
void Unk_68d710(void*, void*);
void Unk_68d940_clearField27a(Unk_68d940*);

// 0x710118f120
void Unk_118f120(void*, void* a1) {
    void** p1_ = static_cast<void**>(a1);
    void* p0 = *p1_;
    Unk_118f120_Local40 l0;
    *reinterpret_cast<float32x4_t*>(&l0) = float32x4_t{0.0f, 15.0f, 0.0f, 0.0f};
    Unk_68d910_set(static_cast<Unk_68d910*>(p0), reinterpret_cast<const Unk_68d910_arg1*>(&l0));
    l0.field_0 = 0xdd91a0edd6764c0b;
    l0.field_8 = "EffOverHead01";
    l0.field_10 = 0xd;
    l0.field_18 = nullptr;
    Unk_68d710(p0, &l0);
    Unk_118f120_Local40_18* p1 = l0.field_18;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_118f120_Local40_18_48*>(&p1->field_48)->vf3();
        l0.field_18 = nullptr;
    }
    Unk_68d940_clearField27a(static_cast<Unk_68d940*>(p0));
}

// 0x7101190a40
void Unk_1190a40(void*, void* a1) {
    void** p1_ = static_cast<void**>(a1);
    void* p0 = *p1_;
    Unk_1190a40_Local40 l0;
    *reinterpret_cast<float32x4_t*>(&l0) = float32x4_t{0.0f, 35.0f, 0.0f, 0.0f};
    Unk_68d910_set(static_cast<Unk_68d910*>(p0), reinterpret_cast<const Unk_68d910_arg1*>(&l0));
    l0.field_0 = 0x525829bbe8d0ab43;
    l0.field_8 = "Head";
    l0.field_10 = 4;
    l0.field_18 = nullptr;
    Unk_68d710(p0, &l0);
    Unk_1190a40_Local40_18* p1 = l0.field_18;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_1190a40_Local40_18_48*>(&p1->field_48)->vf3();
        l0.field_18 = nullptr;
    }
    Unk_68d940_clearField27a(static_cast<Unk_68d940*>(p0));
}

// 0x7101191070
void Unk_1191070(void*, void* a1) {
    void** p1_ = static_cast<void**>(a1);
    void* p0 = *p1_;
    Unk_1191070_Local40 l0;
    *reinterpret_cast<float32x4_t*>(&l0) = float32x4_t{0.0f, 35.0f, 0.0f, 0.0f};
    Unk_68d910_set(static_cast<Unk_68d910*>(p0), reinterpret_cast<const Unk_68d910_arg1*>(&l0));
    l0.field_0 = 0x525829bbe8d0ab43;
    l0.field_8 = "Head";
    l0.field_10 = 4;
    l0.field_18 = nullptr;
    Unk_68d710(p0, &l0);
    Unk_1191070_Local40_18* p1 = l0.field_18;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_1191070_Local40_18_48*>(&p1->field_48)->vf3();
        l0.field_18 = nullptr;
    }
    Unk_68d940_clearField27a(static_cast<Unk_68d940*>(p0));
}
