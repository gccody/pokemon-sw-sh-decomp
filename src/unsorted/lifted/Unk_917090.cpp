// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_23f4760;
struct Unk_e83430;
struct Unk_e83850;
struct Unk_917090_Self {
    u64 _0[0x20];
    u8 field_100[0x4f0];
    bool field_5f0;
};
PKMN_OFFSET_ASSERT(Unk_917090_Self, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_917090_Self, field_5f0, 0x5f0);
struct Unk_917650_Self_0;
struct Unk_917650_Self {
    Unk_917650_Self_0* field_0;
    u64 field_8;
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_917650_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_917650_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_917650_Self, field_10, 0x10);
struct Unk_917650_Self_0 {
    u64 _0[0x20];
    u8 field_100[0x8];
};
PKMN_OFFSET_ASSERT(Unk_917650_Self_0, field_100, 0x100);
void Unk_e83930(Unk_23f4760*, const u64&, f32);
void Unk_e83850_call(const Unk_e83850*, void*);
void Unk_e83430_call(const Unk_e83430*, void*);

// 0x7100917090
void Unk_917090(void* a0, u32 a1) {
    Unk_917090_Self* self = static_cast<Unk_917090_Self*>(a0);
    u32 v0 = a1 & 1;
    void* p0 = self->field_100;
    self->field_5f0 = v0 != 0;
    u64 l0;
    l0 = 0xcc06ba6a5151efef;
    Unk_e83930(static_cast<Unk_23f4760*>(p0), *&l0, static_cast<f32>(v0));
}

// 0x7100917650
void Unk_917650(void* a0) {
    Unk_917650_Self* self = static_cast<Unk_917650_Self*>(a0);
    Unk_917650_Self_0* p0 = self->field_0;
    void* p1 = p0->field_100;
    u64 l0;
    l0 = self->field_10;
    Unk_e83850_call(static_cast<const Unk_e83850*>(p1), &l0);
    l0 = self->field_8;
    Unk_e83430_call(static_cast<const Unk_e83430*>(p1), &l0);
}
