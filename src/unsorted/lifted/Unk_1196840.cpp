// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_241b640;
struct Unk_bc6eb0;
struct Unk_bf05e0_Arg;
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
struct Unk_1197110_Result_68_60 {
    virtual void* vf0();
};
struct Unk_1196840_Arg1_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1196840_Self {
    void* field_0;
    u64* field_8;
};
PKMN_OFFSET_ASSERT(Unk_1196840_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1196840_Self, field_8, 0x8);
struct Unk_1197110_Result_68;
struct Unk_1197110_Result {
    u64 _0[0xd];
    Unk_1197110_Result_68* field_68;
};
PKMN_OFFSET_ASSERT(Unk_1197110_Result, field_68, 0x68);
struct Unk_1197110_Result_68 {
    u64 _0[0xc];
    Unk_1197110_Result_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_1197110_Result_68, field_60, 0x60);
struct Unk_1196840_Arg1_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1196840_Arg1_0, field_48, 0x48);
struct Unk_1196840_S0 {
    u64 _0[0x1];
};
struct Unk_27771d8 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_27771c8 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_27771d8::Unk_GetType());
        return &type;
    }
};
Unk_1197110_Result* Unk_1197110(Unk_241b640*);
u64 Unk_bf05e0(Unk_bc6eb0*, const Unk_bf05e0_Arg&);
bool Unk_11611a0(u64);

// 0x7101196840
bool Unk_1196840(void* a0, void* a1) {
    Unk_1196840_Self* self = static_cast<Unk_1196840_Self*>(a0);
    Unk_1196840_Arg1_0** p1_ = static_cast<Unk_1196840_Arg1_0**>(a1);
    Unk_1196840_Arg1_0* p0 = *p1_;
    *p1_ = nullptr;
    Unk_1197110_Result_68* p1 = Unk_1197110(static_cast<Unk_241b640*>(self->field_0))->field_68;
    Unk_1196840_Arg1_0* p4;
    if (p1 != nullptr) {
        Unk_1197110_Result_68_60* p2 = p1->field_60;
        if (p2 != nullptr) {
            void* r0 = p2->vf0();
            Unk_239a418_Type* p3 = Unk_27771c8::Unk_GetType();
            if (r0 != nullptr) {
                if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r0), p3)) {
                    p4 = nullptr;
                } else {
                    p4 = reinterpret_cast<Unk_1196840_Arg1_0*>(reinterpret_cast<u8*>(p2) - 0x50);
                }
            } else {
                p4 = nullptr;
            }
        } else {
            p4 = nullptr;
        }
    } else {
        p4 = nullptr;
    }
    bool v0;
    if (p0 != p4) {
        Unk_1196840_S0 l0;
        u64 r1 =
            Unk_bf05e0(reinterpret_cast<Unk_bc6eb0*>(p0), *reinterpret_cast<Unk_bf05e0_Arg*>(&l0));
        if (r1 != 0 && Unk_11611a0(r1)) {
            *self->field_8 = r1;
            v0 = true;
        } else {
            v0 = false;
        }
    } else {
        v0 = false;
    }
    if (p0 == nullptr) {
        return v0;
    }
    reinterpret_cast<Unk_1196840_Arg1_0_48*>(&p0->field_48)->vf3();
    return v0;
}
