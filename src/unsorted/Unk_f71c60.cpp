// Scope: common
//
// The words of a card that shows an entry of the online battle's list.
// Placeholder names: rename once the classes are known.
#include "unsorted/Unk_f71c60.h"

#include <types.h>

struct Unk_1389e90;
struct Unk_1389ea0;
struct Unk_1389eb0;
struct Unk_1389ec0;
struct Unk_1389ed0;
struct Unk_1311c60;
class Unk_23a0e68;
class Unk_23a0ed0;
bool Unk_1389e90_check(const Unk_1389e90* entry);
bool Unk_1389ea0_check(const Unk_1389ea0* entry);
bool Unk_1389eb0_check(const Unk_1389eb0* entry);
bool Unk_1389ec0_check(const Unk_1389ec0* entry);
bool Unk_1389ed0_check(const Unk_1389ed0* entry);
void Unk_1313c10(void* words, u32 index, u32 species);
void Unk_1313970(void* words, u32 index, u32 id, u32 species);
void Unk_12fa3a0(void* label, u32 size, u32 species, u16 form);
void Unk_12fa420(void* label, u32 size, u32 species, u16 form, u32 kind);
void Unk_67d450(Unk_239a418* messages, u64* label, Unk_239a418* text);
void Unk_13133a0(void* words, u32 index, Unk_23a0e68& text, u32, u32);
void Unk_67be60_call(Unk_23a0e68* text, const u16* string);
void Unk_1314a80(void* words, u32 index, Unk_239a418& text, u8, u8);
void Unk_1314fd0(void* words, u32 index, u32);
void Unk_1315270(void* words, u32 index, u32, u32);
void Unk_1315b90(void* words, u32 index, u32 value, u32 digits, u32, u32);
void Unk_67d080(Unk_23a0ed0* messages, u32 index, Unk_239a418* text);
void Unk_1311c60_call(Unk_1311c60* words, void* label, Unk_239a418& text);

struct Unk_f71c60_Entry {
    u8 _0[0xa];
    u16 field_a;
    u8 _c[3];
    u8 field_f;
    u16 field_10;
    u8 _12[0x1e];
    union {
        struct {
            u16 species;
            u16 form;
        } field_30;
        u32 field_30w;
    };
    u8 field_34;
    u32 field_38;
    u32 field_3c;
    u32 field_40;
    u32 field_44;
    u16 field_48[13];
    u8 field_62;
    u8 field_63;
};
PKMN_OFFSET_ASSERT(Unk_f71c60_Entry, field_a, 0xa);
PKMN_OFFSET_ASSERT(Unk_f71c60_Entry, field_f, 0xf);
PKMN_OFFSET_ASSERT(Unk_f71c60_Entry, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_f71c60_Entry, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_f71c60_Entry, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_f71c60_Entry, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_f71c60_Entry, field_62, 0x62);

inline u64 Unk_Hash(const char* string) {
    u64 hash = 0xcbf29ce484222645;
    while (*string != 0)
        hash = (hash ^ static_cast<u8>(*string++)) * 0x100000001b3;
    return hash;
}
inline void Unk_SetText(Unk_239a418* messages, u64 label, Unk_239a418* text) {
    Unk_67d450(messages, &label, text);
}
// 0x7100f71c60
// NON_MATCHING: `params` and `words` have x22/x21 swapped. Their live ranges are equally long here,
// and the original's `params` must be longer by an instruction.
void Unk_f71c60(void* a0) {
    const Unk_f71c60_Params* params = static_cast<const Unk_f71c60_Params*>(a0);
    const u64 label = params->field_0;
    if (__builtin_expect(label == 0, 0))
        return;
    Unk_239a418* text = params->field_8;
    if (__builtin_expect(text == nullptr, 0))
        return;
    Unk_239a418* words = params->field_10;
    if (__builtin_expect(words == nullptr, 0))
        return;
    if (__builtin_expect(params->field_20 == nullptr, 0))
        return;
    Unk_239a418* titles = params->field_28;
    if (__builtin_expect(titles == nullptr, 0))
        return;
    Unk_239a418* species = params->field_30;
    if (__builtin_expect(species == nullptr, 0))
        return;
    Unk_239a418* forms = params->field_38;
    if (__builtin_expect(forms == nullptr, 0))
        return;
    const Unk_f71c60_Entry* entry = static_cast<const Unk_f71c60_Entry*>(params->field_18);
    if (__builtin_expect(entry == nullptr, 0))
        return;
    if (Unk_1389e90_check(reinterpret_cast<const Unk_1389e90*>(entry))) {
        const u32 id = entry->field_30.species;
        const u32 ball = entry->field_63;
        Unk_1313c10(words, 0, id);
        Unk_1313970(words, 0xb, ball, id);
        {
            char label[0x40] = {};
            Unk_12fa3a0(label, sizeof(label) - 1, entry->field_30.species, entry->field_30.form);
            u64 key = Unk_Hash(label);
            Unk_67d450(species, &key, text);
        }
        Unk_13133a0(words, 1, *reinterpret_cast<Unk_23a0e68*>(text), 0, 0);
        {
            char label[0x40] = {};
            const u16 id = entry->field_30.species;
            Unk_12fa420(label, sizeof(label) - 1, id, id == 0x97 ? 0 : entry->field_30.form, 0);
            u64 key = Unk_Hash(label);
            Unk_67d450(forms, &key, text);
        }
        Unk_13133a0(words, 2, *reinterpret_cast<Unk_23a0e68*>(text), 0, 0);
        Unk_67be60_call(reinterpret_cast<Unk_23a0e68*>(text), entry->field_48);
        Unk_1314a80(words, 3, *text, entry->field_34, entry->field_62);
        Unk_1314fd0(words, 4, entry->field_38);
        Unk_1314fd0(words, 5, entry->field_3c);
        Unk_1314fd0(words, 6, entry->field_40);
        Unk_1314fd0(words, 7, entry->field_44);
        Unk_1315270(words, 9, entry->field_10, 1);
    } else if (Unk_1389ea0_check(static_cast<const Unk_1389ea0*>(params->field_18))) {
        Unk_1315270(words, 8, entry->field_30.species, entry->field_30.form);
    } else if (Unk_1389eb0_check(static_cast<const Unk_1389eb0*>(params->field_18))) {
    } else if (Unk_1389ec0_check(static_cast<const Unk_1389ec0*>(params->field_18))) {
    } else if (Unk_1389ed0_check(static_cast<const Unk_1389ed0*>(params->field_18))) {
        Unk_1315b90(words, 0xc, entry->field_30w, 7, 0, 1);
    }
    Unk_1315b90(words, 0xa, entry->field_f + 1, 2, 0, 1);
    Unk_67d080(reinterpret_cast<Unk_23a0ed0*>(titles),
               static_cast<const Unk_f71c60_Entry*>(params->field_18)->field_a, text);
    Unk_1311c60_call(reinterpret_cast<Unk_1311c60*>(words), reinterpret_cast<void*>(label), *text);
}
