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
struct Unk_1484c00_Self_70;
struct Unk_1484c00_Local50_18;
struct Unk_d0c0_String {
    Unk_d0c0_String(const char*);
    Unk_d0c0_String() {}
    Unk_1484c00_Self_70* field_0;
    const char* field_8;
    u64 field_10;
    Unk_1484c00_Local50_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_18, 0x18);
struct Unk_1484c00_Self_70_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1484c00_Self_60;
struct Unk_1484c00_Self_68;
struct Unk_243dd28;
struct Unk_1484c00_Self {
    u64 _0[0xc];
    Unk_1484c00_Self_60* field_60;
    Unk_1484c00_Self_68* field_68;
    Unk_1484c00_Self_70* field_70;
    Unk_243dd28* field_78;
};
PKMN_OFFSET_ASSERT(Unk_1484c00_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_1484c00_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_1484c00_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_1484c00_Self, field_78, 0x78);
struct Unk_1484c00_Self_68_60 {
    virtual void* vf0();
};
struct Unk_a7bb80_Views;
struct Unk_1484c00_Self_60_60 {
    virtual Unk_239a418_Type* vf0();
    u8 _8[0x4f0];
    Unk_a7bb80_Views* field_4f8;
};
PKMN_OFFSET_ASSERT(Unk_1484c00_Self_60_60, field_4f8, 0x4f8);
struct Unk_a7bb80_Views {
    template <class T0>
    T0* Unk_a7bb80(const Unk_5cfaf0_Name&);
};
struct Unk_243dd28;
struct Unk_1484c00_Local50_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1484c00_S1 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_243d5a8_80 {
    void Unk_1458310(u32);
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_243d5a8_80, field_48, 0x48);
struct Unk_1484c00_Self_68 {
    u64 _0[0xc];
    Unk_1484c00_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_1484c00_Self_68, field_60, 0x60);
struct Unk_1484c00_Self_60 {
    u64 _0[0xc];
    Unk_1484c00_Self_60_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_1484c00_Self_60, field_60, 0x60);
struct Unk_1484c00_S0 {
    u64 _0[0xd];
    Unk_243d5a8_80* field_68;
};
PKMN_OFFSET_ASSERT(Unk_1484c00_S0, field_68, 0x68);
struct Unk_1484c00_Self_70 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1484c00_Self_70, field_48, 0x48);
struct Unk_1484c00_Local50_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1484c00_Local50_18, field_48, 0x48);
struct Unk_243f988 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_23f5318 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_23f41d0 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23f5318::Unk_GetType());
        return &type;
    }
};
void Unk_1471e60(void*);

// 0x7101484c00
void Unk_1484c00(void* a0) {
    Unk_1484c00_Self* self = static_cast<Unk_1484c00_Self*>(a0);
    Unk_d0c0_String l0("StateLiveMain");
    Unk_1484c00_Self_70* p0 = self->field_70;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_1484c00_Self_70_48*>(&p0->field_48)->vf3();
        self->field_70 = nullptr;
    }
    self->field_70 = l0.field_0;
    Unk_1484c00_Self_68* p1 = self->field_68;
    Unk_1484c00_S0* p3;
    if (p1 != nullptr) {
        Unk_1484c00_Self_68_60* p2 = p1->field_60;
        if (p2 == nullptr ||
            !Unk_IsKind(static_cast<Unk_239a418_Type*>(p2->vf0()), Unk_243f988::Unk_GetType())) {
            p3 = nullptr;
        } else {
            p3 = reinterpret_cast<Unk_1484c00_S0*>(reinterpret_cast<u8*>(p2) - 0x50);
        }
    } else {
        p3 = nullptr;
    }
    Unk_1484c00_Self_60_60* p4 = self->field_60->field_60;
    Unk_239a418_Type* r0 = p4->vf0();
    Unk_239a418_Type* p5 = Unk_23f41d0::Unk_GetType();
    Unk_239a418_Type* p6 = r0;
    for (;;) {
        if (p6 == p5) {
            break;
        }
        Unk_239a418_Type* p7 = p6->field_0;
        p6 = p7;
    }
    Unk_a7bb80_Views* p8 = p4->field_4f8;
    l0.field_0 = reinterpret_cast<Unk_1484c00_Self_70*>(0xcf1fa441716369c6);
    l0.field_8 = "ViewCardInfo";
    l0.field_10 = 0xc;
    l0.field_18 = nullptr;
    Unk_243dd28* r1 = p8->Unk_a7bb80<Unk_243dd28>(*reinterpret_cast<Unk_5cfaf0_Name*>(&l0));
    Unk_1484c00_Local50_18* p9 = l0.field_18;
    if (p9 != nullptr) {
        reinterpret_cast<Unk_1484c00_Local50_18_48*>(&p9->field_48)->vf3();
        l0.field_18 = nullptr;
    }
    self->field_78 = r1;
    Unk_1471e60(r1);
    Unk_243d5a8_80* p10 = p3->field_68;
    if (p10 != nullptr) {
        reinterpret_cast<Unk_1484c00_S1*>(&p10->field_48)->vf2();
    }
    p10->Unk_1458310(7);
    if (p10 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_1484c00_S1*>(&p10->field_48)->vf3();
}
