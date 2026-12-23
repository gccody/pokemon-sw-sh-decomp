// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_14249b0;
struct Unk_14249c0;
struct Unk_5cfaf0_Name;
struct Unk_6608d0;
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
struct Unk_1425250_Local28;
struct Unk_1425250_Self_2c8 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_1425250_Local28 vf2();
};
struct Unk_1425250_Local28_0_60 {
    virtual void* vf0();
};
struct Unk_1425250_Local28_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1425250_Self {
    u64 _0[0x59];
    Unk_1425250_Self_2c8* field_2c8;
};
PKMN_OFFSET_ASSERT(Unk_1425250_Self, field_2c8, 0x2c8);
struct Unk_1425250_Local28_0;
struct Unk_1425250_Local28 {
    Unk_1425250_Local28() {}
    Unk_1425250_Local28(const Unk_1425250_Local28&);
    Unk_1425250_Local28_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_1425250_Local28, field_0, 0x0);
struct Unk_1425250_Local28_0 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x10];
    Unk_1425250_Local28_0_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_1425250_Local28_0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_1425250_Local28_0, field_60, 0x60);
struct Unk_2439900 {
    static void* Unk_GetType();
};
struct Unk_1428f70_Self_70;
struct Unk_1428f70_Local50_18;
struct Unk_d0c0_String {
    Unk_d0c0_String(const char*);
    Unk_1428f70_Self_70* field_0;
    u64 field_8;
    u64 field_10;
    Unk_1428f70_Local50_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_18, 0x18);
struct Unk_1428f70_Self_70_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1428f70_Self_60;
struct Unk_1428f70_Self_68;
struct Unk_2439d60;
struct Unk_1428f70_Self {
    u64 _0[0xc];
    Unk_1428f70_Self_60* field_60;
    Unk_1428f70_Self_68* field_68;
    Unk_1428f70_Self_70* field_70;
    Unk_2439d60* field_78;
    void* field_80;
    u64 field_88;
};
PKMN_OFFSET_ASSERT(Unk_1428f70_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_1428f70_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_1428f70_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_1428f70_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_1428f70_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_1428f70_Self, field_88, 0x88);
struct Unk_1428f70_Self_68_60 {
    virtual void* vf0();
};
struct Unk_a7bb80_Views;
struct Unk_1428f70_Self_60_60 {
    virtual Unk_239a418_Type* vf0();
    u8 _8[0x4f0];
    Unk_a7bb80_Views* field_4f8;
};
PKMN_OFFSET_ASSERT(Unk_1428f70_Self_60_60, field_4f8, 0x4f8);
struct Unk_a7bb80_Views {
    template <class T0>
    T0* Unk_a7bb80(const Unk_5cfaf0_Name&);
};
struct Unk_2439d60;
struct Unk_1428f70_Local50_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1428f70_Self_68 {
    u64 _0[0xc];
    Unk_1428f70_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_1428f70_Self_68, field_60, 0x60);
struct Unk_1428f70_Self_60 {
    u64 _0[0xc];
    Unk_1428f70_Self_60_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_1428f70_Self_60, field_60, 0x60);
struct Unk_1428f70_Self_70 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1428f70_Self_70, field_48, 0x48);
struct Unk_1428f70_Local50_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1428f70_Local50_18, field_48, 0x48);
struct Unk_23f5318 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_23f41d0 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23f5318::Unk_GetType());
        return &type;
    }
};
bool Unk_1424890(void*);
namespace nn {
namespace diag {
namespace detail {
[[noreturn]] void AbortImpl(const char*, const char*, const char*, s32);
}
}  // namespace diag
}  // namespace nn
void Unk_c444b0(void*, u32, s32);
struct Unk_14246b0_Self;
void Unk_14246b0(Unk_14246b0_Self*);
void* Unk_14249b0_getFieldb0(const Unk_14249b0*);
void Unk_6608d0_call(Unk_6608d0*);
u64 Unk_14249c0_getFieldc0Ptr(Unk_14249c0*);
namespace nn {
namespace oe {
void DisableScreenShot();
}
}  // namespace nn
extern void* Unk_24ba638;

// 0x7101425250
bool Unk_1425250(void* a0) {
    Unk_1425250_Self* self = static_cast<Unk_1425250_Self*>(a0);
    Unk_1425250_Local28 l0 = self->field_2c8->vf2();
    Unk_1425250_Local28_0* p0 = l0.field_0;
    if (p0 != nullptr) {
        Unk_1425250_Local28_0_60* p1 = p0->field_60;
        Unk_1425250_Local28_0_60* p2;
        if (p1 != nullptr) {
            void* r0 = p1->vf0();
            void* r1 = Unk_2439900::Unk_GetType();
            if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r0),
                            static_cast<Unk_239a418_Type*>(r1))) {
                p2 = nullptr;
            } else {
                p2 = reinterpret_cast<Unk_1425250_Local28_0_60*>(reinterpret_cast<u8*>(p1) - 0x50);
            }
        } else {
            p2 = p1;
        }
        reinterpret_cast<Unk_1425250_Local28_0_48*>(&p0->field_48)->vf3();
        if (p2 != nullptr) {
            return Unk_1424890(p2);
        }
    }
    nn::diag::detail::AbortImpl("", "", "", 0);
}

// 0x7101428f70
void Unk_1428f70(void* a0) {
    Unk_1428f70_Self* self = static_cast<Unk_1428f70_Self*>(a0);
    Unk_d0c0_String l0("Credits");
    Unk_1428f70_Self_70* p0 = self->field_70;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_1428f70_Self_70_48*>(&p0->field_48)->vf3();
        self->field_70 = nullptr;
    }
    Unk_1428f70_Self_70* p1 = l0.field_0;
    self->field_70 = p1;
    void* p2 = Unk_24ba638;
    Unk_c444b0(p2, 0, 0);
    Unk_1428f70_Self_68* p3 = self->field_68;
    void* p5;
    if (p3 != nullptr) {
        Unk_1428f70_Self_68_60* p4 = p3->field_60;
        if (p4 == nullptr ||
            !Unk_IsKind(static_cast<Unk_239a418_Type*>(p4->vf0()),
                        static_cast<Unk_239a418_Type*>(Unk_2439900::Unk_GetType()))) {
            p5 = nullptr;
        } else {
            p5 = reinterpret_cast<u8*>(p4) - 0x50;
        }
    } else {
        p5 = nullptr;
    }
    Unk_14246b0(static_cast<Unk_14246b0_Self*>(p5));
    Unk_1428f70_Self_68* p6 = self->field_68;
    void* p7;
    if (p6 == nullptr) {
        p7 = nullptr;
    } else {
        Unk_1428f70_Self_68_60* p8 = p6->field_60;
        if (p8 == nullptr ||
            !Unk_IsKind(static_cast<Unk_239a418_Type*>(p8->vf0()),
                        static_cast<Unk_239a418_Type*>(Unk_2439900::Unk_GetType()))) {
            p7 = nullptr;
        } else {
            p7 = reinterpret_cast<u8*>(p8) - 0x50;
        }
    }
    void* r0 = Unk_14249b0_getFieldb0(static_cast<const Unk_14249b0*>(p7));
    Unk_6608d0_call(static_cast<Unk_6608d0*>(r0));
    Unk_1428f70_Self_60* p9 = self->field_60;
    Unk_1428f70_Self_60_60* p10 = p9->field_60;
    Unk_239a418_Type* r1 = p10->vf0();
    Unk_239a418_Type* p11 = Unk_23f41d0::Unk_GetType();
    Unk_239a418_Type* p12 = r1;
    for (;;) {
        if (p12 == p11) {
            break;
        }
        Unk_239a418_Type* p13 = p12->field_0;
        p12 = p13;
    }
    Unk_a7bb80_Views* p14 = p10->field_4f8;
    l0.field_0 = reinterpret_cast<Unk_1428f70_Self_70*>(0x4c2e1a595c658a5a);
    l0.field_8 = reinterpret_cast<u64>("ViewCredits");
    l0.field_10 = 0xb;
    l0.field_18 = nullptr;
    Unk_2439d60* r2 = p14->Unk_a7bb80<Unk_2439d60>(*reinterpret_cast<Unk_5cfaf0_Name*>(&l0));
    Unk_1428f70_Local50_18* p15 = l0.field_18;
    if (p15 != nullptr) {
        reinterpret_cast<Unk_1428f70_Local50_18_48*>(&p15->field_48)->vf3();
        l0.field_18 = nullptr;
    }
    Unk_1428f70_Self_68* p16 = self->field_68;
    self->field_78 = r2;
    void* p18;
    if (p16 != nullptr) {
        Unk_1428f70_Self_68_60* p17 = p16->field_60;
        if (p17 == nullptr ||
            !Unk_IsKind(static_cast<Unk_239a418_Type*>(p17->vf0()),
                        static_cast<Unk_239a418_Type*>(Unk_2439900::Unk_GetType()))) {
            p18 = nullptr;
        } else {
            p18 = reinterpret_cast<u8*>(p17) - 0x50;
        }
    } else {
        p18 = nullptr;
    }
    void* r3 = Unk_14249b0_getFieldb0(static_cast<const Unk_14249b0*>(p18));
    Unk_1428f70_Self_68* p19 = self->field_68;
    self->field_80 = r3;
    void* p20;
    if (p19 == nullptr) {
        p20 = nullptr;
    } else {
        Unk_1428f70_Self_68_60* p21 = p19->field_60;
        if (p21 == nullptr ||
            !Unk_IsKind(static_cast<Unk_239a418_Type*>(p21->vf0()),
                        static_cast<Unk_239a418_Type*>(Unk_2439900::Unk_GetType()))) {
            p20 = nullptr;
        } else {
            p20 = reinterpret_cast<u8*>(p21) - 0x50;
        }
    }
    u64 r4 = Unk_14249c0_getFieldc0Ptr(static_cast<Unk_14249c0*>(p20));
    self->field_88 = r4;
    nn::oe::DisableScreenShot();
}
