// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_1106200;
struct Unk_1106200_arg1;
struct Unk_117a630_Self_68;
struct Unk_117a630_Self {
    u8 _0[0x68];
    Unk_117a630_Self_68* field_68;
    u8 _70[0x100];
    u8 field_170[0x8];
};
PKMN_OFFSET_ASSERT(Unk_117a630_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_117a630_Self, field_170, 0x170);
struct Unk_117a630_Self_68 {
    u8 _0[0x170];
    u8 field_170;
    u8 _171[0xf];
    u64 field_180;
    u8 _188[0x8];
    void* field_190;
};
PKMN_OFFSET_ASSERT(Unk_117a630_Self_68, field_170, 0x170);
PKMN_OFFSET_ASSERT(Unk_117a630_Self_68, field_180, 0x180);
PKMN_OFFSET_ASSERT(Unk_117a630_Self_68, field_190, 0x190);
struct Unk_117a630_S0 {
    Unk_117a630_S0() {}
    Unk_117a630_S0(const Unk_117a630_S0&);
    u8 _0[0x10];
};
struct Unk_117aaf0_Return {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
};
PKMN_OFFSET_ASSERT(Unk_117aaf0_Return, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_117aaf0_Return, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_117aaf0_Return, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_117aaf0_Return, field_18, 0x18);
struct Unk_117aaf0_Self {
    u8 _0[0x40];
    u64 field_40;
    u8 _48[0x8];
    u64 field_50;
    u8 _58[0x8];
    u64 field_60;
    u8 _68[0x8];
    u64 field_70;
};
PKMN_OFFSET_ASSERT(Unk_117aaf0_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_117aaf0_Self, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_117aaf0_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_117aaf0_Self, field_70, 0x70);
struct Unk_117b010_Self {
    u8 _0[0x40];
    u64 field_40;
    u8 _48[0x8];
    u64 field_50;
    u8 _58[0x8];
    u64 field_60;
    u8 _68[0x8];
    u64 field_70;
};
PKMN_OFFSET_ASSERT(Unk_117b010_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_117b010_Self, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_117b010_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_117b010_Self, field_70, 0x70);
struct Unk_117b860_Local28;
struct Unk_117b860_Arg1_0 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_117b860_Local28 vf2();
    u8 _8[0x40];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_117b860_Arg1_0, field_48, 0x48);
struct Unk_117b860_Local28_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_117b860_Local28_0;
struct Unk_117b860_Local28 {
    Unk_117b860_Local28() {}
    Unk_117b860_Local28(const Unk_117b860_Local28&);
    Unk_117b860_Local28_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_117b860_Local28, field_0, 0x0);
struct Unk_117b860_Arg1_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_117b860_Local28_0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_117b860_Local28_0, field_48, 0x48);
bool Unk_1106220(void*);
Unk_117a630_S0 Unk_1106f30(const void*, u64);
void Unk_1106200_set(Unk_1106200*, const Unk_1106200_arg1*);
namespace nn {
namespace diag {
namespace detail {
[[noreturn]] void AbortImpl(const char*, const char*, const char*, s32);
}
}  // namespace diag
}  // namespace nn

// 0x710117a630
void Unk_117a630(void* a0) {
    Unk_117a630_Self* self = static_cast<Unk_117a630_Self*>(a0);
    Unk_117a630_Self_68* p0 = self->field_68;
    if (p0 != nullptr && p0->field_170 != 0) {
        if (Unk_1106220(self->field_170)) {
            return;
        }
        Unk_117a630_Self_68* p1 = self->field_68;
        Unk_117a630_S0 l0 = Unk_1106f30(static_cast<const void*>(p1->field_190), p1->field_180);
        Unk_1106200_set(reinterpret_cast<Unk_1106200*>(self->field_170),
                        reinterpret_cast<const Unk_1106200_arg1*>(&l0));
        if (Unk_1106220(self->field_170)) {
            return;
        }
    }
    nn::diag::detail::AbortImpl("", "", "", 0);
}

// 0x710117aaf0
Unk_117aaf0_Return Unk_117aaf0(void* a0) {
    Unk_117aaf0_Self* self = static_cast<Unk_117aaf0_Self*>(a0);
    Unk_117aaf0_Return result;
    result.field_0 = self->field_40;
    result.field_8 = self->field_50;
    result.field_10 = self->field_60;
    result.field_18 = self->field_70;
    return result;
}

// 0x710117b010
void Unk_117b010(void* a0, void* a1) {
    Unk_117b010_Self* self = static_cast<Unk_117b010_Self*>(a0);
    u64* p1_ = static_cast<u64*>(a1);
    u64* p0;
    if (self->field_40 != 0) {
        if (self->field_50 != 0) {
            if (self->field_60 != 0) {
                if (self->field_70 != 0) {
                    return;
                }
                p0 = &self->field_70;
            } else {
                p0 = &self->field_60;
            }
        } else {
            p0 = &self->field_50;
        }
    } else {
        p0 = &self->field_40;
    }
    *p0 = *p1_;
}

// 0x710117b860
bool Unk_117b860(void* a0, void* a1) {
    Unk_117b860_Local28_0**** self = static_cast<Unk_117b860_Local28_0****>(a0);
    Unk_117b860_Arg1_0** p1_ = static_cast<Unk_117b860_Arg1_0**>(a1);
    Unk_117b860_Arg1_0* p0 = *p1_;
    *p1_ = nullptr;
    Unk_117b860_Local28 l0 = p0->vf2();
    Unk_117b860_Local28_0*** p1 = *self;
    Unk_117b860_Local28_0** p2 = *p1;
    Unk_117b860_Local28_0* p3 = *p2;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_117b860_Local28_0_48*>(&p3->field_48)->vf3();
        *p2 = nullptr;
    }
    Unk_117b860_Local28_0* p4 = l0.field_0;
    l0.field_0 = nullptr;
    *p2 = p4;
    Unk_117b860_Local28_0* p5 = l0.field_0;
    if (p5 != nullptr) {
        reinterpret_cast<Unk_117b860_Local28_0_48*>(&p5->field_48)->vf3();
        l0.field_0 = nullptr;
    }
    Unk_117b860_Local28_0*** p6 = *self;
    Unk_117b860_Local28_0** p7 = *p6;
    *p6 = p7 + 1;
    if (p0 == nullptr) {
        return false;
    }
    reinterpret_cast<Unk_117b860_Arg1_0_48*>(&p0->field_48)->vf3();
    return false;
}
