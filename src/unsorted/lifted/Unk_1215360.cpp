// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_120f9e0;
struct Unk_23b8fb8;
template <typename>
struct Unk_fefcb0_Weak;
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
struct Unk_1215360_Self_68_60 {
    virtual void* vf0();
};
struct Unk_1215360_Local40_0;
struct Unk_1215360_Local40 {
    Unk_1215360_Local40() {}
    Unk_1215360_Local40(const Unk_1215360_Local40&);
    Unk_1215360_Local40_0* field_0;
    void* field_8;
};
PKMN_OFFSET_ASSERT(Unk_1215360_Local40, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1215360_Local40, field_8, 0x8);
struct Unk_1215360_Local40_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_1215360_Local28;
struct Unk_1215360_Self_68;
struct Unk_1215360_Self {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_1215360_Local28 vf2();
    u8 _8[0x60];
    Unk_1215360_Self_68* field_68;
    u8 _70[0x10];
    u8 field_80[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1215360_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_1215360_Self, field_80, 0x80);
struct Unk_1215360_Local28 {
    Unk_1215360_Local28() {}
    Unk_1215360_Local28(const Unk_1215360_Local28&);
    Unk_1215360_Local40_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_1215360_Local28, field_0, 0x0);
struct Unk_1215360_Self_68 {
    u64 _0[0xc];
    Unk_1215360_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_1215360_Self_68, field_60, 0x60);
struct Unk_1215360_Local40_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1215360_Local40_0, field_48, 0x48);
struct Unk_241cb78 {
    static Unk_239a418_Type* Unk_GetType();
};
Unk_1215360_Local40 Unk_1180360(void*);
void Unk_120f9e0_setField70(Unk_120f9e0*, u64);
void Unk_6aeb70(u64, const Unk_fefcb0_Weak<Unk_23b8fb8>&);
extern u64 Unk_24ba170;

// 0x7101215360
u64 Unk_1215360(void* a0) {
    Unk_1215360_Self* self = static_cast<Unk_1215360_Self*>(a0);
    void* p1;
    if (self->field_68 != nullptr) {
        Unk_1215360_Self_68_60* p0 = self->field_68->field_60;
        if (p0 != nullptr) {
            void* r0 = p0->vf0();
            Unk_239a418_Type* r1 = Unk_241cb78::Unk_GetType();
            if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r0), r1)) {
                p1 = nullptr;
            } else {
                p1 = reinterpret_cast<u8*>(p0) - 0x50;
            }
        } else {
            p1 = nullptr;
        }
    } else {
        p1 = nullptr;
    }
    Unk_1215360_Local40 l0 = Unk_1180360(p1);
    Unk_120f9e0_setField70(reinterpret_cast<Unk_120f9e0*>(l0.field_0), 0);
    Unk_1215360_Local40_0* p2 = l0.field_0;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_1215360_Local40_0_48*>(&p2->field_48)->vf3();
        l0.field_0 = nullptr;
    }
    if (self != nullptr) {
        void* p3 = self->field_80;
        Unk_1215360_Local28 l1 = self->vf2();
        Unk_1215360_Local40_0* p4 = l1.field_0;
        l0.field_0 = p4;
        if (p4 != nullptr) {
            reinterpret_cast<Unk_1215360_Local40_0_48*>(&p4->field_48)->vf2();
            Unk_1215360_Local40_0* p5 = l1.field_0;
            l0.field_8 = p3;
            if (p5 != nullptr) {
                reinterpret_cast<Unk_1215360_Local40_0_48*>(&p5->field_48)->vf3();
                l1.field_0 = nullptr;
            }
        } else {
            l0.field_8 = p3;
        }
    } else {
        l0.field_0 = nullptr;
        l0.field_8 = nullptr;
    }
    Unk_6aeb70(Unk_24ba170, *reinterpret_cast<Unk_fefcb0_Weak<Unk_23b8fb8>*>(&l0));
    Unk_1215360_Local40_0* p6 = l0.field_0;
    if (p6 == nullptr) {
        return 0;
    }
    u64 r2 = reinterpret_cast<Unk_1215360_Local40_0_48*>(&p6->field_48)->vf3();
    l0.field_0 = nullptr;
    return r2;
}
