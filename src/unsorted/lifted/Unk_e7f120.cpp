// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_e806a0;
struct Unk_e809c0;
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
struct Unk_e7f120_Result1;
struct Unk_e806a0_Result {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_e7f120_Result1* vf2();
};
struct Unk_e7f120_Result1_0_0_60 {
    virtual void* vf0();
};
struct Unk_e7f120_Result1_0_0;
struct Unk_e7f120_Result1 {
    Unk_e7f120_Result1_0_0** field_0;
    Unk_e7f120_Result1_0_0** field_8;
};
PKMN_OFFSET_ASSERT(Unk_e7f120_Result1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_e7f120_Result1, field_8, 0x8);
struct Unk_e7f120_Result1_0_0 {
    u64 _0[0xc];
    Unk_e7f120_Result1_0_0_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_e7f120_Result1_0_0, field_60, 0x60);
struct Unk_e7f120_Self {
    u64 _0[0xe];
    void* field_70;
};
PKMN_OFFSET_ASSERT(Unk_e7f120_Self, field_70, 0x70);
struct Unk_23f4660 {
    static Unk_239a418_Type* Unk_GetType();
};
Unk_e806a0_Result* Unk_e806a0_getField5a0(const Unk_e806a0*);
void Unk_e809c0_call(const Unk_e809c0*, void*);

// 0x7100e7f120
void Unk_e7f120(void* a0, void* a1, bool a2) {
    Unk_e7f120_Self* self = static_cast<Unk_e7f120_Self*>(a0);
    void* p0 = reinterpret_cast<void*>(
        *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + (a2 ? 0x60 : 0x68)));
    Unk_e806a0_Result* r0 = Unk_e806a0_getField5a0(static_cast<const Unk_e806a0*>(p0));
    Unk_e7f120_Result1* r1 = r0->vf2();
    Unk_e7f120_Result1_0_0** p1 = r1->field_0;
    if (r1->field_8 != p1) {
        void* p2 = self->field_70;
        Unk_e7f120_Result1_0_0* p3 = *p1;
        void* p5;
        if (p3 != nullptr) {
            Unk_e7f120_Result1_0_0_60* p4 = p3->field_60;
            if (p4 != nullptr) {
                void* r2 = p4->vf0();
                Unk_239a418_Type* r3 = Unk_23f4660::Unk_GetType();
                if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r2), r3)) {
                    p5 = nullptr;
                } else {
                    p5 = reinterpret_cast<void*>(reinterpret_cast<u64>(p4) - 0x50);
                }
            } else {
                p5 = nullptr;
            }
        } else {
            p5 = nullptr;
        }
        Unk_e809c0_call(static_cast<const Unk_e809c0*>(p2), p5);
    }
    if (a1 == nullptr) {
        return;
    }
    Unk_e809c0_call(static_cast<const Unk_e809c0*>(p0), a1);
}
