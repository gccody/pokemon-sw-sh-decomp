// Scope: common
#include <string.h>

#include <types.h>

#include "unsorted/Unk_c6e010_Callable.h"

struct Unk_14aaec0_Parts;
struct Unk_23f4760;
struct Unk_7b5d90;
struct Unk_7b5d90_arg1;
struct Unk_7b5dc0;
struct Unk_7b5dc0_arg1;
struct Unk_7b5dd0;
struct Unk_7b5dd0_arg1;
struct Unk_7b4940_Self_5e0;
struct Unk_7b4940_Self_5e8;
struct Unk_7b4940_Self_5f0;
struct Unk_7b4940_Self {
    u64 _0[0x20];
    u8 field_100[0x1b0];
    void* field_2b0;
    u8 _2b8[0x328];
    Unk_7b4940_Self_5e0* field_5e0;
    Unk_7b4940_Self_5e8* field_5e8;
    Unk_7b4940_Self_5f0* field_5f0;
};
PKMN_OFFSET_ASSERT(Unk_7b4940_Self, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_7b4940_Self, field_2b0, 0x2b0);
PKMN_OFFSET_ASSERT(Unk_7b4940_Self, field_5e0, 0x5e0);
PKMN_OFFSET_ASSERT(Unk_7b4940_Self, field_5e8, 0x5e8);
PKMN_OFFSET_ASSERT(Unk_7b4940_Self, field_5f0, 0x5f0);
struct Unk_7b4940_Self_5e8 {
    u64 _0[0x16];
    Unk_c6e010_Callable field_b0;
    u8 _130[0x2a8];
    u64 field_3d8;
};
PKMN_OFFSET_ASSERT(Unk_7b4940_Self_5e8, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_7b4940_Self_5e8, field_3d8, 0x3d8);
struct Unk_7b4940_Self_5e0 {
    u64 _0[0xb];
    union {
        u8 field_58;
        struct {
            u8 field_58_0 : 1, : 7;
        };
    };
};
struct Unk_7b4940_Self_5f0 {
    u64 _0[0x1f];
    u64 field_f8;
};
PKMN_OFFSET_ASSERT(Unk_7b4940_Self_5f0, field_f8, 0xf8);
Unk_7b4940_Self_5e8* Unk_e840a0(Unk_23f4760*, const char*);
void Unk_7b5d90_set(const Unk_7b5d90*, const Unk_7b5d90_arg1*)
    __attribute__((visibility("hidden")));
void Unk_7b5db0_update() __attribute__((visibility("hidden")));
void Unk_7b5dc0_set(const Unk_7b5dc0*, Unk_7b5dc0_arg1*) __attribute__((visibility("hidden")));
void Unk_7b5dd0_set(const Unk_7b5dd0*, Unk_7b5dd0_arg1*) __attribute__((visibility("hidden")));
Unk_7b4940_Self_5e0* Unk_14aad40(const Unk_14aaec0_Parts*, const u64&);
Unk_7b4940_Self_5f0* Unk_e83d70(Unk_23f4760*, const char*);
void Unk_14e1a00(void*, bool);

inline Unk_7b4940_Self_5e0* Unk_14aad40_Of(Unk_7b4940_Self* self, const u64& name) {
    return Unk_14aad40(static_cast<const Unk_14aaec0_Parts*>(self->field_2b0), name);
}

// 0x71007b4940
void Unk_7b4940(void* a0) {
    Unk_7b4940_Self* self = static_cast<Unk_7b4940_Self*>(a0);
    Unk_7b4940_Self_5e8* r0 =
        Unk_e840a0(reinterpret_cast<Unk_23f4760*>(self->field_100), "grid_01");
    self->field_5e8 = r0;
    r0->field_3d8 = 0xa1982e1098a281c;
    Unk_7b4940_Self_5e8* p0 = self->field_5e8;
    p0->field_b0.Unk_Hold(
        Unk_c6e010_Words(&Unk_7b5d90_set, &Unk_7b5db0_update, &Unk_7b5dc0_set, &Unk_7b5dd0_set),
        self);
    Unk_7b4940_Self_5e0* r1 = Unk_14aad40_Of(self, 0x598d0e60e0a45d28);
    self->field_5e0 = r1;
    r1->field_58_0 = false;
    Unk_7b4940_Self_5f0* r2 =
        Unk_e83d70(reinterpret_cast<Unk_23f4760*>(self->field_100), "skill_button_cancel");
    self->field_5f0 = r2;
    r2->field_f8 = 0x2000000000000;
    Unk_14e1a00(self->field_5e8, false);
    Unk_14e1a00(self->field_5f0, false);
    Unk_14aad40_Of(self, 0x40a8bc4b5ca60901)->field_58_0 = false;
}
