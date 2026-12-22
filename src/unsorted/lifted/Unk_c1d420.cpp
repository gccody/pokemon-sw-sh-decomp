// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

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
struct Unk_c1d420_Local48;
struct Unk_c1d420_Arg1_68;
struct Unk_c1d420_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_c1d420_Local48 vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual u32 vf16(u64);
    u8 _8[0x60];
    Unk_c1d420_Arg1_68* field_68;
};
PKMN_OFFSET_ASSERT(Unk_c1d420_Arg1, field_68, 0x68);
struct Unk_c1d420_Self_108_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_c1d420_Self_f8;
struct Unk_c1d420_Self_100;
struct Unk_c1d420_Self_108;
struct Unk_c1d420_Self_110;
struct Unk_c1d420_Self {
    u64 _0[0x1f];
    Unk_c1d420_Self_f8* field_f8;
    Unk_c1d420_Self_100* field_100;
    Unk_c1d420_Self_108* field_108;
    Unk_c1d420_Self_110* field_110;
    u32 field_118;
    u8 _11c[0x1];
    bool field_11d;
    bool field_11e;
    bool field_11f;
};
PKMN_OFFSET_ASSERT(Unk_c1d420_Self, field_f8, 0xf8);
PKMN_OFFSET_ASSERT(Unk_c1d420_Self, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_c1d420_Self, field_108, 0x108);
PKMN_OFFSET_ASSERT(Unk_c1d420_Self, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_c1d420_Self, field_118, 0x118);
PKMN_OFFSET_ASSERT(Unk_c1d420_Self, field_11d, 0x11d);
PKMN_OFFSET_ASSERT(Unk_c1d420_Self, field_11e, 0x11e);
PKMN_OFFSET_ASSERT(Unk_c1d420_Self, field_11f, 0x11f);
struct Unk_c1d420_Local48_;
struct Unk_c1d420_Arg3 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_c1d420_Local48_ vf2();
};
struct Unk_c1d420_Self_100_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_c1d420_Self_f8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_c1d420_Self_110_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_c1d420_Arg1_68_60 {
    virtual void* vf0();
};
struct Unk_c1d420_Local48 {
    Unk_c1d420_Local48() {}
    Unk_c1d420_Local48(const Unk_c1d420_Local48&);
    Unk_c1d420_Self_108* field_0;
};
PKMN_OFFSET_ASSERT(Unk_c1d420_Local48, field_0, 0x0);
struct Unk_c1d420_Local48_ {
    Unk_c1d420_Local48_() {}
    Unk_c1d420_Local48_(const Unk_c1d420_Local48_&);
    Unk_c1d420_Self_100* field_0;
};
PKMN_OFFSET_ASSERT(Unk_c1d420_Local48_, field_0, 0x0);
struct Unk_c1d420_Arg1_68 {
    u64 _0[0xc];
    Unk_c1d420_Arg1_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_c1d420_Arg1_68, field_60, 0x60);
struct Unk_c1d420_Self_108 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_c1d420_Self_108, field_48, 0x48);
struct Unk_c1d420_Self_100 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_c1d420_Self_100, field_48, 0x48);
struct Unk_c1d420_Self_f8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_c1d420_Self_f8, field_48, 0x48);
struct Unk_c1d420_Self_110 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_c1d420_Self_110, field_48, 0x48);
struct Unk_27771d8 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_27771c8 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_27771d8::Unk_GetType());
        return &type;
    }
};
void Unk_c1d0a0(void*, void*, void*);

// 0x7100c1d420
void Unk_c1d420(void* a0, void* a1, u64 a2, void* a3, bool a4, bool a5, bool a6) {
    Unk_c1d420_Self* self = static_cast<Unk_c1d420_Self*>(a0);
    Unk_c1d420_Arg1* p1_ = static_cast<Unk_c1d420_Arg1*>(a1);
    Unk_c1d420_Arg3* p3_ = static_cast<Unk_c1d420_Arg3*>(a3);
    {
        Unk_c1d420_Local48 l0 = p1_->vf2();
        Unk_c1d420_Self_108* p0 = self->field_108;
        if (p0 != nullptr) {
            reinterpret_cast<Unk_c1d420_Self_108_48*>(&p0->field_48)->vf3();
            self->field_108 = nullptr;
        }
        self->field_108 = l0.field_0;
    }
    Unk_c1d420_Local48_ l1 = p3_->vf2();
    Unk_c1d420_Self_100* p1 = self->field_100;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_c1d420_Self_100_48*>(&p1->field_48)->vf3();
        self->field_100 = nullptr;
    }
    self->field_100 = l1.field_0;
    self->field_118 = p1_->vf16(a2);
    Unk_c1d420_Self_f8* p2 = self->field_f8;
    self->field_f8 = nullptr;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_c1d420_Self_f8_48*>(&p2->field_48)->vf3();
    }
    Unk_c1d420_Self_110* p3 = self->field_110;
    self->field_110 = nullptr;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_c1d420_Self_110_48*>(&p3->field_48)->vf3();
    }
    Unk_c1d420_Arg1_68* p4 = p1_->field_68;
    void* p6;
    if (p4 != nullptr) {
        Unk_c1d420_Arg1_68_60* p5 = p4->field_60;
        if (p5 != nullptr) {
            void* r0 = p5->vf0();
            if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r0), Unk_27771c8::Unk_GetType())) {
                p6 = nullptr;
            } else {
                p6 = reinterpret_cast<u8*>(p5) - 0x50;
            }
        } else {
            p6 = nullptr;
        }
    } else {
        p6 = nullptr;
    }
    self->field_11d = (a4 & 1) != 0;
    self->field_11e = (a5 & 1) != 0;
    self->field_11f = (a6 & 1) != 0;
    Unk_c1d0a0(self, p6, p3_);
}
