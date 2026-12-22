// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_120dab0_Bound;
struct Unk_120dae0;
struct Unk_120db00;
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
struct Unk_120f370_Self_68;
struct Unk_120f370_Self {
    u64 _0[0xd];
    Unk_120f370_Self_68* field_68;
    u8 _70[0x60];
    u64 field_d0;
    u64 field_d8;
    u64 field_e0;
    u64 field_e8;
    u8 field_f0[0x60];
    struct {
        u64 field_150;
        u64 field_158;
        u64 field_160;
        u64 field_168;
    };
    u8 field_170[0x8];
    u64 field_178;
    u64 field_180;
    u8 _188[0x768];
    struct {
        u64 field_8f0;
        u64 field_8f8;
        u64 field_900;
        u64 field_908;
    };
    u8 field_910[0xb0];
    u64 field_9c0;
    u64 field_9c8;
    u64 field_9d0;
    u64 field_9d8;
    u8 field_9e0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_120f370_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_120f370_Self, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_120f370_Self, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_120f370_Self, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_120f370_Self, field_e8, 0xe8);
PKMN_OFFSET_ASSERT(Unk_120f370_Self, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_120f370_Self, field_150, 0x150);
PKMN_OFFSET_ASSERT(Unk_120f370_Self, field_158, 0x158);
PKMN_OFFSET_ASSERT(Unk_120f370_Self, field_160, 0x160);
PKMN_OFFSET_ASSERT(Unk_120f370_Self, field_168, 0x168);
PKMN_OFFSET_ASSERT(Unk_120f370_Self, field_170, 0x170);
PKMN_OFFSET_ASSERT(Unk_120f370_Self, field_178, 0x178);
PKMN_OFFSET_ASSERT(Unk_120f370_Self, field_180, 0x180);
PKMN_OFFSET_ASSERT(Unk_120f370_Self, field_8f0, 0x8f0);
PKMN_OFFSET_ASSERT(Unk_120f370_Self, field_8f8, 0x8f8);
PKMN_OFFSET_ASSERT(Unk_120f370_Self, field_900, 0x900);
PKMN_OFFSET_ASSERT(Unk_120f370_Self, field_908, 0x908);
PKMN_OFFSET_ASSERT(Unk_120f370_Self, field_910, 0x910);
PKMN_OFFSET_ASSERT(Unk_120f370_Self, field_9c0, 0x9c0);
PKMN_OFFSET_ASSERT(Unk_120f370_Self, field_9c8, 0x9c8);
PKMN_OFFSET_ASSERT(Unk_120f370_Self, field_9d0, 0x9d0);
PKMN_OFFSET_ASSERT(Unk_120f370_Self, field_9d8, 0x9d8);
PKMN_OFFSET_ASSERT(Unk_120f370_Self, field_9e0, 0x9e0);
struct Unk_120f370_Self_68_60 {
    virtual void* vf0();
};
struct Unk_120f370_Local28_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_120f370_Local28_0;
struct Unk_120f370_Local28 {
    Unk_120f370_Local28() {}
    Unk_120f370_Local28(const Unk_120f370_Local28&);
    Unk_120f370_Local28_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_120f370_Local28, field_0, 0x0);
struct Unk_120f370_Self_68 {
    u64 _0[0xc];
    Unk_120f370_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_120f370_Self_68, field_60, 0x60);
struct Unk_120f370_Local28_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_120f370_Local28_0, field_48, 0x48);
struct Unk_241cb78 {
    static void* Unk_GetType();
};
Unk_120f370_Local28 Unk_1180360(void*);
void Unk_12104b0(void*);
void Unk_1208640(void*);
void Unk_120dab0_call(Unk_120dab0_Bound*);
void Unk_120dad0_update();
void Unk_120dae0_set(const Unk_120dae0*, Unk_120dae0*);
void Unk_120db00_set(const Unk_120db00*, Unk_120db00*);

// 0x710120f370
void Unk_120f370(void* a0) {
    Unk_120f370_Self* self = static_cast<Unk_120f370_Self*>(a0);
    u64 v0 = self->field_8f0;
    if (v0 == 0) {
        return;
    }
    reinterpret_cast<void (*)(void*)>(v0)(self->field_910);
    u64 v1 = self->field_8f8;
    if (v1 != 0) {
        self->field_900 = 0;
        self->field_908 = 0;
        self->field_8f0 = 0;
        self->field_8f8 = 0;
        reinterpret_cast<void (*)(void*)>(v1)(self->field_910);
    }
    u64 v2 = self->field_9c8;
    if (v2 != 0) {
        void* p0 = self->field_9e0;
        self->field_9d8 = 0;
        self->field_9d0 = 0;
        self->field_9c8 = 0;
        self->field_9c0 = 0;
        reinterpret_cast<void (*)(void*)>(v2)(p0);
    }
    Unk_120f370_Self_68* p1 = self->field_68;
    void* p3;
    if (p1 != nullptr) {
        Unk_120f370_Self_68_60* p2 = p1->field_60;
        if (p2 != nullptr) {
            void* r0 = p2->vf0();
            void* r1 = Unk_241cb78::Unk_GetType();
            if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r0),
                            static_cast<Unk_239a418_Type*>(r1))) {
                p3 = nullptr;
            } else {
                p3 = reinterpret_cast<u8*>(p2) - 0x50;
            }
        } else {
            p3 = nullptr;
        }
    } else {
        p3 = nullptr;
    }
    Unk_120f370_Local28 l0 = Unk_1180360(p3);
    Unk_12104b0(l0.field_0);
    Unk_120f370_Local28_0* p4 = l0.field_0;
    if (p4 != nullptr) {
        reinterpret_cast<Unk_120f370_Local28_0_48*>(&p4->field_48)->vf3();
        l0.field_0 = nullptr;
    }
    u64 v3 = self->field_d8;
    if (v3 != 0) {
        void* p5 = self->field_f0;
        self->field_e0 = 0;
        self->field_e8 = 0;
        self->field_d0 = 0;
        self->field_d8 = 0;
        reinterpret_cast<void (*)(void*)>(v3)(p5);
    }
    u64 v4 = self->field_158;
    Unk_120f370_Self** p6;
    if (v4 != 0) {
        self->field_160 = 0;
        self->field_168 = 0;
        self->field_150 = 0;
        self->field_158 = 0;
        reinterpret_cast<void (*)(void*)>(v4)(
            reinterpret_cast<Unk_120f370_Self**>(self->field_170));
        p6 = reinterpret_cast<Unk_120f370_Self**>(self->field_170);
    } else {
        p6 = reinterpret_cast<Unk_120f370_Self**>(self->field_170);
    }
    *p6 = self;
    self->field_178 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_1208640));
    self->field_180 = 0;
    self->field_150 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_120dab0_call));
    self->field_158 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_120dad0_update));
    self->field_160 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_120dae0_set));
    self->field_168 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_120db00_set));
}
