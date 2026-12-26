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
struct Unk_7b8c10_Self_68;
struct Unk_7b8c10_Self_90;
struct Unk_7b8c10_Self {
    u8 _0[0x68];
    Unk_7b8c10_Self_68* field_68;
    u8 _70[0xc];
    u32 field_7c;
    u8 _80[0x10];
    Unk_7b8c10_Self_90* field_90;
    u8 _98[0x1];
    u8 field_99;
    u8 _9a[0x2];
    u32 field_9c;
};
PKMN_OFFSET_ASSERT(Unk_7b8c10_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_7b8c10_Self, field_7c, 0x7c);
PKMN_OFFSET_ASSERT(Unk_7b8c10_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_7b8c10_Self, field_99, 0x99);
PKMN_OFFSET_ASSERT(Unk_7b8c10_Self, field_9c, 0x9c);
struct Unk_7b8c10_Self_68_60_98;
struct Unk_7b8c10_Self_68_60 {
    virtual void* vf0();
    u8 _8[0x90];
    Unk_7b8c10_Self_68_60_98* field_98;
};
PKMN_OFFSET_ASSERT(Unk_7b8c10_Self_68_60, field_98, 0x98);
struct Unk_7b8c10_Self_68_60_98_10 {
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
    virtual void* vf10(u32);
};
struct Unk_7b8c10_Self_68 {
    u8 _0[0x60];
    Unk_7b8c10_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_7b8c10_Self_68, field_60, 0x60);
struct Unk_7b8c10_Self_68_60_98 {
    u8 _0[0x10];
    Unk_7b8c10_Self_68_60_98_10* field_10;
    u8 _18[0x4];
    u32 field_1c;
};
PKMN_OFFSET_ASSERT(Unk_7b8c10_Self_68_60_98, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_7b8c10_Self_68_60_98, field_1c, 0x1c);
struct Unk_7b8c10_Self_90 {
    u8 _0[0x5d8];
    void* field_5d8;
};
PKMN_OFFSET_ASSERT(Unk_7b8c10_Self_90, field_5d8, 0x5d8);
struct Unk_23a8358 {
    static void* Unk_GetType();
};
bool Unk_eb8c60(u64);
void Unk_1314fd0(void*, u32, u32);
void Unk_1313580(void*, u32, void*);
void Unk_7a7ac0(void*, u64, bool);

// 0x71007b8c10
void Unk_7b8c10(void* a0) {
    Unk_7b8c10_Self* self = static_cast<Unk_7b8c10_Self*>(a0);
    if (!Unk_eb8c60(reinterpret_cast<u64>(self->field_90))) {
        return;
    }
    self->field_7c = 7;
    Unk_7b8c10_Self_68* p0 = self->field_68;
    Unk_7b8c10_Self_68_60* p2;
    if (p0 != nullptr) {
        Unk_7b8c10_Self_68_60* p1 = p0->field_60;
        if (p1 != nullptr) {
            void* r0 = p1->vf0();
            void* r1 = Unk_23a8358::Unk_GetType();
            if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r0),
                            static_cast<Unk_239a418_Type*>(r1))) {
                p2 = nullptr;
            } else {
                p2 = reinterpret_cast<Unk_7b8c10_Self_68_60*>(reinterpret_cast<u8*>(p1) - 0x50);
            }
        } else {
            p2 = p1;
        }
    } else {
        p2 = nullptr;
    }
    void* p3 = self->field_90->field_5d8;
    u64 v0;
    if (self->field_99 != 0) {
        Unk_1314fd0(p3, 0, self->field_9c);
        v0 = 0x2f9458e06cb9bac9;
    } else {
        Unk_7b8c10_Self_68_60_98* p4 = p2->field_98;
        Unk_1313580(p3, 0, p4->field_10->vf10(p4->field_1c));
        Unk_1314fd0(p3, 1, self->field_9c);
        v0 = 0x2f90d8e06cb6ab72;
    }
    Unk_7a7ac0(p2, v0, 0);
}
