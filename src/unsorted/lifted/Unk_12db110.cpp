// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_14aaec0_Parts;
struct Unk_23f4760;
struct Unk_7690c0;
struct Unk_14aad40_Result {
    u64 _0[0xb];
    union {
        u8 field_58;
        struct {
            u8 field_58_0 : 1, : 7;
        };
    };
};
PKMN_OFFSET_ASSERT(Unk_14aad40_Result, field_58, 0x58);
struct Unk_12db110_Self {
    u64 _0[0x20];
    u8 field_100[0x1b0];
    void* field_2b0;
    u8 _2b8[0x328];
    void* field_5e0;
};
PKMN_OFFSET_ASSERT(Unk_12db110_Self, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_12db110_Self, field_2b0, 0x2b0);
PKMN_OFFSET_ASSERT(Unk_12db110_Self, field_5e0, 0x5e0);
void* Unk_12d2130(void*);
bool Unk_767950(void*, u32);
bool Unk_7690c0_call(const Unk_7690c0*);
Unk_14aad40_Result* Unk_14aad40(const Unk_14aaec0_Parts*, const u64&);
bool Unk_769100(void*);
void Unk_e833a0(Unk_23f4760*, const char*);

// 0x71012db110
void Unk_12db110(void* a0) {
    Unk_12db110_Self* self = static_cast<Unk_12db110_Self*>(a0);
    void* r0 = Unk_12d2130(self->field_5e0);
    bool r1 = Unk_767950(r0, 2);
    if (r1 || Unk_7690c0_call(static_cast<const Unk_7690c0*>(r0))) {
        u64 l0;
        l0 = 0x46c0ead0c0d2bd7f;
        Unk_14aad40(static_cast<const Unk_14aaec0_Parts*>(self->field_2b0), *&l0)->field_58_0 =
            false;
        return;
    }
    bool r2 = Unk_769100(r0);
    u64 l1;
    l1 = 0x46c0ead0c0d2bd7f;
    void* p0 = self->field_100;
    Unk_14aad40_Result* r3 =
        Unk_14aad40(static_cast<const Unk_14aaec0_Parts*>(self->field_2b0), *&l1);
    r3->field_58 |= 1;
    if (r2) {
        Unk_e833a0(static_cast<Unk_23f4760*>(p0), "anime_L_pokerus_00_check_01");
        return;
    }
    Unk_e833a0(static_cast<Unk_23f4760*>(p0), "anime_L_pokerus_00_check_00");
}
