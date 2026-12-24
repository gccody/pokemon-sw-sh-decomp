// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <string.h>

struct Unk_2384080;
struct Unk_406230;
struct Unk_406160_Self_18 {
    u32 _0[0x99];
    u32 field_264;
    u8 _268[0x3];
    union { struct __attribute__((packed)) { u64 field_26b : 40; }; struct __attribute__((packed)) { u64 : 22, field_26b_22 : 3, : 15; }; };
};
PKMN_OFFSET_ASSERT(Unk_406160_Self_18, field_264, 0x264);
struct Unk_406160_Self {
    u64 _0[0x3];
    Unk_406160_Self_18* field_18;
    u8 _20[0x8];
    u32 field_28;
    u8 _2c[0x28];
    u16 field_54;
    u8 _56[0x3a];
    u32 field_90;
    u8 _94[0x4];
    u8 field_98[0x6a];
    u8 field_102[0xc];
    u8 field_10e[0x2a];
    struct {
        void* field_138;
        u8 _140[0x8];
        u8 field_148;
        u8 _149[0xf];
    };
};
PKMN_OFFSET_ASSERT(Unk_406160_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_406160_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_406160_Self, field_54, 0x54);
PKMN_OFFSET_ASSERT(Unk_406160_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_406160_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_406160_Self, field_102, 0x102);
PKMN_OFFSET_ASSERT(Unk_406160_Self, field_10e, 0x10e);
PKMN_OFFSET_ASSERT(Unk_406160_Self, field_138, 0x138);
PKMN_OFFSET_ASSERT(Unk_406160_Self, field_148, 0x148);
u32 Unk_3cd0c0(Unk_2384080*);
void Unk_304740(s32, void*);
void Unk_406230_update(Unk_406230*, u16, u16);
extern u32 Unk_2381488;

// 0x7100406160
u32 Unk_406160(void* a0) {
    Unk_406160_Self* self = static_cast<Unk_406160_Self*>(a0);
    u32 r0 = Unk_3cd0c0(reinterpret_cast<Unk_2384080*>(self));
    if (r0 == 1) {
        if (self->field_148 != 0) {
            void* p0 = self->field_138;
            if (p0 != nullptr) {
                Unk_304740(Unk_2381488, p0);
                memset(&self->field_138, 0, 0x11);
            }
        }
        Unk_406160_Self_18* p1 = self->field_18;
        u32 v1;
        if (!(static_cast<u32>(p1->field_26b) & 0x400000)) {
            u32 v0 = p1->field_264;
            v1 = v0;
        } else {
            v1 = 0;
        }
        p1->field_264 = 0;
        p1->field_26b_22 = 0;
        self->field_28 += v1;
        Unk_406230_update(reinterpret_cast<Unk_406230*>(self->field_98), static_cast<u16>(v1), *(self->field_54 != 1 ? reinterpret_cast<u16*>(self->field_102) : reinterpret_cast<u16*>(self->field_10e)));
        self->field_90 = 3;
        return r0;
    }
    return r0;
}
