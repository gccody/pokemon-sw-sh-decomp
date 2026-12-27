// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_13193d0;
struct Unk_23f4660;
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
struct Unk_1320670_Self_70;
struct Unk_1320670_Local70_18;
struct Unk_d0c0_String {
    Unk_d0c0_String(const char*);
    Unk_d0c0_String() {}
    Unk_1320670_Self_70* field_0;
    const char* field_8;
    u64 field_10;
    Unk_1320670_Local70_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_18, 0x18);
struct Unk_1320670_Self_70_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1320670_Self_60;
struct Unk_1320670_Self_68;
struct Unk_242fb30;
struct Unk_23f6118;
struct Unk_1320670_Self {
    u64 _0[0xc];
    Unk_1320670_Self_60* field_60;
    Unk_1320670_Self_68* field_68;
    Unk_1320670_Self_70* field_70;
    Unk_242fb30* field_78;
    Unk_23f6118* field_80;
};
PKMN_OFFSET_ASSERT(Unk_1320670_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_1320670_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_1320670_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_1320670_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_1320670_Self, field_80, 0x80);
struct Unk_1320670_Self_68_60 {
    virtual void* vf0();
};
struct Unk_a7bb80_Views;
struct Unk_1320670_Self_60_60 {
    virtual Unk_239a418_Type* vf0();
    u8 _8[0x4f0];
    Unk_a7bb80_Views* field_4f8;
};
PKMN_OFFSET_ASSERT(Unk_1320670_Self_60_60, field_4f8, 0x4f8);
struct Unk_a7bb80_Views {
    template <class T0>
    T0* Unk_a7bb80(const Unk_5cfaf0_Name&);
};
struct Unk_242fb30;
struct Unk_1320670_Local70_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1320670_Local48_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_23f6118;
struct Unk_1320670_Self_68 {
    u64 _0[0xc];
    Unk_1320670_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_1320670_Self_68, field_60, 0x60);
struct Unk_1320670_Self_60 {
    u64 _0[0xc];
    Unk_1320670_Self_60_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_1320670_Self_60, field_60, 0x60);
struct Unk_1320670_Local48_0;
struct Unk_13198d0_Result {
    u64 _0[0x1];
    Unk_1320670_Local48_0* field_8;
    u8 _10[0x4];
    u8 field_14;
    bool field_15;
};
PKMN_OFFSET_ASSERT(Unk_13198d0_Result, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_13198d0_Result, field_14, 0x14);
PKMN_OFFSET_ASSERT(Unk_13198d0_Result, field_15, 0x15);
struct Unk_1320670_Self_70 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1320670_Self_70, field_48, 0x48);
struct Unk_1320670_Local70_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1320670_Local70_18, field_48, 0x48);
struct Unk_1320670_Local48_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1320670_Local48_0, field_48, 0x48);
struct Unk_242f8c8 {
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
namespace nn {
namespace diag {
namespace detail {
[[noreturn]] void AbortImpl(const char*, const char*, const char*, s32);
}
}  // namespace diag
}  // namespace nn
Unk_13198d0_Result* Unk_13198d0(u64, u32);
class Unk_239a418;
template <class T>
class Unk_239a418_Ref;
void Unk_131e060(Unk_242fb30*, u16, const Unk_239a418_Ref<Unk_239a418>&, bool);
struct Unk_131e5b0_Self;
void Unk_131e340(Unk_131e5b0_Self*);
void Unk_131d430_call(void*);
void Unk_e806b0(Unk_23f4660*, bool, bool);
u32 Unk_13193d0_getField70(const Unk_13193d0*);
void Unk_131db00(void*, bool);
void Unk_eb7730(u64);

// 0x7101320670
void Unk_1320670(void* a0) {
    Unk_1320670_Self* self = static_cast<Unk_1320670_Self*>(a0);
    Unk_1320670_Local48_0* l1;
    Unk_d0c0_String l0("first");
    Unk_1320670_Self_70* p0 = self->field_70;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_1320670_Self_70_48*>(&p0->field_48)->vf3();
        self->field_70 = nullptr;
    }
    self->field_70 = l0.field_0;
    Unk_1320670_Self_68* p1 = self->field_68;
    void* p3;
    if (p1 != nullptr) {
        Unk_1320670_Self_68_60* p2 = p1->field_60;
        if (p2 == nullptr ||
            !Unk_IsKind(static_cast<Unk_239a418_Type*>(p2->vf0()), Unk_242f8c8::Unk_GetType())) {
            p3 = nullptr;
        } else {
            p3 = reinterpret_cast<void*>(reinterpret_cast<u64>(p2) - 0x50);
        }
    } else {
        p3 = nullptr;
    }
    Unk_1320670_Self_60_60* p4 = self->field_60->field_60;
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
    l0.field_0 = reinterpret_cast<Unk_1320670_Self_70*>(0x1e5b5b2eb6bc8833);
    l0.field_8 = "ViewTop";
    l0.field_10 = 7;
    l0.field_18 = nullptr;
    Unk_242fb30* r1 = p8->Unk_a7bb80<Unk_242fb30>(*reinterpret_cast<Unk_5cfaf0_Name*>(&l0));
    Unk_1320670_Local70_18* p9 = l0.field_18;
    if (p9 != nullptr) {
        reinterpret_cast<Unk_1320670_Local70_18_48*>(&p9->field_48)->vf3();
        l0.field_18 = nullptr;
    }
    self->field_78 = r1;
    if (r1 == nullptr) {
        nn::diag::detail::AbortImpl("", "", "", 0);
    }
    u32 v0 = 0;
    do {
        Unk_13198d0_Result* r2 = Unk_13198d0(reinterpret_cast<u64>(p3), v0);
        if (r2->field_14 == 0) {
            break;
        }
        Unk_242fb30* p10 = self->field_78;
        Unk_1320670_Local48_0* p11 = r2->field_8;
        l1 = p11;
        if (p11 != nullptr) {
            reinterpret_cast<Unk_1320670_Local48_0_48*>(&p11->field_48)->vf2();
        }
        Unk_131e060(p10, static_cast<u16>(v0),
                    reinterpret_cast<const Unk_239a418_Ref<Unk_239a418>&>(l1), r2->field_15);
        Unk_1320670_Local48_0* p12 = l1;
        if (p12 != nullptr) {
            reinterpret_cast<Unk_1320670_Local48_0_48*>(&p12->field_48)->vf3();
            l1 = nullptr;
        }
        u32 v1 = v0 + 1;
        v0 = v1;
    } while (v0 < 0x64);
    Unk_131e340(reinterpret_cast<Unk_131e5b0_Self*>(self->field_78));
    Unk_131d430_call(self->field_78);
    Unk_e806b0(reinterpret_cast<Unk_23f4660*>(self->field_78), true, true);
    u32 r3 = Unk_13193d0_getField70(static_cast<const Unk_13193d0*>(p3));
    Unk_242fb30* p13 = self->field_78;
    if (r3 == 6) {
        Unk_131db00(p13, false);
    } else {
        Unk_131db00(p13, true);
    }
    Unk_1320670_Self_60_60* p14 = self->field_60->field_60;
    Unk_239a418_Type* r4 = p14->vf0();
    Unk_239a418_Type* p15 = Unk_23f41d0::Unk_GetType();
    Unk_239a418_Type* p16 = r4;
    for (;;) {
        if (p16 == p15) {
            break;
        }
        Unk_239a418_Type* p17 = p16->field_0;
        p16 = p17;
    }
    Unk_a7bb80_Views* p18 = p14->field_4f8;
    l0.field_0 = reinterpret_cast<Unk_1320670_Self_70*>(0x1e0b16eaeac74211);
    l0.field_8 = "OptionBar";
    l0.field_10 = 9;
    l0.field_18 = nullptr;
    Unk_23f6118* r5 = p18->Unk_a7bb80<Unk_23f6118>(*reinterpret_cast<Unk_5cfaf0_Name*>(&l0));
    Unk_1320670_Local70_18* p19 = l0.field_18;
    if (p19 != nullptr) {
        reinterpret_cast<Unk_1320670_Local70_18_48*>(&p19->field_48)->vf3();
        l0.field_18 = nullptr;
    }
    self->field_80 = r5;
    if (r5 == nullptr) {
        nn::diag::detail::AbortImpl("", "", "", 0);
    }
    Unk_eb7730(reinterpret_cast<u64>(r5));
}
