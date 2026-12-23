// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_14aaec0_Parts;
struct Unk_12d1880_Local50_18;
struct Unk_12d1880_Local50 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    Unk_12d1880_Local50_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_12d1880_Local50, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_12d1880_Local50, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_12d1880_Local50, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_12d1880_Local50, field_18, 0x18);
struct Unk_14aad40_Result {
    u64 _0[0xb];
    union {
        u8 field_58;
        struct {
            u8 field_58_0 : 1, : 7;
        };
    };
};
PKMN_OFFSET_ASSERT(Unk_14aad40_Result, field_58, 0x58);
struct Unk_5cfad0_Literal {
    Unk_12d1880_Local50 Unk_5cfad0() const;
};
struct Unk_12d1880_Self_610 {
    u64 _0[0x56];
    u64 field_2b0;
    u64 field_2b8;
    u64 field_2c0;
    Unk_12d1880_Local50_18* field_2c8;
};
PKMN_OFFSET_ASSERT(Unk_12d1880_Self_610, field_2b0, 0x2b0);
PKMN_OFFSET_ASSERT(Unk_12d1880_Self_610, field_2b8, 0x2b8);
PKMN_OFFSET_ASSERT(Unk_12d1880_Self_610, field_2c0, 0x2c0);
PKMN_OFFSET_ASSERT(Unk_12d1880_Self_610, field_2c8, 0x2c8);
struct Unk_12d1880_Local50_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_12d1880_Self_618 {
    u64 _0[0x56];
    u64 field_2b0;
    u64 field_2b8;
    u64 field_2c0;
    Unk_12d1880_Local50_18* field_2c8;
};
PKMN_OFFSET_ASSERT(Unk_12d1880_Self_618, field_2b0, 0x2b0);
PKMN_OFFSET_ASSERT(Unk_12d1880_Self_618, field_2b8, 0x2b8);
PKMN_OFFSET_ASSERT(Unk_12d1880_Self_618, field_2c0, 0x2c0);
PKMN_OFFSET_ASSERT(Unk_12d1880_Self_618, field_2c8, 0x2c8);
struct Unk_12d1880_Self {
    u64 _0[0x56];
    void* field_2b0;
    u8 _2b8[0x358];
    Unk_12d1880_Self_610* field_610;
    Unk_12d1880_Self_618* field_618;
};
PKMN_OFFSET_ASSERT(Unk_12d1880_Self, field_2b0, 0x2b0);
PKMN_OFFSET_ASSERT(Unk_12d1880_Self, field_610, 0x610);
PKMN_OFFSET_ASSERT(Unk_12d1880_Self, field_618, 0x618);
struct Unk_12d1880_Local50_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_12d1880_Local50_18, field_48, 0x48);
Unk_14aad40_Result* Unk_14aad40(const Unk_14aaec0_Parts*, const u64&);
extern Unk_5cfad0_Literal Unk_242d428 __attribute__((visibility("hidden")));
extern Unk_5cfad0_Literal Unk_242d410 __attribute__((visibility("hidden")));

// 0x71012d1880
void Unk_12d1880(void* a0, bool a1) {
    Unk_12d1880_Self* self = static_cast<Unk_12d1880_Self*>(a0);
    Unk_12d1880_Local50 l0;
    l0.field_0 = 0x45912fcbb8dd06c9;
    Unk_14aad40(static_cast<const Unk_14aaec0_Parts*>(self->field_2b0),
                *reinterpret_cast<u64*>(&l0))
        ->field_58_0 = a1;
    l0.field_0 = 0xee6ab743352061a;
    Unk_14aad40(static_cast<const Unk_14aaec0_Parts*>(self->field_2b0),
                *reinterpret_cast<u64*>(&l0))
        ->field_58_0 = a1;
    Unk_12d1880_Self_610* p0 = self->field_610;
    Unk_5cfad0_Literal* p1 = !a1 ? &Unk_242d428 : &Unk_242d410;
    new (&l0) Unk_12d1880_Local50(p1->Unk_5cfad0());
    p0->field_2b0 = l0.field_0;
    p0->field_2b8 = l0.field_8;
    u64 v0 = l0.field_10;
    Unk_12d1880_Local50_18* p2 = l0.field_18;
    p0->field_2c0 = v0;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_12d1880_Local50_18_48*>(&p2->field_48)->vf2();
    }
    Unk_12d1880_Local50_18* p3 = p0->field_2c8;
    p0->field_2c8 = p2;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_12d1880_Local50_18_48*>(&p3->field_48)->vf3();
        Unk_12d1880_Local50_18* p4 = l0.field_18;
        if (p4 != nullptr) {
            reinterpret_cast<Unk_12d1880_Local50_18_48*>(&p4->field_48)->vf3();
            l0.field_18 = nullptr;
        }
        Unk_12d1880_Self_618* p5 = self->field_618;
        new (&l0) Unk_12d1880_Local50(p1->Unk_5cfad0());
        p5->field_2b0 = l0.field_0;
        p5->field_2b8 = l0.field_8;
        u64 v1 = l0.field_10;
        Unk_12d1880_Local50_18* p6 = l0.field_18;
        p5->field_2c0 = v1;
        if (p6 != nullptr) {
            reinterpret_cast<Unk_12d1880_Local50_18_48*>(&p6->field_48)->vf2();
        }
        Unk_12d1880_Local50_18* p7 = p5->field_2c8;
        p5->field_2c8 = p6;
        if (p7 != nullptr) {
            reinterpret_cast<Unk_12d1880_Local50_18_48*>(&p7->field_48)->vf3();
        }
        Unk_12d1880_Local50_18* p8 = l0.field_18;
        if (p8 == nullptr) {
            return;
        }
        reinterpret_cast<Unk_12d1880_Local50_18_48*>(&p8->field_48)->vf3();
        l0.field_18 = nullptr;
        return;
    }
    Unk_12d1880_Local50_18* p9 = l0.field_18;
    if (p9 != nullptr) {
        reinterpret_cast<Unk_12d1880_Local50_18_48*>(&p9->field_48)->vf3();
        l0.field_18 = nullptr;
    }
    Unk_12d1880_Self_618* p10 = self->field_618;
    new (&l0) Unk_12d1880_Local50(p1->Unk_5cfad0());
    p10->field_2b0 = l0.field_0;
    p10->field_2b8 = l0.field_8;
    u64 v2 = l0.field_10;
    Unk_12d1880_Local50_18* p11 = l0.field_18;
    p10->field_2c0 = v2;
    if (p11 != nullptr) {
        reinterpret_cast<Unk_12d1880_Local50_18_48*>(&p11->field_48)->vf2();
    }
    Unk_12d1880_Local50_18* p12 = p10->field_2c8;
    p10->field_2c8 = p11;
    if (p12 != nullptr) {
        reinterpret_cast<Unk_12d1880_Local50_18_48*>(&p12->field_48)->vf3();
    }
    Unk_12d1880_Local50_18* p13 = l0.field_18;
    if (p13 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_12d1880_Local50_18_48*>(&p13->field_48)->vf3();
    l0.field_18 = nullptr;
}
