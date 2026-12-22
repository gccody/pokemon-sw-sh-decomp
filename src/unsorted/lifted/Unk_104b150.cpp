// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_104b150_Self {
    u8 _0[0x140];
    u8 field_140;
};
PKMN_OFFSET_ASSERT(Unk_104b150_Self, field_140, 0x140);
struct Unk_240b078 {
    virtual ~Unk_240b078();
    virtual void vf2();
    virtual void vf3();
    Unk_240b078() {}
};
struct Unk_104b180_Return {
    Unk_104b180_Return() {}
    Unk_104b180_Return(const Unk_104b180_Return&);
    bool field_0;
};
PKMN_OFFSET_ASSERT(Unk_104b180_Return, field_0, 0x0);
struct Unk_104b180_Self {
    u8 _0[0x140];
    u8 field_140;
};
PKMN_OFFSET_ASSERT(Unk_104b180_Self, field_140, 0x140);
struct Unk_104b1f0_Return {
    Unk_104b1f0_Return() {}
    Unk_104b1f0_Return(const Unk_104b1f0_Return&);
    bool field_0;
};
PKMN_OFFSET_ASSERT(Unk_104b1f0_Return, field_0, 0x0);
struct Unk_104b1f0_Self {
    u8 _0[0x10];
    u8 field_10;
};
PKMN_OFFSET_ASSERT(Unk_104b1f0_Self, field_10, 0x10);
struct Unk_104b210_Self {};
struct Unk_104b230_Self {
    u8 _0[0x10];
    u8 field_10;
};
PKMN_OFFSET_ASSERT(Unk_104b230_Self, field_10, 0x10);
struct Unk_240b0a8 {
    virtual ~Unk_240b0a8();
    virtual void vf2();
    virtual void vf3();
    Unk_240b0a8() {}
};
struct Unk_104b250_Self {};

// 0x710104b150
void Unk_104b150(void* a0) {
    Unk_104b150_Self* self = static_cast<Unk_104b150_Self*>(a0);
    new (self) Unk_240b078;
    if (self->field_140 == 0) {
        return;
    }
    self->field_140 = 0;
}

// 0x710104b180
Unk_104b180_Return Unk_104b180(void* a0) {
    Unk_104b180_Self* self = static_cast<Unk_104b180_Self*>(a0);
    Unk_104b180_Return result;
    result.field_0 = false;
    if (self->field_140 == 0) {
        return result;
    }
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(&result) + 0x4) =
        *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0x144);
    result.field_0 = true;
    return result;
}

// 0x710104b1f0
Unk_104b1f0_Return Unk_104b1f0(void* a0) {
    Unk_104b1f0_Self* self = static_cast<Unk_104b1f0_Self*>(a0);
    Unk_104b1f0_Return result;
    result.field_0 = false;
    if (self->field_10 == 0) {
        return result;
    }
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(&result) + 0x4) =
        *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0x14);
    result.field_0 = true;
    return result;
}

// 0x710104b210
void Unk_104b210(void* a0) {
    Unk_104b210_Self* self = static_cast<Unk_104b210_Self*>(a0);
    new (self) Unk_240b078;
    operator delete(self);
}

// 0x710104b230
void Unk_104b230(void* a0) {
    Unk_104b230_Self* self = static_cast<Unk_104b230_Self*>(a0);
    new (self) Unk_240b0a8;
    if (self->field_10 == 0) {
        return;
    }
    self->field_10 = 0;
}

// 0x710104b250
void Unk_104b250(void* a0) {
    Unk_104b250_Self* self = static_cast<Unk_104b250_Self*>(a0);
    new (self) Unk_240b0a8;
    operator delete(self);
}
