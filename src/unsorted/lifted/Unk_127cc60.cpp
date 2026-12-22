// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_125a0f0;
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
struct Unk_127cc60_Self_68_60 {
    virtual void* vf0();
};
struct Unk_2427f68 {
    void* Unk_1263300();
};
struct Unk_127cc60_Self_88_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_127cc60_Self_68;
struct Unk_127cc60_Self_88;
struct Unk_127cc60_Self {
    u64 _0[0xd];
    Unk_127cc60_Self_68* field_68;
    u8 _70[0x8];
    void* field_78;
    void* field_80;
    Unk_127cc60_Self_88* field_88;
    u8 _90[0x10];
    void* field_a0;
    void* field_a8;
};
PKMN_OFFSET_ASSERT(Unk_127cc60_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_127cc60_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_127cc60_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_127cc60_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_127cc60_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_127cc60_Self, field_a8, 0xa8);
struct Unk_127cc60_Self_68 {
    u64 _0[0xc];
    Unk_127cc60_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_127cc60_Self_68, field_60, 0x60);
struct Unk_24ba4e0_Data_0 {
    u64 _0[0x3d];
    Unk_127cc60_Self_88* field_1e8;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0, field_1e8, 0x1e8);
struct Unk_127cc60_Self_88 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_127cc60_Self_88, field_48, 0x48);
struct Unk_2427960 {
    static Unk_239a418_Type* Unk_GetType();
};
Unk_2427f68* Unk_125a0f0_getField90(const Unk_125a0f0*);
void Unk_1313580(void*, u32, void*);
void Unk_13149a0(void*, u32, void*);
extern Unk_24ba4e0_Data_0* Unk_24ba4e0;

// 0x710127cc60
void Unk_127cc60(void* a0) {
    Unk_127cc60_Self* self = static_cast<Unk_127cc60_Self*>(a0);
    Unk_127cc60_Self_68* p0 = self->field_68;
    Unk_127cc60_Self_68_60* p1;
    bool v0;
    if (p0 != nullptr) {
        p1 = p0->field_60;
        if (p1 != nullptr) {
            void* r0 = p1->vf0();
            Unk_239a418_Type* r1 = Unk_2427960::Unk_GetType();
            v0 = Unk_IsKind(static_cast<Unk_239a418_Type*>(r0), r1);
        } else {
            v0 = false;
        }
    } else {
        v0 = false;
    }
    void* p2;
    if (!v0) {
        p2 = nullptr;
    } else {
        p2 = reinterpret_cast<u8*>(p1) - 0x50;
    }
    Unk_2427f68* r2 = Unk_125a0f0_getField90(static_cast<const Unk_125a0f0*>(p2));
    if (self->field_78 != nullptr) {
        Unk_1313580(r2->Unk_1263300(), 0, self->field_78);
    }
    void* p4;
    if (self->field_80 != nullptr) {
        Unk_1313580(r2->Unk_1263300(), 1, self->field_80);
        void* p3 = self->field_80;
        p4 = p3;
    } else {
        p4 = nullptr;
    }
    if (p4 == nullptr && self->field_a8 != nullptr) {
        Unk_1313580(r2->Unk_1263300(), 1, self->field_a8);
    }
    Unk_127cc60_Self_88* p5 = self->field_88;
    Unk_127cc60_Self_88* p7;
    if (p5 == nullptr) {
        Unk_127cc60_Self_88* p6 = Unk_24ba4e0->field_1e8;
        if (p6 != nullptr) {
            reinterpret_cast<Unk_127cc60_Self_88_48*>(&p6->field_48)->vf2();
            p7 = p6;
        } else {
            p7 = nullptr;
        }
    } else {
        reinterpret_cast<Unk_127cc60_Self_88_48*>(&p5->field_48)->vf2();
        p7 = p5;
    }
    Unk_13149a0(r2->Unk_1263300(), 2, p7);
    if (self->field_a0 != nullptr) {
        Unk_13149a0(r2->Unk_1263300(), 3, self->field_a0);
    }
    if (p7 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_127cc60_Self_88_48*>(&p7->field_48)->vf3();
}
