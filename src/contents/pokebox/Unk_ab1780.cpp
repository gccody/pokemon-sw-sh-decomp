// Scope: common
//
// The box's icons: hiding the ones of the grid shown, and bringing them back. Placeholder names:
// rename once the class is known.
#include <types.h>

void Unk_14ab200(u64 parts, u64 key);
void Unk_14ab0c0(u64 parts, u64 key);
void Unk_14ab040(u64 parts, const u64& key, bool visible);
struct Unk_14aaec0_Parts;
f32 Unk_14ab5c0(Unk_14aaec0_Parts* parts, const u64& key);
void Unk_14ab440(u64 parts, u64 key, f32 time);

struct Unk_ab1780_Entry {
    u8 _0[0x18];
    u64 field_18;
    u8 _20[0x20];
    u64 field_40;
    u64 field_48;
    u8 _50[0x28];
};
PKMN_SIZE_ASSERT(Unk_ab1780_Entry, 0x78);

struct Unk_ab1780_Self {
    Unk_ab1780_Entry& Unk_At(u32 i) { return field_68[field_2d86[i]]; }

    u8 _0[0x58];
    u64 field_58;
    u8 _60[0x8];
    Unk_ab1780_Entry field_68[0x60];
    u8 _2d68[0x1e];
    u8 field_2d86[0x282];
    u32 field_3008;
    u32 field_300c_0 : 20;
    u32 field_300c_20 : 6;  // the grid's width
    u32 field_300c_26 : 6;  // its height
};
PKMN_OFFSET_ASSERT(Unk_ab1780_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_ab1780_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_ab1780_Self, field_2d86, 0x2d86);
PKMN_OFFSET_ASSERT(Unk_ab1780_Self, field_3008, 0x3008);

// 0x7100ab1780
void Unk_ab1780(void* a0) {
    Unk_ab1780_Self* self = static_cast<Unk_ab1780_Self*>(a0);
    if (self->field_3008 == 2)
        return;
    for (u32 i = 0; i < self->field_300c_20 * self->field_300c_26; ++i) {
        Unk_14ab200(self->field_58, reinterpret_cast<u64>(&self->Unk_At(i).field_48));
        Unk_14ab0c0(self->field_58, reinterpret_cast<u64>(&self->Unk_At(i).field_40));
        Unk_14ab040(self->field_58, self->Unk_At(i).field_18, false);
    }
}

// Moves an animation to its last frame.
static inline void Unk_ab18f0_End(u64 parts, const u64& key) {
    f32 length = Unk_14ab5c0(reinterpret_cast<Unk_14aaec0_Parts*>(parts), key);
    Unk_14ab440(parts, reinterpret_cast<u64>(&key), length);
}

// 0x7100ab18f0
void Unk_ab18f0(void* a0, bool atOnce) {
    Unk_ab1780_Self* self = static_cast<Unk_ab1780_Self*>(a0);
    if (self->field_3008 == 2)
        return;
    for (u32 i = 0; i < self->field_300c_20 * self->field_300c_26; ++i) {
        Unk_14ab200(self->field_58, reinterpret_cast<u64>(&self->Unk_At(i).field_40));
        Unk_14ab0c0(self->field_58, reinterpret_cast<u64>(&self->Unk_At(i).field_48));
        if (atOnce)
            Unk_ab18f0_End(self->field_58, self->Unk_At(i).field_48);
    }
}
