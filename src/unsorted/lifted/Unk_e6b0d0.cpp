// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_239a498;
struct Unk_23f31e8;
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
struct Unk_e6b0d0_Self_70;
struct Unk_d0c0_String {
    Unk_d0c0_String(const char*);
    Unk_d0c0_String() {}
    Unk_e6b0d0_Self_70* field_0;
};
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_0, 0x0);
struct Unk_e6b0d0_Self_70_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_e6b0d0_Self_60;
struct Unk_e6b0d0_Self {
    u64 _0[0xc];
    Unk_e6b0d0_Self_60* field_60;
    u8 _68[0x8];
    Unk_e6b0d0_Self_70* field_70;
};
PKMN_OFFSET_ASSERT(Unk_e6b0d0_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_e6b0d0_Self, field_70, 0x70);
struct Unk_e6b0d0_Self_60_60 {
    virtual void* vf0();
};
struct Unk_e6b0d0_Self_60 {
    u64 _0[0xc];
    Unk_e6b0d0_Self_60_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_e6b0d0_Self_60, field_60, 0x60);
struct Unk_e6b0d0_Self_70 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_e6b0d0_Self_70, field_48, 0x48);
struct Unk_e6b0d0_S0 {
    u64 _0[0xa];
    u8 field_50[0x8];
};
PKMN_OFFSET_ASSERT(Unk_e6b0d0_S0, field_50, 0x50);
struct Unk_23f5318 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_23f41d0 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23f5318::Unk_GetType());
        return &type;
    }
};
void Unk_e6b1e0(void*);
template <class T0>
bool Unk_61a530(Unk_239a498*);

// 0x7100e6b0d0
void Unk_e6b0d0(void* a0) {
    Unk_e6b0d0_Self* self = static_cast<Unk_e6b0d0_Self*>(a0);
    Unk_d0c0_String l0("event");
    Unk_e6b0d0_Self_70* p0 = self->field_70;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_e6b0d0_Self_70_48*>(&p0->field_48)->vf3();
        self->field_70 = nullptr;
    }
    self->field_70 = l0.field_0;
    Unk_e6b0d0_Self_60* p1 = self->field_60;
    Unk_e6b0d0_S0* p3;
    if (p1 != nullptr) {
        Unk_e6b0d0_Self_60_60* p2 = p1->field_60;
        if (p2 != nullptr) {
            void* r0 = p2->vf0();
            if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r0), Unk_23f41d0::Unk_GetType())) {
                p3 = nullptr;
            } else {
                p3 = reinterpret_cast<Unk_e6b0d0_S0*>(reinterpret_cast<u8*>(p2) - 0x50);
            }
        } else {
            p3 = nullptr;
        }
    } else {
        p3 = nullptr;
    }
    Unk_e6b1e0(Unk_61a530<Unk_23f31e8>(reinterpret_cast<Unk_239a498*>(p3->field_50)) ? p3
                                                                                     : nullptr);
}
