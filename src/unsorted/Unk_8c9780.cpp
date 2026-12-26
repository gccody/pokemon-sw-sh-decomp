// Scope: common
// Gives a Pokémon the form it has outside a battle. Placeholder names: rename
// once the classes are known.
#include <types.h>

struct Unk_762930;
u32 Unk_762930_call(const Unk_762930* self);
u16 Unk_762940_call(const Unk_762930* self);
void Unk_763d00(void* self, u32 value);
void Unk_768270(void* self, u16 form, void* arg2);
u16 Unk_76c060(u16 form);

// 0x71008c9780
void Unk_8c9780(void* poke, void* other) {
    u32 species = Unk_762930_call(static_cast<const Unk_762930*>(poke));
    Unk_763d00(poke, 0);
    switch (species) {
        case 0x2cc:
            Unk_768270(poke, 0, nullptr);
            break;
        case 0x2ea:
            Unk_768270(poke, 0, nullptr);
            break;
        case 0x378:
            Unk_768270(poke, 0, nullptr);
            break;
        case 0x379:
            Unk_768270(poke, 0, nullptr);
            break;
        case 0x2ce:
            Unk_768270(poke, Unk_762940_call(static_cast<const Unk_762930*>(other)), nullptr);
            break;
        case 0x306:
            Unk_768270(poke, Unk_76c060(Unk_762940_call(static_cast<const Unk_762930*>(poke))),
                       nullptr);
            break;
    }
}
