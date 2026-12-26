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
struct Unk_7b05e0_Self_68;
struct Unk_7b05e0_Self_90;
struct Unk_7b05e0_Self {
    u64 _0[0xd];
    Unk_7b05e0_Self_68* field_68;
    u8 _70[0xc];
    u32 field_7c;
    u8 _80[0x8];
    void* field_88;
    Unk_7b05e0_Self_90* field_90;
    u8 _98[0x4];
    u32 field_9c;
    u32 field_a0;
};
PKMN_OFFSET_ASSERT(Unk_7b05e0_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_7b05e0_Self, field_7c, 0x7c);
PKMN_OFFSET_ASSERT(Unk_7b05e0_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_7b05e0_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_7b05e0_Self, field_9c, 0x9c);
PKMN_OFFSET_ASSERT(Unk_7b05e0_Self, field_a0, 0xa0);
struct Unk_7b05e0_Self_68_60_48_10 {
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
struct Unk_7b05e0_Self_68_60_48;
struct Unk_7b05e0_Self_68_60 {
    virtual Unk_239a418_Type* vf0();
    u8 _8[0x40];
    Unk_7b05e0_Self_68_60_48* field_48;
};
PKMN_OFFSET_ASSERT(Unk_7b05e0_Self_68_60, field_48, 0x48);
struct Unk_7b05e0_Self_68_60_48 {
    u64 _0[0x2];
    Unk_7b05e0_Self_68_60_48_10* field_10;
    u8 _18[0x4];
    u32 field_1c;
};
PKMN_OFFSET_ASSERT(Unk_7b05e0_Self_68_60_48, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_7b05e0_Self_68_60_48, field_1c, 0x1c);
struct Unk_7b05e0_Self_90 {
    u64 _0[0xbb];
    void* field_5d8;
};
PKMN_OFFSET_ASSERT(Unk_7b05e0_Self_90, field_5d8, 0x5d8);
struct Unk_7b05e0_Self_68 {
    u64 _0[0xc];
    Unk_7b05e0_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_7b05e0_Self_68, field_60, 0x60);
struct Unk_23a8358 {
    static Unk_239a418_Type* Unk_GetType();
};
bool Unk_7a3500(void*);
void Unk_1313580(void*, u32, void*);
void Unk_1315b90(void*, u32, u32, u32, u32, u32);
void Unk_7a7ac0(void*, u64, bool);

static inline Unk_7b05e0_Self_68_60* Unk_7b05e0_Of(Unk_7b05e0_Self* self) {
    Unk_7b05e0_Self_68_60* owner = self->field_68->field_60;
    Unk_239a418_Type* type = owner->vf0();
    Unk_239a418_Type* kind = Unk_23a8358::Unk_GetType();
    while (type != kind)
        type = type->field_0;
    return owner;
}

static inline void* Unk_7b05e0_Cast(Unk_7b05e0_Self_68_60* owner) {
    if (owner != nullptr) {
        Unk_239a418_Type* type = owner->vf0();
        if (Unk_IsKind(type, Unk_23a8358::Unk_GetType()))
            return reinterpret_cast<u8*>(owner) - 0x50;
    }
    return nullptr;
}

static inline void* Unk_7b05e0_Page(Unk_7b05e0_Self* self) {
    return self->field_68 != nullptr ? Unk_7b05e0_Cast(self->field_68->field_60) : nullptr;
}

// 0x71007b05e0
void Unk_7b05e0(void* a0) {
    Unk_7b05e0_Self* self = static_cast<Unk_7b05e0_Self*>(a0);
    if (!Unk_7a3500(self->field_88))
        return;
    Unk_7b05e0_Self_68_60_48* p3 = Unk_7b05e0_Of(self)->field_48;
    self->field_7c = 2;
    Unk_1313580(self->field_90->field_5d8, 0, p3->field_10->vf10(p3->field_1c));
    Unk_1315b90(self->field_90->field_5d8, 1, self->field_9c, 3, 0, 1);
    switch (self->field_a0) {
        case 10:
            Unk_7a7ac0(Unk_7b05e0_Page(self), 0xcf3d74ca234bbbb8, true);
            break;
        case 11:
            Unk_7a7ac0(Unk_7b05e0_Page(self), 0xcf3d77ca234bc0d1, true);
            break;
    }
}
