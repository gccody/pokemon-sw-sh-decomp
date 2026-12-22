// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_7d0b60;
struct Unk_7e37b0_Self;
struct Unk_7ca940_Self_188_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_7ca940_Self_188;
struct Unk_7ca940_Self {
    u8 _0[0xd8];
    u64 field_d8;
    u64 field_e0;
    u8 _e8[0x8c];
    u8 field_174;
    u8 _175[0x13];
    Unk_7ca940_Self_188* field_188;
    Unk_7ca940_Self_188* field_190;
};
PKMN_OFFSET_ASSERT(Unk_7ca940_Self, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_7ca940_Self, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_7ca940_Self, field_174, 0x174);
PKMN_OFFSET_ASSERT(Unk_7ca940_Self, field_188, 0x188);
PKMN_OFFSET_ASSERT(Unk_7ca940_Self, field_190, 0x190);
struct Unk_7ca940_S0 {
    u8 _0[0x198];
    void* field_198;
};
PKMN_OFFSET_ASSERT(Unk_7ca940_S0, field_198, 0x198);
struct Unk_7ca940_Self_188 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_7ca940_Self_188, field_48, 0x48);
struct Unk_7cb720_Self {
    u8 _0[0x150];
    u32 field_150;
    u8 _154[0x20];
    u8 field_174;
};
PKMN_OFFSET_ASSERT(Unk_7cb720_Self, field_150, 0x150);
PKMN_OFFSET_ASSERT(Unk_7cb720_Self, field_174, 0x174);
void* Unk_8ce6e0(u32);
void* Unk_8ce6b0_get();
void Unk_891d80(void*, void*);
void Unk_7e3c10(Unk_7e37b0_Self*);
void Unk_7d0b60_set(Unk_7d0b60*);
void Unk_7ca1f0(void*);
u8 Unk_7fa500(u32, u32);
extern const u32 Unk_1b12ec0[] __attribute__((visibility("hidden")));

// 0x71007ca940
void Unk_7ca940(void* a0) {
    Unk_7ca940_Self* self = static_cast<Unk_7ca940_Self*>(a0);
    Unk_7ca940_Self_188* p0 = self->field_190;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_7ca940_Self_188_48*>(&p0->field_48)->vf2();
    }
    Unk_7ca940_Self_188* p1 = self->field_188;
    self->field_188 = p0;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_7ca940_Self_188_48*>(&p1->field_48)->vf3();
    }
    Unk_7ca940_Self_188* p2 = self->field_190;
    self->field_190 = nullptr;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_7ca940_Self_188_48*>(&p2->field_48)->vf3();
    }
    void* r0 = Unk_8ce6e0(self->field_174);
    Unk_891d80(Unk_8ce6b0_get(), r0);
    Unk_7e3c10(reinterpret_cast<Unk_7e37b0_Self*>(self->field_188));
    Unk_7d0b60_set(static_cast<Unk_7d0b60*>(
        reinterpret_cast<Unk_7ca940_S0*>(reinterpret_cast<u64>(self) +
                                         (static_cast<u64>(self->field_174) << 3))
            ->field_198));
    self->field_d8 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_7ca1f0));
    self->field_e0 = 0;
}

// 0x71007cb720
u32 Unk_7cb720(void* a0, u8 a1) {
    Unk_7cb720_Self* self = static_cast<Unk_7cb720_Self*>(a0);
    u8 v0 = self->field_174;
    if (v0 == a1) {
        return 0;
    }
    u32 v1 = self->field_150;
    u32 v2 = a1;
    u8 r0 = Unk_7fa500(v1, v0);
    u32 v3 = Unk_1b12ec0[r0 == Unk_7fa500(v1, v2) ? 0 : v2 < 2 ? 3 : 1];
    return v3;
}
