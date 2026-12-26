// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_14aaec0_Parts;
struct Unk_23f4760;
struct Unk_79e8a0_Vector {
    f32 x;
    f32 y;
    f32 z;
};
struct Unk_79e8a0_Self_5f8 {
    u64 _0[0x6];
    Unk_79e8a0_Vector field_30;
    u8 _3c[0x1c];
    u8 field_58_0 : 1;
};
PKMN_OFFSET_ASSERT(Unk_79e8a0_Self_5f8, field_30, 0x30);
struct Unk_79e8a0_Self {
    u64 _0[0x20];
    u8 field_100[0x1b0];
    void* field_2b0;
    u8 _2b8[0x340];
    Unk_79e8a0_Self_5f8* field_5f8[9];
    u8 _640[0x60];
    Unk_79e8a0_Vector field_6a0[9];
};
PKMN_OFFSET_ASSERT(Unk_79e8a0_Self, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_79e8a0_Self, field_2b0, 0x2b0);
PKMN_OFFSET_ASSERT(Unk_79e8a0_Self, field_5f8, 0x5f8);
PKMN_OFFSET_ASSERT(Unk_79e8a0_Self, field_6a0, 0x6a0);
struct Unk_23a8408_Entry {
    u64 field_0;
    u8 _8[0x18];
};
Unk_79e8a0_Self_5f8* Unk_14aad40(const Unk_14aaec0_Parts*, const u64&);
void Unk_e83930(Unk_23f4760*, const u64&, f32);
extern Unk_23a8408_Entry Unk_23a8408[];
extern u64 Unk_23a8b60[];

static inline void Unk_79e8a0_Set(Unk_79e8a0_Self* self, Unk_23f4760* times, u32 at, u32 name) {
    self->field_5f8[at] = Unk_14aad40(static_cast<const Unk_14aaec0_Parts*>(self->field_2b0),
                                      u64(Unk_23a8408[at].field_0));
    self->field_5f8[at]->field_58_0 = false;
    self->field_6a0[at] = self->field_5f8[at]->field_30;
    Unk_e83930(times, Unk_23a8b60[name], at);
}

// 0x710079e8a0
void Unk_79e8a0(void* a0) {
    Unk_79e8a0_Self* self = static_cast<Unk_79e8a0_Self*>(a0);
    Unk_23f4760* times = reinterpret_cast<Unk_23f4760*>(self->field_100);
    Unk_79e8a0_Set(self, times, 0, 0);
    Unk_79e8a0_Set(self, times, 1, 1);
    Unk_79e8a0_Set(self, times, 2, 2);
    Unk_79e8a0_Set(self, times, 3, 3);
    Unk_79e8a0_Set(self, times, 4, 4);
    Unk_79e8a0_Set(self, times, 5, 5);
    Unk_79e8a0_Set(self, times, 6, 7);
    Unk_79e8a0_Set(self, times, 7, 6);
    Unk_79e8a0_Set(self, times, 8, 8);
}
