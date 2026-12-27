// Scope: common
// Sets how a text of a kind is shown, by the language. Placeholder names: rename once the classes
// are known.
#include <types.h>

u8 Unk_7c2280();
struct Unk_67e9f0;
void Unk_67e9f0_set(Unk_67e9f0* self, u8 value, u8 arg2);

// By the kind, with the flag and without it: a value, then two for each group of languages.
extern const u32 Unk_1b139d0[] __attribute__((visibility("hidden")));
extern const u32 Unk_1b13e30[] __attribute__((visibility("hidden")));
extern const u32 Unk_1b13620[] __attribute__((visibility("hidden")));
extern const u32 Unk_1b13100[] __attribute__((visibility("hidden")));
extern const u32 Unk_1b14110[] __attribute__((visibility("hidden")));
extern const u32 Unk_1b12fe0[] __attribute__((visibility("hidden")));

struct Unk_1308930_Self {
    u8 _0[0x19c];
    u16 field_19c;
};
PKMN_OFFSET_ASSERT(Unk_1308930_Self, field_19c, 0x19c);

static inline bool Unk_1308930_IsOfGroup(u8 language) {
    switch (language) {
        case 2:
        case 3:
        case 4:
        case 5:
        case 7:
            return true;
    }
    return false;
}

// NON_MATCHING: the group's flag is tested with `cbz` in both arms, with `tbz ..., #0` in the
// original.
// 0x7101308930
void Unk_1308930(void* a0, u32 kind, bool on) {
    Unk_1308930_Self* self = static_cast<Unk_1308930_Self*>(a0);
    self->field_19c = on;
    const bool group = Unk_1308930_IsOfGroup(Unk_7c2280());
    const s32 i = kind;
    Unk_67e9f0* text = reinterpret_cast<Unk_67e9f0*>(self);
    if (on) {
        if (group)
            Unk_67e9f0_set(text, Unk_1b139d0[i], Unk_1b13e30[i]);
        else
            Unk_67e9f0_set(text, Unk_1b139d0[i], Unk_1b13620[i]);
    } else {
        if (group)
            Unk_67e9f0_set(text, Unk_1b13100[i], Unk_1b14110[i]);
        else
            Unk_67e9f0_set(text, Unk_1b13100[i], Unk_1b12fe0[i]);
    }
}
