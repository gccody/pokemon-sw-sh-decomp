// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_3bd790;
struct Unk_NodeKey;
struct Unk_3095f0_Self {
    u8 _0[0x38];
    void* field_38;
};
PKMN_OFFSET_ASSERT(Unk_3095f0_Self, field_38, 0x38);
struct Unk_3096a0_Self_30 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    Unk_3096a0_Self_30* field_8;
};
PKMN_OFFSET_ASSERT(Unk_3096a0_Self_30, field_8, 0x8);
struct Unk_3096a0_Self {
    u8 _0[0x30];
    Unk_3096a0_Self_30* field_30;
};
PKMN_OFFSET_ASSERT(Unk_3096a0_Self, field_30, 0x30);
struct Unk_NodeC {
    void c_vf0(u32, Unk_NodeKey*, void*, f32, f32);
};
struct Unk_30a4e0_Self {
    u8 _0[0x30];
    u8 field_30[0x8];
};
PKMN_OFFSET_ASSERT(Unk_30a4e0_Self, field_30, 0x30);
struct Unk_30b090_Arg2;
struct Unk_30b090_Self {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    Unk_30b090_Arg2* field_18;
    u32 field_20;
    u8 _24[0x18];
    u32 field_3c;
    bool field_40;
    u8 _41[0x3];
    u8 field_44;
};
PKMN_OFFSET_ASSERT(Unk_30b090_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_30b090_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_30b090_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_30b090_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_30b090_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_30b090_Self, field_3c, 0x3c);
PKMN_OFFSET_ASSERT(Unk_30b090_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_30b090_Self, field_44, 0x44);
struct Unk_30b090_Arg2_78;
struct Unk_30b090_Arg2 {
    u8 _0[0x48];
    u32 field_48;
    u8 _4c[0x2c];
    Unk_30b090_Arg2_78* field_78;
    Unk_30b090_Self* field_80;
};
PKMN_OFFSET_ASSERT(Unk_30b090_Arg2, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_30b090_Arg2, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_30b090_Arg2, field_80, 0x80);
struct Unk_30b090_Arg2_78 {
    u8 _0[0x10];
    Unk_30b090_Arg2* field_10;
};
PKMN_OFFSET_ASSERT(Unk_30b090_Arg2_78, field_10, 0x10);
struct Unk_30ba00_Self {
    u8 _0[0x10];
    u64 field_10;
    void* field_18;
};
PKMN_OFFSET_ASSERT(Unk_30ba00_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_30ba00_Self, field_18, 0x18);
void* Unk_3bd790_get(const Unk_3bd790*);
void Unk_306990_set(bool);
void Unk_308aa0(void*);
void Unk_3047c0(s32, void*);
extern u32 Unk_237e820;

// 0x71003095f0
void* Unk_3095f0(void* a0) {
    Unk_3095f0_Self* self = static_cast<Unk_3095f0_Self*>(a0);
    void* p0 = self->field_38;
    if (p0 != nullptr) {
        return Unk_3bd790_get(static_cast<const Unk_3bd790*>(p0));
    }
    return p0;
}

// 0x71003096a0
void Unk_3096a0(void* a0) {
    Unk_3096a0_Self* self = static_cast<Unk_3096a0_Self*>(a0);
    Unk_3096a0_Self_30* p0 = self->field_30;
    if (p0 == nullptr) {
        return;
    }
    Unk_3096a0_Self_30* p1 = p0;
    do {
        Unk_3096a0_Self_30* p2 = p1->field_8;
        p1->vf7();
        p1 = p2;
    } while (p1 != nullptr);
}

// 0x710030a4e0
void Unk_30a4e0(void* a0, u32 a1, void* a2, void* a3, f32 a4, f32 a5) {
    Unk_30a4e0_Self* self = static_cast<Unk_30a4e0_Self*>(a0);
    if (a1 == 0xd) {
        Unk_306990_set(false);
        return;
    }
    reinterpret_cast<Unk_NodeC*>(self->field_30)->c_vf0(a1, static_cast<Unk_NodeKey*>(a2), a3, a4, a5);
}

// 0x710030b090
void Unk_30b090(void* a0, u64 a1, void* a2) {
    Unk_30b090_Self* self = static_cast<Unk_30b090_Self*>(a0);
    Unk_30b090_Arg2* p2_ = static_cast<Unk_30b090_Arg2*>(a2);
    self->field_0 = 0;
    self->field_8 = a1;
    self->field_10 = 0;
    self->field_18 = p2_;
    Unk_30b090_Arg2* p1;
    if (p2_ != nullptr) {
        ++p2_->field_48;
        Unk_30b090_Arg2* p0 = self->field_18;
        p1 = p0;
    } else {
        p1 = nullptr;
    }
    self->field_3c = 4;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0x24) = 0;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0x34) = 0;
    self->field_40 = false;
    self->field_44 &= 0xf8;
    Unk_30b090_Arg2* p3;
    if (p1 != nullptr) {
        p1->field_80 = self;
        Unk_30b090_Arg2* p2 = self->field_18->field_78->field_10;
        p3 = p2;
    } else {
        p3 = p1;
    }
    self->field_20 = static_cast<u32>(reinterpret_cast<u64>(p3));
}

// 0x710030ba00
void Unk_30ba00(void* a0) {
    Unk_30ba00_Self* self = static_cast<Unk_30ba00_Self*>(a0);
    if (self == nullptr) {
        return;
    }
    u32 v0 = Unk_237e820;
    void* p0 = self->field_18;
    self->field_10 = 0;
    if (p0 != nullptr) {
        Unk_308aa0(p0);
        self->field_18 = nullptr;
    }
    Unk_3047c0(v0, self);
}
