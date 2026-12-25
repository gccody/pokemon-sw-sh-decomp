// Scope: common
//
// Sets the form of a Furfrou (0x7101301930) and of a Hoopa (0x71013019b0):
// one that doesn't exist becomes the first, and the others wear off after some
// days.
#include <types.h>

struct Unk_762930;
u32 Unk_762930_call(const Unk_762930* pokemon);
void Unk_768270(void* pokemon, u16 form, void* arg2);
void Unk_763130(void* pokemon, u32 value);
void Unk_7630f0(void* pokemon, u32 days);

static inline void Unk_1301930_Set(void* pokemon, u16 form, u32 species, u32 last, u32 days) {
    if (Unk_762930_call(static_cast<const Unk_762930*>(pokemon)) != species)
        return;
    if (form > last)
        form = 0;
    Unk_768270(pokemon, form, nullptr);
    if (form != 0) {
        Unk_7630f0(pokemon, days);
    } else {
        Unk_763130(pokemon, 0);
        Unk_7630f0(pokemon, 0);
    }
}

// 0x7101301930
void Unk_1301930(void* pokemon, u16 form) {
    Unk_1301930_Set(pokemon, form, 676, 9, 5);
}

// 0x71013019b0
void Unk_13019b0(void* pokemon, u16 form) {
    Unk_1301930_Set(pokemon, form, 720, 1, 3);
}
