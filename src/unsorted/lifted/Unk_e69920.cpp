// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_14aaec0_Parts;
struct Unk_23f4760;
struct Unk_e83430;
struct Unk_e69920_Self_2b0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_e69920_Self_5d0;
struct Unk_e69920_Local28 {
    Unk_e69920_Local28() {}
    Unk_e69920_Local28(const Unk_e69920_Local28&);
    Unk_e69920_Self_5d0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_e69920_Local28, field_0, 0x0);
struct Unk_e69920_Self_5d0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_e69920_Self_2b0;
struct Unk_e69920_Self {
    u64 _0[0x20];
    u8 field_100[0x1b0];
    Unk_e69920_Self_2b0* field_2b0;
    u8 _2b8[0x318];
    Unk_e69920_Self_5d0* field_5d0;
    u64 field_5d8;
    u64 field_5e0;
    u64 field_5e8;
    u64 field_5f0;
    u64 field_5f8;
};
PKMN_OFFSET_ASSERT(Unk_e69920_Self, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_e69920_Self, field_2b0, 0x2b0);
PKMN_OFFSET_ASSERT(Unk_e69920_Self, field_5d0, 0x5d0);
PKMN_OFFSET_ASSERT(Unk_e69920_Self, field_5d8, 0x5d8);
PKMN_OFFSET_ASSERT(Unk_e69920_Self, field_5e0, 0x5e0);
PKMN_OFFSET_ASSERT(Unk_e69920_Self, field_5e8, 0x5e8);
PKMN_OFFSET_ASSERT(Unk_e69920_Self, field_5f0, 0x5f0);
PKMN_OFFSET_ASSERT(Unk_e69920_Self, field_5f8, 0x5f8);
struct Unk_e69920_Self_2b0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_e69920_Self_2b0, field_48, 0x48);
struct Unk_e69920_Self_5d0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_e69920_Self_5d0, field_48, 0x48);
Unk_e69920_Local28 Unk_14abd80(const Unk_14aaec0_Parts*, const u64&);
u64 Unk_14aad40(const Unk_14aaec0_Parts*, const u64&);
u64 Unk_e6a220(void*, void*);
u64 Unk_7a3a10(const Unk_14aaec0_Parts*, const u64&);
void Unk_e83930(Unk_23f4760*, const u64&, f32);
void Unk_e83430_call(const Unk_e83430*, void*);
f32 Unk_e83a20(void*, void*);
extern u8 Unk_1f26008 __attribute__((visibility("hidden")));
extern u8 Unk_1f26010 __attribute__((visibility("hidden")));
extern u8 Unk_1f26018 __attribute__((visibility("hidden")));
extern u8 Unk_1f26020 __attribute__((visibility("hidden")));
extern u8 Unk_1f26028 __attribute__((visibility("hidden")));
extern u8 Unk_1f26030 __attribute__((visibility("hidden")));
extern u8 Unk_1f26038 __attribute__((visibility("hidden")));
extern u8 Unk_1f26040 __attribute__((visibility("hidden")));

// 0x7100e69920
void Unk_e69920(void* a0) {
    Unk_e69920_Self* self = static_cast<Unk_e69920_Self*>(a0);
    Unk_e69920_Self_2b0* p0 = self->field_2b0;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_e69920_Self_2b0_48*>(&p0->field_48)->vf2();
    }
    void* p1 = self->field_100;
    Unk_e69920_Local28 l0 = Unk_14abd80(reinterpret_cast<const Unk_14aaec0_Parts*>(p0),
                                        *reinterpret_cast<u64*>(&Unk_1f26008));
    Unk_e69920_Self_5d0* p2 = self->field_5d0;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_e69920_Self_5d0_48*>(&p2->field_48)->vf3();
        self->field_5d0 = nullptr;
    }
    Unk_e69920_Self_5d0* p3 = l0.field_0;
    l0.field_0 = nullptr;
    self->field_5d0 = p3;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_e69920_Self_2b0_48*>(&p0->field_48)->vf3();
    }
    self->field_5d8 = Unk_14aad40(reinterpret_cast<const Unk_14aaec0_Parts*>(self->field_2b0),
                                  *reinterpret_cast<u64*>(&Unk_1f26010));
    self->field_5e0 = Unk_e6a220(self->field_2b0, &Unk_1f26018);
    self->field_5e8 = Unk_7a3a10(reinterpret_cast<const Unk_14aaec0_Parts*>(self->field_2b0),
                                 *reinterpret_cast<u64*>(&Unk_1f26020));
    self->field_5f0 = Unk_e6a220(self->field_2b0, &Unk_1f26028);
    self->field_5f8 = Unk_7a3a10(reinterpret_cast<const Unk_14aaec0_Parts*>(self->field_2b0),
                                 *reinterpret_cast<u64*>(&Unk_1f26030));
    Unk_e83930(static_cast<Unk_23f4760*>(p1), *reinterpret_cast<u64*>(&Unk_1f26038), 0.0f);
    Unk_e83430_call(static_cast<const Unk_e83430*>(p1), &Unk_1f26040);
    Unk_e83930(static_cast<Unk_23f4760*>(p1), *reinterpret_cast<u64*>(&Unk_1f26040),
               Unk_e83a20(p1, &Unk_1f26040));
}
