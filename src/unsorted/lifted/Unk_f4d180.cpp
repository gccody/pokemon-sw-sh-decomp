// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_23f4660;
struct Unk_5cfaf0_Name;
struct Unk_f3d7e0;
struct Unk_f3d810;
struct Unk_f3da70;
struct Unk_f491c0_View;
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
struct Unk_f4d180_Local29a8_18;
struct Unk_d0c0_String {
    Unk_d0c0_String(const char*);
    Unk_d0c0_String() {}
    bool field_0;
    u8 _1[0x7];
    const char* field_8;
    u64 field_10;
    Unk_f4d180_Local29a8_18* field_18;
    u8 _20[0x2938];
};
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_18, 0x18);
struct Unk_f4d180_Self_70_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_f4d180_Self_60;
struct Unk_f4d180_Self_68;
struct Unk_f4d180_Self_70;
struct Unk_23fd920;
struct Unk_23fde10;
struct Unk_23fdce0;
struct Unk_f4d180_Self {
    u64 _0[0xc];
    Unk_f4d180_Self_60* field_60;
    Unk_f4d180_Self_68* field_68;
    Unk_f4d180_Self_70* field_70;
    Unk_23fd920* field_78;
    Unk_23fde10* field_80;
    Unk_23fdce0* field_88;
    u8 _90[0x14];
    u8 field_a4;
};
PKMN_OFFSET_ASSERT(Unk_f4d180_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_f4d180_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_f4d180_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_f4d180_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_f4d180_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_f4d180_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_f4d180_Self, field_a4, 0xa4);
struct Unk_f4d180_Self_68_60 {
    virtual void* vf0();
};
struct Unk_a7bb80_Views;
struct Unk_f4d180_Self_60_60 {
    virtual Unk_239a418_Type* vf0();
    u8 _8[0x4f0];
    Unk_a7bb80_Views* field_4f8;
};
PKMN_OFFSET_ASSERT(Unk_f4d180_Self_60_60, field_4f8, 0x4f8);
struct Unk_a7bb80_Views {
    template <class T0>
    T0* Unk_a7bb80(const Unk_5cfaf0_Name&);
};
struct Unk_23fd920;
struct Unk_f4d180_Local29a8_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_23fde10;
struct Unk_23fdce0;
struct Unk_f3d7e0_Result {
    u32 field_0;
    u8 _4[0xb8];
    bool field_bc;
};
PKMN_OFFSET_ASSERT(Unk_f3d7e0_Result, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_f3d7e0_Result, field_bc, 0xbc);
struct Unk_f4d180_Self_68 {
    u64 _0[0xc];
    Unk_f4d180_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_f4d180_Self_68, field_60, 0x60);
struct Unk_f4d180_Self_60 {
    u64 _0[0xc];
    Unk_f4d180_Self_60_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_f4d180_Self_60, field_60, 0x60);
struct Unk_f4d180_Self_70 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f4d180_Self_70, field_48, 0x48);
struct Unk_f4d180_Local29a8_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f4d180_Local29a8_18, field_48, 0x48);
struct Unk_23fd658 {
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
bool Unk_f3d810_check(const Unk_f3d810*);
namespace nn {
namespace diag {
namespace detail {
[[noreturn]] void AbortImpl(const char*, const char*, const char*, s32);
}
}  // namespace diag
}  // namespace nn
void Unk_e806b0(Unk_23f4660*, bool, bool);
void Unk_f435a0(void*, u32);
void Unk_f4a290(void*, bool);
extern "C" void* memset(void*, int, unsigned long);
void Unk_138cb20(u64);
void Unk_f49b60(void*, bool);
void Unk_f49b20_call(void*, bool);
Unk_f3d7e0_Result* Unk_f3d7e0_getField60(const Unk_f3d7e0*);
void Unk_f497c0(Unk_f491c0_View*, bool);
void Unk_f4d590(void*);
void Unk_f3da70_update(Unk_f3da70*);

// 0x7100f4d180
void Unk_f4d180(void* a0) {
    Unk_f4d180_Self* self = static_cast<Unk_f4d180_Self*>(a0);
    Unk_d0c0_String l0("host_menu");
    Unk_f4d180_Self_70* p0 = self->field_70;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_f4d180_Self_70_48*>(&p0->field_48)->vf3();
        self->field_70 = nullptr;
    }
    self->field_70 = *reinterpret_cast<Unk_f4d180_Self_70**>(&l0);
    Unk_f4d180_Self_68* p1 = self->field_68;
    void* p3;
    if (p1 != nullptr) {
        Unk_f4d180_Self_68_60* p2 = p1->field_60;
        if (p2 == nullptr ||
            !Unk_IsKind(static_cast<Unk_239a418_Type*>(p2->vf0()), Unk_23fd658::Unk_GetType())) {
            p3 = nullptr;
        } else {
            p3 = reinterpret_cast<void*>(reinterpret_cast<u64>(p2) - 0x50);
        }
    } else {
        p3 = nullptr;
    }
    bool r0 = Unk_f3d810_check(static_cast<const Unk_f3d810*>(p3));
    Unk_f4d180_Self_60_60* p4 = self->field_60->field_60;
    Unk_239a418_Type* r1 = p4->vf0();
    Unk_239a418_Type* p5 = Unk_23f41d0::Unk_GetType();
    Unk_239a418_Type* p6 = r1;
    for (;;) {
        if (p6 == p5) {
            break;
        }
        Unk_239a418_Type* p7 = p6->field_0;
        p6 = p7;
    }
    Unk_a7bb80_Views* p8 = p4->field_4f8;
    *reinterpret_cast<Unk_f4d180_Self_70**>(&l0) =
        reinterpret_cast<Unk_f4d180_Self_70*>(0x2c78bb6846049e4b);
    l0.field_8 = "ViewBg";
    l0.field_10 = 6;
    l0.field_18 = nullptr;
    Unk_23fd920* r2 = p8->Unk_a7bb80<Unk_23fd920>(*reinterpret_cast<Unk_5cfaf0_Name*>(&l0));
    Unk_f4d180_Local29a8_18* p9 = l0.field_18;
    if (p9 != nullptr) {
        reinterpret_cast<Unk_f4d180_Local29a8_18_48*>(&p9->field_48)->vf3();
        l0.field_18 = nullptr;
    }
    self->field_78 = r2;
    if (r2 == nullptr) {
        nn::diag::detail::AbortImpl("", "", "", 0);
    }
    Unk_e806b0(reinterpret_cast<Unk_23f4660*>(r2), true, true);
    Unk_f435a0(self->field_78, r0);
    Unk_f4d180_Self_60_60* p10 = self->field_60->field_60;
    Unk_239a418_Type* r3 = p10->vf0();
    Unk_239a418_Type* p11 = Unk_23f41d0::Unk_GetType();
    Unk_239a418_Type* p12 = r3;
    for (;;) {
        if (p12 == p11) {
            break;
        }
        Unk_239a418_Type* p13 = p12->field_0;
        p12 = p13;
    }
    Unk_a7bb80_Views* p14 = p10->field_4f8;
    *reinterpret_cast<Unk_f4d180_Self_70**>(&l0) =
        reinterpret_cast<Unk_f4d180_Self_70*>(0x9211350f5307a43e);
    l0.field_8 = "ViewTitle";
    l0.field_10 = 9;
    l0.field_18 = nullptr;
    Unk_23fde10* r4 = p14->Unk_a7bb80<Unk_23fde10>(*reinterpret_cast<Unk_5cfaf0_Name*>(&l0));
    Unk_f4d180_Local29a8_18* p15 = l0.field_18;
    if (p15 != nullptr) {
        reinterpret_cast<Unk_f4d180_Local29a8_18_48*>(&p15->field_48)->vf3();
        l0.field_18 = nullptr;
    }
    self->field_80 = r4;
    if (r4 == nullptr) {
        nn::diag::detail::AbortImpl("", "", "", 0);
    }
    Unk_e806b0(reinterpret_cast<Unk_23f4660*>(r4), true, true);
    Unk_f4a290(self->field_80, r0);
    Unk_f4d180_Self_60_60* p16 = self->field_60->field_60;
    Unk_239a418_Type* r5 = p16->vf0();
    Unk_239a418_Type* p17 = Unk_23f41d0::Unk_GetType();
    Unk_239a418_Type* p18 = r5;
    for (;;) {
        if (p18 == p17) {
            break;
        }
        Unk_239a418_Type* p19 = p18->field_0;
        p18 = p19;
    }
    Unk_a7bb80_Views* p20 = p16->field_4f8;
    *reinterpret_cast<Unk_f4d180_Self_70**>(&l0) =
        reinterpret_cast<Unk_f4d180_Self_70*>(0x1e5b5b2eb6bc8833);
    l0.field_8 = "ViewTop";
    l0.field_10 = 7;
    l0.field_18 = nullptr;
    Unk_23fdce0* r6 = p20->Unk_a7bb80<Unk_23fdce0>(*reinterpret_cast<Unk_5cfaf0_Name*>(&l0));
    Unk_f4d180_Local29a8_18* p21 = l0.field_18;
    if (p21 != nullptr) {
        reinterpret_cast<Unk_f4d180_Local29a8_18_48*>(&p21->field_48)->vf3();
        l0.field_18 = nullptr;
    }
    self->field_88 = r6;
    if (r6 == nullptr) {
        nn::diag::detail::AbortImpl("", "", "", 0);
    }
    memset(&l0, 0, 0x2955);
    Unk_138cb20(reinterpret_cast<u64>(&l0));
    bool v0 = l0.field_0;
    self->field_a4 = v0;
    Unk_f49b60(self->field_88, v0);
    Unk_23fdce0* p22 = self->field_88;
    Unk_f49b20_call(p22, Unk_f3d7e0_getField60(static_cast<const Unk_f3d7e0*>(p3))->field_bc);
    Unk_e806b0(reinterpret_cast<Unk_23f4660*>(self->field_88), true, true);
    Unk_f497c0(reinterpret_cast<Unk_f491c0_View*>(self->field_88), r0);
    Unk_f4d590(self);
    Unk_f3da70_update(static_cast<Unk_f3da70*>(p3));
    Unk_f3d7e0_getField60(static_cast<const Unk_f3d7e0*>(p3))->field_0 = 0;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0x9c) = 0;
}
