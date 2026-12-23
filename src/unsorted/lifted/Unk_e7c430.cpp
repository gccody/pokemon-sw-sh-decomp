// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_17919c0;
template <typename>
struct Unk_239a418_Ref;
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
struct Unk_e83c60_Arg1_28_Links {
    Unk_e83c60_Arg1_28_Links* field_0;
    Unk_e83c60_Arg1_28_Links* field_8;
};
PKMN_SIZE_ASSERT(Unk_e83c60_Arg1_28_Links, 0x10);
struct Unk_239a418;
struct Unk_e7c430_Self_60;
template <>
struct Unk_239a418_Ref<Unk_239a418> {
    Unk_239a418_Ref() {}
    Unk_239a418_Ref(const Unk_239a418_Ref&);
    ~Unk_239a418_Ref();
    Unk_e7c430_Self_60* m_ptr;
};
PKMN_OFFSET_ASSERT(Unk_239a418_Ref<Unk_239a418>, m_ptr, 0x0);
struct Unk_239a418_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    u8 _8[0x40];
};
struct Unk_239a418_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_239a418_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_239a418 : Unk_239a418_0, Unk_239a418_48, Unk_239a418_50 {
    void vf0();
    Unk_239a418();
    u8 _58[0x8];
};
struct Unk_23f43c8 : Unk_239a418 {
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    void vf0();
    Unk_23f43c8(Unk_239a418_Ref<Unk_239a418>, Unk_239a418_Ref<Unk_239a418>);
    Unk_e7c430_Self_60* field_60;
    Unk_e7c430_Self_60* field_68;
    u8 field_70[0x8];
};
PKMN_OFFSET_ASSERT(Unk_23f43c8, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_23f43c8, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_23f43c8, field_70, 0x70);
struct Unk_e7c430_Self_60_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};
struct Unk_d0c0_String {
    Unk_d0c0_String(const char*);
};
struct Unk_e7c430_Self_60 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_e7c430_Self_60, field_48, 0x48);
struct Unk_e83c60_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual void* vf2();
    u8 _8[0x18];
    Unk_e83c60_Arg1_28_Links field_20;
};
PKMN_OFFSET_ASSERT(Unk_e83c60_Arg1, field_20, 0x20);
struct Unk_e83c60_Arg1_28 {
    Unk_e83c60_Arg1_28_Links field_0;
};
PKMN_OFFSET_ASSERT(Unk_e83c60_Arg1_28, field_0, 0x0);
struct Unk_27789a0 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(nullptr);
        return &type;
    }
};
struct Unk_27e0610 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_27789a0::Unk_GetType());
        return &type;
    }
};
struct Unk_e86780_Self_78_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_e86780_Self_70_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_e86780_Arg1_0_0 {
    u64 _0[0xc];
    u64 field_60;
};
PKMN_OFFSET_ASSERT(Unk_e86780_Arg1_0_0, field_60, 0x60);
struct Unk_e86780_Arg1 {
    Unk_e86780_Arg1_0_0** field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_e86780_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_e86780_Arg1, field_8, 0x8);
struct Unk_e86780_Self_70;
struct Unk_e86780_Self_78;
struct Unk_e86780_Self {
    u64 _0[0xa];
    u8 field_50[0x20];
    Unk_e86780_Self_70* field_70;
    Unk_e86780_Self_78* field_78;
};
PKMN_OFFSET_ASSERT(Unk_e86780_Self, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_e86780_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_e86780_Self, field_78, 0x78);
struct Unk_e86780_Self_78 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_e86780_Self_78, field_48, 0x48);
struct Unk_e86780_Self_70 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_e86780_Self_70, field_48, 0x48);
void Unk_17919c0_set(Unk_17919c0*);
void Unk_e83c60(u64, void*);
Unk_e86780_Arg1_0_0* Unk_e86130(void*);
void Unk_e86780(Unk_239a418*, void*, bool);

// 0x7100e7c430
Unk_23f43c8::Unk_23f43c8(Unk_239a418_Ref<Unk_239a418> a0, Unk_239a418_Ref<Unk_239a418> a1)
    : Unk_239a418() {
    Unk_e7c430_Self_60* p0 = a0.m_ptr;
    field_60 = p0;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_e7c430_Self_60_48*>(&p0->field_48)->vf2();
    }
    Unk_e7c430_Self_60* p1 = a1.m_ptr;
    field_68 = p1;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_e7c430_Self_60_48*>(&p1->field_48)->vf2();
    }
    new (reinterpret_cast<Unk_d0c0_String*>(field_70)) Unk_d0c0_String("anonymous");
}

// 0x7100e83c60
void Unk_e83c60(u64 a0, void* a1) {
    Unk_e83c60_Arg1* p1_ = static_cast<Unk_e83c60_Arg1*>(a1);
    if (p1_ == nullptr) {
        return;
    }
    Unk_239a418_Type* p0 = Unk_27e0610::Unk_GetType();
    if (Unk_IsKind(static_cast<Unk_239a418_Type*>(p1_->vf2()), p0)) {
        Unk_17919c0_set(reinterpret_cast<Unk_17919c0*>(p1_));
    }
    Unk_e83c60_Arg1_28* p1 = reinterpret_cast<Unk_e83c60_Arg1_28*>(p1_->field_20.field_8);
    Unk_e83c60_Arg1_28* p2 = p1;
    for (;;) {
        if (&p2->field_0 == &p1_->field_20) {
            break;
        }
        Unk_e83c60(a0, reinterpret_cast<u8*>(p2) - 0x8);
        Unk_e83c60_Arg1_28* p3 = reinterpret_cast<Unk_e83c60_Arg1_28*>(p2->field_0.field_8);
        p2 = p3;
    }
}

// 0x7100e86780
void Unk_e86780(Unk_239a418* a0, void* a1, bool a2) {
    Unk_e86780_Self* self = reinterpret_cast<Unk_e86780_Self*>(a0);
    Unk_e86780_Arg1* p1_ = static_cast<Unk_e86780_Arg1*>(a1);
    Unk_e86780_Arg1_0_0* r0 = Unk_e86130(self->field_50);
    if (r0 != nullptr && r0->field_60 == p1_->field_8) {
        Unk_e86780_Arg1_0_0** p0 = p1_->field_0;
        if (*p0 == nullptr) {
            *p0 = r0;
        }
    }
    Unk_e86780_Self_78* p1 = self->field_78;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_e86780_Self_78_48*>(&p1->field_48)->vf2();
        reinterpret_cast<Unk_e86780_Self_78_48*>(&p1->field_48)->vf3();
        Unk_e86780_Self_78* p2 = self->field_78;
        if (p2 != nullptr) {
            reinterpret_cast<Unk_e86780_Self_78_48*>(&p2->field_48)->vf2();
        }
        Unk_e86780(reinterpret_cast<Unk_239a418*>(p2), p1_, true);
        if (p2 != nullptr) {
            reinterpret_cast<Unk_e86780_Self_78_48*>(&p2->field_48)->vf3();
        }
    }
    if (!(a2 & 1)) {
        return;
    }
    Unk_e86780_Self_70* p3 = self->field_70;
    if (p3 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_e86780_Self_70_48*>(&p3->field_48)->vf2();
    reinterpret_cast<Unk_e86780_Self_70_48*>(&p3->field_48)->vf3();
    Unk_e86780_Self_70* p4 = self->field_70;
    if (p4 != nullptr) {
        reinterpret_cast<Unk_e86780_Self_70_48*>(&p4->field_48)->vf2();
    }
    Unk_e86780(reinterpret_cast<Unk_239a418*>(p4), p1_, true);
    if (p4 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_e86780_Self_70_48*>(&p4->field_48)->vf3();
}
