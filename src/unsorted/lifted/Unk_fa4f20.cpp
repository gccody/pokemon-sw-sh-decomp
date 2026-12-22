// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_5cfaf0_Name;
struct Unk_239a418_Type {
    explicit Unk_239a418_Type(Unk_239a418_Type* parent) : field_0(parent) {}
    Unk_239a418_Type* field_0;
};
inline bool Unk_IsKind(Unk_239a418_Type* type, Unk_239a418_Type* kind) {
    for (; type != nullptr; type = type->field_0) {
        if (type == kind)
            return true;
    }
    return false;
}
struct Unk_fa4f20_Self_68_60 {
    virtual void* vf0();
};
struct Unk_fa4f20_Local50;
struct Unk_fa4f20_Local50_;
struct Unk_2402180 {
    static Unk_239a418_Type* Unk_GetType();
    Unk_fa4f20_Local50 Unk_fa23e0() const;
    Unk_fa4f20_Local50_ Unk_fa2340() const;
};
struct Unk_fa4f20_Self_78;
struct Unk_fa4f20_Local50 {
    Unk_fa4f20_Self_78* field_0;
    u8 _8[0x18];
};
PKMN_OFFSET_ASSERT(Unk_fa4f20_Local50, field_0, 0x0);
struct Unk_fa4f20_Self_78_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_fa4f20_Self_60;
struct Unk_fa4f20_Self_68;
struct Unk_fa4f20_Self_80;
struct Unk_2402c18;
struct Unk_fa4f20_Self {
    u64 _0[0xc];
    Unk_fa4f20_Self_60* field_60;
    Unk_fa4f20_Self_68* field_68;
    u8 _70[0x8];
    Unk_fa4f20_Self_78* field_78;
    Unk_fa4f20_Self_80* field_80;
    Unk_2402c18* field_88;
};
PKMN_OFFSET_ASSERT(Unk_fa4f20_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_fa4f20_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_fa4f20_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_fa4f20_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_fa4f20_Self, field_88, 0x88);
struct Unk_fa4f20_Local50__18;
struct Unk_fa4f20_Local50_ {
    Unk_fa4f20_Self_80* field_0;
    const char* field_8;
    u64 field_10;
    Unk_fa4f20_Local50__18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_fa4f20_Local50_, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_fa4f20_Local50_, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_fa4f20_Local50_, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_fa4f20_Local50_, field_18, 0x18);
struct Unk_fa4f20_Self_80_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_a7bb80_Views;
struct Unk_fa4f20_Self_60_60 {
    virtual Unk_239a418_Type* vf0();
    u8 _8[0x4f0];
    Unk_a7bb80_Views* field_4f8;
};
PKMN_OFFSET_ASSERT(Unk_fa4f20_Self_60_60, field_4f8, 0x4f8);
struct Unk_a7bb80_Views {
    template <class T0>
    T0* Unk_a7bb80(const Unk_5cfaf0_Name&);
};
struct Unk_2402c18;
struct Unk_fa4f20_Local50__18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_fa4f20_Self_68 {
    u64 _0[0xc];
    Unk_fa4f20_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_fa4f20_Self_68, field_60, 0x60);
struct Unk_fa4f20_Self_60 {
    u64 _0[0xc];
    Unk_fa4f20_Self_60_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_fa4f20_Self_60, field_60, 0x60);
struct Unk_fa4f20_Self_78 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_fa4f20_Self_78, field_48, 0x48);
struct Unk_fa4f20_Self_80 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_fa4f20_Self_80, field_48, 0x48);
struct Unk_fa4f20_Local50__18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_fa4f20_Local50__18, field_48, 0x48);
struct Unk_23f5318 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_23f41d0 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23f5318::Unk_GetType());
        return &type;
    }
};

// 0x7100fa4f20
u64 Unk_fa4f20(void* a0) {
    Unk_fa4f20_Self* self = static_cast<Unk_fa4f20_Self*>(a0);
    Unk_fa4f20_Self_68* p0 = self->field_68;
    Unk_2402180* p2;
    if (p0 != nullptr) {
        Unk_fa4f20_Self_68_60* p1 = p0->field_60;
        if (p1 == nullptr ||
            !Unk_IsKind(static_cast<Unk_239a418_Type*>(p1->vf0()), Unk_2402180::Unk_GetType())) {
            p2 = nullptr;
        } else {
            p2 = reinterpret_cast<Unk_2402180*>(reinterpret_cast<u8*>(p1) - 0x50);
        }
    } else {
        p2 = nullptr;
    }
    {
        Unk_fa4f20_Local50 l0 = p2->Unk_fa23e0();
        Unk_fa4f20_Self_78* p3 = self->field_78;
        if (p3 != nullptr) {
            reinterpret_cast<Unk_fa4f20_Self_78_48*>(&p3->field_48)->vf3();
            self->field_78 = nullptr;
        }
        self->field_78 = l0.field_0;
    }
    Unk_fa4f20_Local50_ l1 = p2->Unk_fa2340();
    Unk_fa4f20_Self_80* p4 = self->field_80;
    if (p4 != nullptr) {
        reinterpret_cast<Unk_fa4f20_Self_80_48*>(&p4->field_48)->vf3();
        self->field_80 = nullptr;
    }
    self->field_80 = l1.field_0;
    Unk_fa4f20_Self_60_60* p5 = self->field_60->field_60;
    Unk_239a418_Type* r0 = p5->vf0();
    Unk_239a418_Type* p6 = Unk_23f41d0::Unk_GetType();
    Unk_239a418_Type* p7 = r0;
    for (;;) {
        if (p7 == p6) {
            break;
        }
        Unk_239a418_Type* p8 = p7->field_0;
        p7 = p8;
    }
    Unk_a7bb80_Views* p9 = p5->field_4f8;
    l1.field_0 = reinterpret_cast<Unk_fa4f20_Self_80*>(0xa9f57b8d956ed09);
    l1.field_8 = "ViewNestholeTimer";
    l1.field_10 = 0x11;
    l1.field_18 = nullptr;
    Unk_2402c18* r1 = p9->Unk_a7bb80<Unk_2402c18>(*reinterpret_cast<Unk_5cfaf0_Name*>(&l1));
    Unk_fa4f20_Local50__18* p10 = l1.field_18;
    u64 v0;
    if (p10 != nullptr) {
        u64 r2 = reinterpret_cast<Unk_fa4f20_Local50__18_48*>(&p10->field_48)->vf3();
        l1.field_18 = nullptr;
        v0 = r2;
    } else {
        v0 = 0;
    }
    self->field_88 = r1;
    return v0;
}
