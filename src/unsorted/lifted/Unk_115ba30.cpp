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
struct Unk_115ba30_Local38;
struct Unk_115ba30_Self {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_115ba30_Local38 vf2();
    u8 _8[0x3a8];
    bool field_3b0;
};
PKMN_OFFSET_ASSERT(Unk_115ba30_Self, field_3b0, 0x3b0);
struct Unk_115ba30_Local38_0_60 {
    virtual void* vf0();
};
struct Unk_115ba30_Local38_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_115ba30_Local38_0 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x10];
    Unk_115ba30_Local38_0_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_115ba30_Local38_0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_115ba30_Local38_0, field_60, 0x60);
struct Unk_115ba30_Local38 {
    Unk_115ba30_Local38() {}
    Unk_115ba30_Local38(const Unk_115ba30_Local38&);
    Unk_115ba30_Local38_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_115ba30_Local38, field_0, 0x0);
void* Unk_115e980(void*);
extern Unk_115ba30_Local38_0* Unk_27ea718;

// 0x710115ba30
void Unk_115ba30(void* a0, bool a1) {
    Unk_115ba30_Self* self = static_cast<Unk_115ba30_Self*>(a0);
    self->field_3b0 = a1;
    if (a1) {
        Unk_115ba30_Local38 l0 = self->vf2();
        Unk_115ba30_Local38_0* p0 = Unk_27ea718;
        if (p0 != nullptr) {
            reinterpret_cast<Unk_115ba30_Local38_0_48*>(&p0->field_48)->vf3();
            Unk_27ea718 = nullptr;
        }
        Unk_27ea718 = l0.field_0;
        return;
    }
    Unk_115ba30_Local38_0* p1 = Unk_27ea718;
    Unk_115ba30_Self* p3;
    if (p1 != nullptr) {
        Unk_115ba30_Local38_0_60* p2 = p1->field_60;
        if (p2 != nullptr) {
            void* r0 = p2->vf0();
            void* r1 = Unk_115e980(r0);
            if (r0 != nullptr) {
                if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r0),
                                static_cast<Unk_239a418_Type*>(r1))) {
                    p3 = nullptr;
                } else {
                    p3 = reinterpret_cast<Unk_115ba30_Self*>(reinterpret_cast<u64>(p2) - 0x50);
                }
            } else {
                p3 = nullptr;
            }
        } else {
            p3 = nullptr;
        }
    } else {
        p3 = nullptr;
    }
    if (p3 != self) {
        return;
    }
    Unk_115ba30_Local38_0* p4 = Unk_27ea718;
    Unk_27ea718 = nullptr;
    if (p4 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_115ba30_Local38_0_48*>(&p4->field_48)->vf3();
}
