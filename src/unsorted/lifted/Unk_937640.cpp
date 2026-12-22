// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_14aaec0_Parts;
struct Unk_239a418_Type {
    explicit Unk_239a418_Type(Unk_239a418_Type* parent) : field_0(parent) {}
    Unk_239a418_Type* field_0;
};
template <u32 N>
struct Unk_Block {
    u32 words[N / 4];
};
struct Unk_937640_Self_10;
struct Unk_937640_Self_50;
struct Unk_937640_Self_58;
struct Unk_937640_Self_80;
struct Unk_937640_Self {
    u64 _0[0x2];
    Unk_937640_Self_10* field_10;
    struct {
        u8 field_18[0x8];
        u64 field_20;
        u64 field_28;
        u64 field_30;
        u64 field_38;
        u8 _40[0x10];
    };
    Unk_937640_Self_50* field_50;
    Unk_937640_Self_58* field_58;
    struct {
        u8 field_60[0x20];
    };
    Unk_937640_Self_80* field_80;
    Unk_937640_Self_80* field_88;
    Unk_937640_Self_80* field_90;
    Unk_937640_Self_80* field_98;
};
PKMN_OFFSET_ASSERT(Unk_937640_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_937640_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_937640_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_937640_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_937640_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_937640_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_937640_Self, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_937640_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_937640_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_937640_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_937640_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_937640_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_937640_Self, field_98, 0x98);
struct Unk_937640_Self_50_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_937640_Self_58_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_937640_Arg1 {
    u64 _0[0x7];
    Unk_937640_Self_50* field_38;
    Unk_937640_Self_58* field_40;
    struct {
        u8 field_48[0x20];
    };
};
PKMN_OFFSET_ASSERT(Unk_937640_Arg1, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_937640_Arg1, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_937640_Arg1, field_48, 0x48);
struct Unk_937640_Self_80 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_239a418_Type* vf2();
};
struct Unk_937640_Self_10 {
    u64 _0[0x36];
    void* field_1b0;
};
PKMN_OFFSET_ASSERT(Unk_937640_Self_10, field_1b0, 0x1b0);
struct Unk_937640_Self_50 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_937640_Self_50, field_48, 0x48);
struct Unk_937640_Self_58 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_937640_Self_58, field_48, 0x48);
struct Unk_27789a0 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(nullptr);
        return &type;
    }
};
struct Unk_27789b0 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_27789a0::Unk_GetType());
        return &type;
    }
};
Unk_937640_Self_80* Unk_14aad40(const Unk_14aaec0_Parts*, const u64&);

// 0x7100937640
Unk_937640_Self_80* Unk_937640(void* a0, void* a1) {
    Unk_937640_Self* self = static_cast<Unk_937640_Self*>(a0);
    Unk_937640_Arg1* p1_ = static_cast<Unk_937640_Arg1*>(a1);
    *reinterpret_cast<Unk_Block<0x38>*>(self->field_18) = *reinterpret_cast<Unk_Block<0x38>*>(p1_);
    Unk_937640_Self_10* p0 = self->field_10;
    Unk_937640_Self_50* p1 = p1_->field_38;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_937640_Self_50_48*>(&p1->field_48)->vf2();
    }
    Unk_937640_Self_50* p2 = self->field_50;
    self->field_50 = p1;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_937640_Self_50_48*>(&p2->field_48)->vf3();
    }
    Unk_937640_Self_58* p3 = p1_->field_40;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_937640_Self_58_48*>(&p3->field_48)->vf2();
    }
    Unk_937640_Self_58* p4 = self->field_58;
    self->field_58 = p3;
    if (p4 != nullptr) {
        reinterpret_cast<Unk_937640_Self_58_48*>(&p4->field_48)->vf3();
    }
    *reinterpret_cast<Unk_Block<0x20>*>(self->field_60) =
        *reinterpret_cast<Unk_Block<0x20>*>(p1_->field_48);
    u64 v0 = self->field_20;
    u64 l0;
    l0 = v0;
    Unk_937640_Self_80* p5;
    if (v0 != 0xcbf29ce484222645 && v0 != 0) {
        Unk_937640_Self_80* r0 =
            Unk_14aad40(static_cast<const Unk_14aaec0_Parts*>(p0->field_1b0), *&l0);
        p5 = r0;
    } else {
        p5 = nullptr;
    }
    Unk_239a418_Type* p6 = Unk_27789b0::Unk_GetType();
    Unk_937640_Self_80* p8;
    if (p5 != nullptr) {
        Unk_239a418_Type* r1 = p5->vf2();
        Unk_239a418_Type* p7 = r1;
        for (;;) {
            if (p7 == nullptr) {
                p8 = nullptr;
                break;
            }
            if (p7 == p6) {
                p8 = p5;
                break;
            }
            Unk_239a418_Type* p9 = p7->field_0;
            p7 = p9;
        }
    } else {
        p8 = nullptr;
    }
    u64 v1 = self->field_28;
    self->field_80 = p8;
    l0 = v1;
    Unk_937640_Self_80* p10;
    if (v1 != 0xcbf29ce484222645 && v1 != 0) {
        Unk_937640_Self_80* r2 =
            Unk_14aad40(static_cast<const Unk_14aaec0_Parts*>(p0->field_1b0), *&l0);
        p10 = r2;
    } else {
        p10 = nullptr;
    }
    Unk_239a418_Type* p11 = Unk_27789b0::Unk_GetType();
    Unk_937640_Self_80* p13;
    if (p10 != nullptr) {
        Unk_239a418_Type* r3 = p10->vf2();
        Unk_239a418_Type* p12 = r3;
        for (;;) {
            if (p12 == nullptr) {
                p13 = nullptr;
                break;
            }
            if (p12 == p11) {
                p13 = p10;
                break;
            }
            Unk_239a418_Type* p14 = p12->field_0;
            p12 = p14;
        }
    } else {
        p13 = nullptr;
    }
    u64 v2 = self->field_30;
    self->field_88 = p13;
    l0 = v2;
    Unk_937640_Self_80* p15;
    if (v2 != 0xcbf29ce484222645 && v2 != 0) {
        Unk_937640_Self_80* r4 =
            Unk_14aad40(static_cast<const Unk_14aaec0_Parts*>(p0->field_1b0), *&l0);
        p15 = r4;
    } else {
        p15 = nullptr;
    }
    Unk_239a418_Type* p16 = Unk_27789b0::Unk_GetType();
    Unk_937640_Self_80* p18;
    if (p15 != nullptr) {
        Unk_239a418_Type* r5 = p15->vf2();
        Unk_239a418_Type* p17 = r5;
        for (;;) {
            if (p17 == nullptr) {
                p18 = nullptr;
                break;
            }
            if (p17 == p16) {
                p18 = p15;
                break;
            }
            Unk_239a418_Type* p19 = p17->field_0;
            p17 = p19;
        }
    } else {
        p18 = nullptr;
    }
    u64 v3 = self->field_38;
    self->field_90 = p18;
    l0 = v3;
    Unk_937640_Self_80* p20;
    if (v3 != 0xcbf29ce484222645 && v3 != 0) {
        Unk_937640_Self_80* r6 =
            Unk_14aad40(static_cast<const Unk_14aaec0_Parts*>(p0->field_1b0), *&l0);
        p20 = r6;
    } else {
        p20 = nullptr;
    }
    self->field_98 = p20;
    return p20;
}
