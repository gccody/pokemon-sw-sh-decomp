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
struct Unk_91da30_Self_68_60 {
    virtual void* vf0();
};
struct Unk_91da30_Self_68;
struct Unk_91da30_Self {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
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
    virtual bool vf13();
    virtual void vf14();
    virtual void vf15();
    u8 _8[0x60];
    Unk_91da30_Self_68* field_68;
    u8 _70[0x8];
    u8 field_78;
    u8 field_79;
};
PKMN_OFFSET_ASSERT(Unk_91da30_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_91da30_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_91da30_Self, field_79, 0x79);
struct Unk_91da30_Self_68 {
    u64 _0[0xc];
    Unk_91da30_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_91da30_Self_68, field_60, 0x60);
struct Unk_91da30_S0 {
    u64 _0[0xc];
    u8 field_60;
};
PKMN_OFFSET_ASSERT(Unk_91da30_S0, field_60, 0x60);
struct Unk_23bdd98 {
    static Unk_239a418_Type* Unk_GetType();
};

// 0x710091da30
bool Unk_91da30(void* a0) {
    Unk_91da30_Self* self = static_cast<Unk_91da30_Self*>(a0);
    Unk_91da30_Self_68* p0 = self->field_68;
    Unk_91da30_S0* p2;
    if (p0 != nullptr) {
        Unk_91da30_Self_68_60* p1 = p0->field_60;
        if (p1 != nullptr) {
            void* r0 = p1->vf0();
            Unk_239a418_Type* r1 = Unk_23bdd98::Unk_GetType();
            if (r0 != nullptr) {
                if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r0), r1)) {
                    p2 = nullptr;
                } else {
                    p2 = reinterpret_cast<Unk_91da30_S0*>(reinterpret_cast<u8*>(p1) - 0x50);
                }
            } else {
                p2 = nullptr;
            }
        } else {
            p2 = nullptr;
        }
    } else {
        p2 = nullptr;
    }
    if (self->field_78 != 0 && p2->field_60 != 0) {
        self->field_79 = 1;
        self->vf15();
        return true;
    }
    return self->vf13();
}
