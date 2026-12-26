// Scope: common
// Whether a French word is elided before (an apostrophe in place of its article's vowel): by its
// first letter, and for an H by the names whose H isn't silent. Placeholder names.
#include <types.h>

#include <cstring>

bool Unk_1305dc0(u32 c, bool arg1);
u32 Unk_67c120(u64 dst, u64 src, u32 size);
bool Unk_67c270(const u16* a, const u16* b);

#pragma GCC visibility push(hidden)
extern const u32 Unk_1b16100[];  // a bit for each vowel below 0x100
#pragma GCC visibility pop

struct Unk_1307200_Self {
    u8 _0[0xafc];
    u16 field_afc[0x400];
};
PKMN_OFFSET_ASSERT(Unk_1307200_Self, field_afc, 0xafc);

inline bool Unk_13070d0_IsVowel(u16 c) {
    if (c > 0xff)
        return false;
    return (Unk_1b16100[static_cast<u16>(c >> 5)] & 1 << c) != 0;
}
inline bool Unk_1307200_Is(const char16_t* name, const u16* text) {
    return Unk_67c270(reinterpret_cast<const u16*>(name), text);
}

// NON_MATCHING: the original works the buffer's address out again for the names.
// 2 for a name to elide before, 1 for one not to, 0 for any other word.
// 0x7101307200
u32 Unk_1307200(void* a0, const u16* text) {
    Unk_1307200_Self* self = static_cast<Unk_1307200_Self*>(a0);
    if (Unk_1305dc0(text[0], true))
        ++text;
    memset(self->field_afc, 0, 0x400);
    Unk_67c120(reinterpret_cast<u64>(self->field_afc), reinterpret_cast<u64>(text), 0x400);
    for (u64 i = 0; i < 0x400 && self->field_afc[i] != 0; ++i) {
        if (Unk_1305dc0(self->field_afc[i], true))
            self->field_afc[i] = 0;
    }
    static const char16_t* const names[] = {u"Herbizarre",
                                            u"Hypnomade",
                                            u"Hypotrempe",
                                            u"Hypoc\u00e9an",
                                            u"H\u00e9liatronc",
                                            u"Hyporoi",
                                            u"H\u00e9l\u00e9delle",
                                            u"Hippopotas",
                                            u"Hippodocus",
                                            u"Hexagel",
                                            u"H\u00e9lionceau",
                                            u"Hexadron",
                                            u"Hydragon",
                                            u"Hydragla",
                                            u"Hastacuda"};
    for (const char16_t* name : names) {
        if (Unk_1307200_Is(name, self->field_afc))
            return 2;
    }
    return Unk_1307200_Is(u"Ouistempo", self->field_afc) ? 1 : 0;
}

// 0x71013070d0
bool Unk_13070d0(u64 self, void* a1) {
    const u16* text = static_cast<const u16*>(a1);
    if (Unk_1305dc0(text[0], true))
        ++text;
    const u16 c = text[0];
    switch (Unk_1307200(reinterpret_cast<void*>(self), text)) {
        case 2:
            return true;
        case 1:
            return false;
    }
    if (Unk_13070d0_IsVowel(c))
        return true;
    switch (c) {
        case u'Y':
        case u'y':
            if (Unk_13070d0_IsVowel(text[1]))
                return false;
            return true;
        case 0xc6:
        case 0xe6:
        case 0x152:
        case 0x153:
            return true;
    }
    return false;
}
