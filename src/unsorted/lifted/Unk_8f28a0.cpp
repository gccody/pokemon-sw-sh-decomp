// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_23f4760;
struct Unk_e83430;
struct Unk_e83850;
struct Unk_8f28a0_Self {
    u8 _0[0x10];
    void* field_10;
    u8 _18[0xb8];
    u64 field_d0;
};
PKMN_OFFSET_ASSERT(Unk_8f28a0_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_8f28a0_Self, field_d0, 0xd0);
struct Unk_8f29b0_Self {
    u8 _0[0x10];
    void* field_10;
    u8 _18[0x70];
    u8 field_88[0x8];
    u8 field_90[0x38];
    u64 field_c8;
    u8 _d0[0xfc];
    u8 field_1cc;
};
PKMN_OFFSET_ASSERT(Unk_8f29b0_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_8f29b0_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_8f29b0_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_8f29b0_Self, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_8f29b0_Self, field_1cc, 0x1cc);
struct Unk_8f3000_Self {
    u8 _0[0x10];
    void* field_10;
    u8 _18[0x70];
    u8 field_88[0x8];
    u8 field_90[0x8];
};
PKMN_OFFSET_ASSERT(Unk_8f3000_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_8f3000_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_8f3000_Self, field_90, 0x90);
struct Unk_8f30e0_Self_80;
struct Unk_8f30e0_Self {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    u8 _8[0x74];
    u8 field_7c;
    u8 field_7d;
    u8 _7e[0x2];
    Unk_8f30e0_Self_80* field_80;
    u8 _88[0x154];
    u32 field_1dc;
};
PKMN_OFFSET_ASSERT(Unk_8f30e0_Self, field_7c, 0x7c);
PKMN_OFFSET_ASSERT(Unk_8f30e0_Self, field_7d, 0x7d);
PKMN_OFFSET_ASSERT(Unk_8f30e0_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_8f30e0_Self, field_1dc, 0x1dc);
struct Unk_8f30e0_Self_80 {
    u8 _0[0x58];
    u8 field_58;
};
PKMN_OFFSET_ASSERT(Unk_8f30e0_Self_80, field_58, 0x58);
void Unk_e83930(Unk_23f4760*, const u64&, f32);
void Unk_e83850_call(const Unk_e83850*, void*);
void Unk_e83430_call(const Unk_e83430*, void*);
void Unk_8f2ea0(void*);
void Unk_8f1a90(void*);

// 0x71008f28a0
void Unk_8f28a0(void* a0, u32 a1) {
    Unk_8f28a0_Self* self = static_cast<Unk_8f28a0_Self*>(a0);
    u64 v0 = self->field_d0;
    if (v0 == 0xcbf29ce484222645) {
        return;
    }
    if (v0 == 0) {
        return;
    }
    Unk_e83930(static_cast<Unk_23f4760*>(self->field_10), *&self->field_d0,
               static_cast<f32>(a1 & 1));
}

// 0x71008f29b0
void Unk_8f29b0(void* a0) {
    Unk_8f29b0_Self* self = static_cast<Unk_8f29b0_Self*>(a0);
    void* p0 = self->field_10;
    Unk_e83850_call(static_cast<const Unk_e83850*>(p0), self->field_90);
    Unk_e83430_call(static_cast<const Unk_e83430*>(p0), self->field_88);
    if (self->field_1cc == 0) {
        return;
    }
    u64 v0 = self->field_c8;
    if (v0 == 0xcbf29ce484222645) {
        return;
    }
    if (v0 == 0) {
        return;
    }
    Unk_e83430_call(static_cast<const Unk_e83430*>(p0), &self->field_c8);
    self->field_1cc = 0;
}

// 0x71008f2fd0
void Unk_8f2fd0(void* a0) {
    Unk_8f2ea0(a0);
    operator delete(a0);
}

// 0x71008f3000
void Unk_8f3000(void* a0) {
    Unk_8f3000_Self* self = static_cast<Unk_8f3000_Self*>(a0);
    void* p0 = self->field_10;
    Unk_e83850_call(static_cast<const Unk_e83850*>(p0), self->field_88);
    Unk_e83430_call(static_cast<const Unk_e83430*>(p0), self->field_90);
}

// 0x71008f30e0
void Unk_8f30e0(void* a0) {
    Unk_8f30e0_Self* self = static_cast<Unk_8f30e0_Self*>(a0);
    Unk_8f1a90(self);
    u32 v0 = self->field_1dc;
    u32 v2;
    if (v0 == 1) {
        if (self->field_7c == 0 || self->field_7d != 0) {
            self->field_1dc = 0;
            return;
        }
        self->field_7d = 1;
        Unk_8f30e0_Self_80* p0 = self->field_80;
        p0->field_58 |= 1;
        self->vf3();
        u32 v1 = self->field_1dc;
        v2 = v1;
    } else {
        v2 = v0;
    }
    if (v2 == 2 && self->field_7c != 0 && self->field_7d != 0) {
        self->field_7d = 0;
        self->vf4();
    }
    self->field_1dc = 0;
}
