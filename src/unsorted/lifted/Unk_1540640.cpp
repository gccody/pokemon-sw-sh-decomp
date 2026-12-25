// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_23f4760;
struct Unk_e83430;
struct Unk_e83850;
struct Unk_1540640_Self {
    u64 _0[0x20];
    u8 field_100[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1540640_Self, field_100, 0x100);
struct Unk_1541820_Self {
    u64 _0[0x20];
    u8 field_100[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1541820_Self, field_100, 0x100);
void Unk_e83850_call(const Unk_e83850*, void*);
void Unk_e83430_call(const Unk_e83430*, void*);
void Unk_e83930(Unk_23f4760*, const u64&, f32);
f32 Unk_e83a20(void*, void*);
struct Unk_e807f0;
void Unk_eb6230(Unk_e807f0*, u32);
void Unk_1540930(void*);

// 0x7101540640
void Unk_1540640(void* a0) {
    Unk_1540640_Self* self = static_cast<Unk_1540640_Self*>(a0);
    void* p0 = self->field_100;
    u64 l0;
    l0 = 0xb026c2528145f9ca;
    Unk_e83850_call(static_cast<const Unk_e83850*>(p0), &l0);
    l0 = 0x8e89686f5660e8f;
    Unk_e83430_call(static_cast<const Unk_e83430*>(p0), &l0);
    Unk_e83930(static_cast<Unk_23f4760*>(p0), *&l0, Unk_e83a20(p0, &l0));
    l0 = 0x85b2b5a2cccd2b64;
    Unk_e83430_call(static_cast<const Unk_e83430*>(p0), &l0);
    Unk_e83930(static_cast<Unk_23f4760*>(p0), *&l0, Unk_e83a20(p0, &l0));
    l0 = 0x4bbecb18529ab9a;
    Unk_e83430_call(static_cast<const Unk_e83430*>(p0), &l0);
    l0 = 0x3b8f5513c2470901;
    Unk_e83430_call(static_cast<const Unk_e83430*>(p0), &l0);
    l0 = 0xad2c35f5bc8b67cb;
    Unk_e83930(static_cast<Unk_23f4760*>(p0), *&l0, 2.0f);
    l0 = 0x9add3822ad5ae28f;
    Unk_e83930(static_cast<Unk_23f4760*>(p0), *&l0, 0.0f);
    Unk_eb6230(reinterpret_cast<Unk_e807f0*>(self), 0);
}

// 0x7101541820
void Unk_1541820(void* a0) {
    Unk_1541820_Self* self = static_cast<Unk_1541820_Self*>(a0);
    Unk_1540930(self);
    void* p0 = self->field_100;
    u64 l0;
    l0 = 0x4bbecb18529ab9a;
    Unk_e83850_call(static_cast<const Unk_e83850*>(p0), &l0);
    l0 = 0x85b2b5a2cccd2b64;
    Unk_e83850_call(static_cast<const Unk_e83850*>(p0), &l0);
    l0 = 0x60e30a9410bb7ac7;
    Unk_e83430_call(static_cast<const Unk_e83430*>(p0), &l0);
}
