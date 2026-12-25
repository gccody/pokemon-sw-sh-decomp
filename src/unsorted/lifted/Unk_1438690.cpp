// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_e807f0;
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
struct Unk_1438690_Self_70;
struct Unk_d0c0_String {
    Unk_d0c0_String(const char*);
    Unk_1438690_Self_70* field_0;
};
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_0, 0x0);
struct Unk_1438690_Self_70_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1438690_Self_68;
struct Unk_1438690_Self {
    u64 _0[0xd];
    Unk_1438690_Self_68* field_68;
    Unk_1438690_Self_70* field_70;
    void* field_78;
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_1438690_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_1438690_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_1438690_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_1438690_Self, field_80, 0x80);
struct Unk_1438690_Self_68_60 {
    virtual void* vf0();
    u8 _8[0x60];
    u64 field_68;
    u64 field_70;
};
PKMN_OFFSET_ASSERT(Unk_1438690_Self_68_60, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_1438690_Self_68_60, field_70, 0x70);
struct Unk_1438690_Self_68 {
    u64 _0[0xc];
    Unk_1438690_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_1438690_Self_68, field_60, 0x60);
struct Unk_1438690_Self_70 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1438690_Self_70, field_48, 0x48);
struct Unk_243ab18 {
    static void* Unk_GetType();
};
void Unk_14359d0(void*);
void Unk_1432f10(void*, void*);
void Unk_1432f50(void*, u64);
u64 Unk_1434630(void*);
void Unk_e807f0_call(Unk_e807f0*, bool);
void Unk_eb6230(Unk_e807f0*, u32);
void Unk_1435d50(void*, u32);
void Unk_eb7730(u64);

// 0x7101438690
void Unk_1438690(void* a0) {
    Unk_1438690_Self* self = static_cast<Unk_1438690_Self*>(a0);
    Unk_14359d0(self);
    Unk_d0c0_String l0("StateIn");
    Unk_1438690_Self_70* p0 = self->field_70;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_1438690_Self_70_48*>(&p0->field_48)->vf3();
        self->field_70 = nullptr;
    }
    self->field_70 = l0.field_0;
    Unk_1438690_Self_68* p1 = self->field_68;
    Unk_1438690_Self_68_60* p3;
    if (p1 != nullptr) {
        Unk_1438690_Self_68_60* p2 = p1->field_60;
        if (p2 != nullptr) {
            void* r0 = p2->vf0();
            void* r1 = Unk_243ab18::Unk_GetType();
            if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r0),
                            static_cast<Unk_239a418_Type*>(r1))) {
                p3 = nullptr;
            } else {
                p3 = reinterpret_cast<Unk_1438690_Self_68_60*>(reinterpret_cast<u8*>(p2) - 0x50);
            }
        } else {
            p3 = p2;
        }
    } else {
        p3 = nullptr;
    }
    Unk_1432f10(self->field_78, &p3->field_68);
    void* p4 = self->field_78;
    Unk_1432f50(p4, Unk_1434630(p3));
    Unk_e807f0_call(static_cast<Unk_e807f0*>(self->field_78), false);
    Unk_eb6230(reinterpret_cast<Unk_e807f0*>(self->field_78), 0);
    if ((static_cast<s64>(p3->field_70 - p3->field_68) >> 3) * 0x82fa0be82fa0be83 >= 2) {
        Unk_1435d50(self, 0);
    }
    Unk_eb7730(self->field_80);
}
