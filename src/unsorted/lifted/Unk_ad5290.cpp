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
template <typename T>
struct Unk_Iterator {
    T* item;
    Unk_Iterator& operator++() {
        ++item;
        return *this;
    }
};
struct Unk_ad5290_Arg1_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ad5290_Local60;
struct Unk_d0c0_String {
    Unk_ad5290_Local60 Unk_5cfaf0() const;
};
struct Unk_ad5290_Local60_18;
struct Unk_ad5290_Local60 {
    u64 field_0;
    u8 _8[0x10];
    Unk_ad5290_Local60_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_ad5290_Local60, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_ad5290_Local60, field_18, 0x18);
struct Unk_ad5290_Local60_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ad5290_Self_78_0_50 {
    virtual void* vf0();
};
struct Unk_ad5290_Arg1_18;
struct Unk_ad5290_Arg1 {
    u64 field_0;
    u8 _8[0x10];
    Unk_ad5290_Arg1_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_ad5290_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_ad5290_Arg1, field_18, 0x18);
struct Unk_ad5290_Self_78_0;
struct Unk_ad5290_Self {
    u64 _0[0xf];
    Unk_ad5290_Self_78_0** field_78;
    Unk_ad5290_Self_78_0** field_80;
};
PKMN_OFFSET_ASSERT(Unk_ad5290_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_ad5290_Self, field_80, 0x80);
struct Unk_ad5290_Arg1_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ad5290_Arg1_18, field_48, 0x48);
struct Unk_ad5290_Local60_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ad5290_Local60_18, field_48, 0x48);
struct Unk_ad5290_Self_78_0 {
    u64 _0[0xa];
    u64 field_50;
    u8 _58[0x568];
    u8 field_5c0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_ad5290_Self_78_0, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_ad5290_Self_78_0, field_5c0, 0x5c0);
struct Unk_23f4660 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_23c9470 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23f4660::Unk_GetType());
        return &type;
    }
};
struct Unk_23c9ec8 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23c9470::Unk_GetType());
        return &type;
    }
};
struct Unk_23cc5a0 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23c9ec8::Unk_GetType());
        return &type;
    }
};

// 0x7100ad5290
u64 Unk_ad5290(void* a0, void* a1) {
    Unk_ad5290_Self* self = static_cast<Unk_ad5290_Self*>(a0);
    Unk_ad5290_Arg1* p1_ = static_cast<Unk_ad5290_Arg1*>(a1);
    Unk_ad5290_Self_78_0** p0 = self->field_78;
    Unk_ad5290_Self_78_0** p1 = self->field_80;
    u64 v0 = p1_->field_0;
    Unk_ad5290_Arg1_18* p2 = p1_->field_18;
    Unk_ad5290_Self_78_0** p3;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_ad5290_Arg1_18_48*>(&p2->field_48)->vf2();
        p3 = p0;
    } else {
        p3 = p0;
    }
    p3 =
        [&] {
            for (Unk_Iterator<Unk_ad5290_Self_78_0*> it = {p3}; it.item != p1; ++it) {
                Unk_ad5290_Local60 l0 =
                    reinterpret_cast<Unk_d0c0_String*>((*it.item)->field_5c0)->Unk_5cfaf0();
                u64 v1 = l0.field_0;
                Unk_ad5290_Local60_18* p4 = l0.field_18;
                if (p4 != nullptr) {
                    reinterpret_cast<Unk_ad5290_Local60_18_48*>(&p4->field_48)->vf3();
                    l0.field_18 = nullptr;
                }
                if (v1 == v0) {
                    return it;
                }
            }
            return Unk_Iterator<Unk_ad5290_Self_78_0*>{p1};
        }()
            .item;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_ad5290_Arg1_18_48*>(&p2->field_48)->vf3();
    }
    if (self->field_80 != p3) {
        Unk_ad5290_Self_78_0* p5 = *p3;
        if (p5 != nullptr) {
            Unk_ad5290_Self_78_0_50* p6 = reinterpret_cast<Unk_ad5290_Self_78_0_50*>(&p5->field_50);
            void* r0 = p6->vf0();
            if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r0), Unk_23cc5a0::Unk_GetType())) {
                return 0;
            }
            return reinterpret_cast<u64>(p6) - 0x50;
        }
    }
    return 0;
}
