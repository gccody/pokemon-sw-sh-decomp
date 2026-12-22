// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_239a418_Type {
    explicit Unk_239a418_Type(Unk_239a418_Type* parent) : field_0(parent) {}
    Unk_239a418_Type* field_0;
};
struct Unk_d28d20_Self {
    virtual Unk_239a418_Type* vf0();
};
struct Unk_23dcdd0 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_23dd820 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23dcdd0::Unk_GetType());
        return &type;
    }
};
struct Unk_23e4758 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23dd820::Unk_GetType());
        return &type;
    }
};
struct Unk_23ea168 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23e4758::Unk_GetType());
        return &type;
    }
};
struct Unk_d34360_Local28;
struct Unk_d34360_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_d34360_Local28 vf2();
};
struct Unk_d34360_Local28_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_d34360_Self {
    u64 _0[0x22];
    u32 field_110;
};
PKMN_OFFSET_ASSERT(Unk_d34360_Self, field_110, 0x110);
struct Unk_d34360_Local28_0;
struct Unk_d34360_Local28 {
    Unk_d34360_Local28() {}
    Unk_d34360_Local28(const Unk_d34360_Local28&);
    Unk_d34360_Local28_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_d34360_Local28, field_0, 0x0);
struct Unk_d34360_Local28_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_d34360_Local28_0, field_48, 0x48);
bool Unk_d24210(void*);
void Unk_d23150(void*);

// 0x7100d28d20
Unk_239a418_Type* Unk_d28d20(void* a0) {
    Unk_d28d20_Self* self = static_cast<Unk_d28d20_Self*>(a0);
    Unk_239a418_Type* r0 = self->vf0();
    Unk_239a418_Type* p0 = Unk_23ea168::Unk_GetType();
    Unk_239a418_Type* p1 = r0;
    for (;;) {
        if (p1 == nullptr) {
            return p1;
        }
        if (p1 == p0) {
            break;
        }
        Unk_239a418_Type* p2 = p1->field_0;
        p1 = p2;
    }
    return reinterpret_cast<Unk_239a418_Type*>(reinterpret_cast<u8*>(self) - 0x50);
}

// 0x7100d34360
bool Unk_d34360(void* a0, void* a1) {
    Unk_d34360_Self* self = static_cast<Unk_d34360_Self*>(a0);
    Unk_d34360_Arg1* p1_ = static_cast<Unk_d34360_Arg1*>(a1);
    Unk_d34360_Local28 l0 = p1_->vf2();
    Unk_d34360_Local28_0* p0 = l0.field_0;
    Unk_d34360_Local28_0* l1;
    l1 = p0;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_d34360_Local28_0_48*>(&p0->field_48)->vf2();
    }
    bool r0 = Unk_d24210(&l1);
    Unk_d34360_Local28_0* p1 = l1;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_d34360_Local28_0_48*>(&p1->field_48)->vf3();
        l1 = nullptr;
    }
    bool v0;
    if (r0) {
        self->field_110 = 0;
        v0 = true;
    } else {
        u32 v1 = self->field_110;
        self->field_110 = v1 + 1;
        if (v1 >= 0x3d) {
            self->field_110 = 0;
            Unk_d34360_Local28_0* p2 = l0.field_0;
            l1 = p2;
            if (p2 != nullptr) {
                reinterpret_cast<Unk_d34360_Local28_0_48*>(&p2->field_48)->vf2();
            }
            Unk_d23150(&l1);
            Unk_d34360_Local28_0* p3 = l1;
            if (p3 != nullptr) {
                reinterpret_cast<Unk_d34360_Local28_0_48*>(&p3->field_48)->vf3();
                l1 = nullptr;
                v0 = true;
            } else {
                v0 = true;
            }
        } else {
            v0 = false;
        }
    }
    Unk_d34360_Local28_0* p4 = l0.field_0;
    if (p4 == nullptr) {
        return v0;
    }
    reinterpret_cast<Unk_d34360_Local28_0_48*>(&p4->field_48)->vf3();
    l0.field_0 = nullptr;
    return v0;
}
