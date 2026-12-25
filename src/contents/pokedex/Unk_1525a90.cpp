// Scope: common-data
//
// The Pokedex's details view: the language and the form it shows, its picture, the comment and the
// arrows. Placeholder names: rename once the classes are known.
#include <stdio.h>

#include "battle/battle_engine/Unk_1379600.h"
#include "contents/pokedex/Unk_dex.h"
#include "gflib3/Unk_239a418.h"
#include "pkmn/version.h"
#include "unsorted/Unk_12adc20.h"

// The game's data: the Pokedex's.
struct Unk_24ba4e0_Type {
    u8 _0[0x1f8];
    Unk_239a418_Ref<Unk_2432ae0> field_1f8;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Type, field_1f8, 0x1f8);

struct Unk_e83430;
void Unk_e83430_call(const Unk_e83430* self, void* key);
struct Unk_e83850;
void Unk_e83850_call(const Unk_e83850* self, void* key);
void Unk_e83930(Unk_23f4760* parts, const u64& key, f32 frame);
void Unk_14ab040(u64 parts, const u64& key, bool visible);
bool Unk_1379a10(u64 dex, u32 species);
void Unk_1379600(u32 species, u32* value, u32* form);
u32 Unk_7c2b60(void* language);
u32 Unk_7c2af0(u8 language, bool);
u8 Unk_7c2280();
void Unk_76bc60(u32 species, u16 form);
void Unk_12fa420(void* str, u32 size, u32 species, u16 form, u32 kind);
struct Unk_67bdc0;
u32 Unk_67bdc0_getField7a(const Unk_67bdc0* self);
void Unk_14bc060(void* picture, void* pokemon, u32, void* callable);
extern void* Unk_24ba5d8;
void Unk_1525140(void* a0, u32 kind, u64 label, u64 pane, u32 font);
void Unk_1526de0(void* a0);
void Unk_1526f10(void* a0);
void Unk_15272e0(void* a0, u16 form, bool);
void Unk_1527400(void* a0, u16 form, bool);
void Unk_1527520(void* a0, u32 form);
void Unk_1526710(void* a0, u32 species, u16 form, bool);
void Unk_1527130(void* a0, u32 form, bool);
void Unk_15277e0(void* a0, void* form, bool);

inline u64 Unk_Hash(const char* name) {
    u64 hash = 0xcbf29ce484222645;
    for (; *name != '\0'; ++name)
        hash = (hash ^ static_cast<u8>(*name)) * 0x100000001b3;
    return hash;
}
inline void Unk_Play(Unk_23f4760* parts, u64 key) {
    Unk_e83430_call(reinterpret_cast<Unk_e83430*>(parts), &key);
}
inline void Unk_Stop(Unk_23f4760* parts, u64 key) {
    Unk_e83850_call(reinterpret_cast<Unk_e83850*>(parts), &key);
}
inline void Unk_Show(Unk_239a418* parts, const u64& key, bool visible) {
    Unk_14ab040(reinterpret_cast<u64>(parts), key, visible);
}

// A temporary, to pass by pointer.
template <class T>
inline T& Unk_Temporary(T&& value) {
    return value;
}

// The Pokedex's data, not held.
inline Unk_2432ae0* Unk_Dex() {
    return Unk_239a418_Ref<Unk_2432ae0>(Unk_24ba4e0->field_1f8).m_ptr;
}

// 0x7101525a90: the arrows between the forms, when there are more than one.
void Unk_1525a90(void* a0) {
    Unk_2447cf0* self = static_cast<Unk_2447cf0*>(a0);
    bool visible;
    if (Unk_1379a10(
            reinterpret_cast<u64>(Unk_239a418_Ref<Unk_2432ae0>(Unk_24ba4e0->field_1f8).m_ptr),
            self->field_5d4) &&
        self->field_9e0 > 1)
        visible = true;
    else
        visible = false;
    Unk_239a418_Ref2<Unk_2447cf0_Parts> parts(self->Unk_Parts2());
    Unk_Show(parts.m_ptr, 0x26cb1bd880b82f8d, visible);
    Unk_Show(parts.m_ptr, 0xcfff05d3b86e14a6, visible);
}

// 0x7101525bb0: shows a form of the species.
void Unk_1525bb0(void* a0) {
    Unk_2447cf0* self = static_cast<Unk_2447cf0*>(a0);
    Unk_2432ae0* dex = Unk_Dex();
    bool registered = Unk_1379a10(reinterpret_cast<u64>(dex), self->field_5d4);
    Unk_2447cf0_Form* form = &self->field_5e0[self->field_9e2];
    Unk_239a418_Ref2<Unk_2447cf0_Parts> parts(self->Unk_Parts2());
    Unk_23f4760* anime = &self->field_100;
    Unk_239a418_Ref2<Unk_239a418> message(parts.m_ptr->field_2e0);
    u32 font = Unk_7c2af0(dex->Unk_1379f20(), false);
    u32 value = form->field_0_0;
    u32 l0 = 0;
    Unk_1379600(self->field_5d4, &value, &l0);
    Unk_76bc60(self->field_5d4, value);
    Unk_15277e0(self, form, registered);
    Unk_Show(parts.m_ptr, 0x2bf8add26724f9f8, true);
    Unk_Show(parts.m_ptr, 0x2bf8aed26724fbab, true);
    if (form->field_0_30)
        Unk_e83930(anime, 0xc2e147efb1d78465, 0.0f);
    else
        Unk_e83930(anime, 0xc2e147efb1d78465, 2.0f);
    if (form->field_0_31)
        Unk_e83930(anime, 0xe56c8eb55bbdd85c, 1.0f);
    else
        Unk_e83930(anime, 0xe56c8eb55bbdd85c, 2.0f);
    Unk_Show(parts.m_ptr, 0x84a74878a6ce95d1, form->field_0_29);
    Unk_1526de0(self);
    Unk_1526f10(self);
    if (registered) {
        if (form->field_0_28 && !dex->Unk_1379f90(self->field_5d4)) {
            Unk_e83930(anime, 0x9add3822ad5ae28f, 1.0f);
            Unk_1525140(self, 0, 0x5340cfb9b2b979ff, 0xb48022dc42d6c945, font);
            Unk_1525140(self, 0, 0xc4c401e689597bc2, 0x77e10440431f12bc, font);
            Unk_Show(parts.m_ptr, 0xf8ec3e882df3e43b, false);
            Unk_1525140(self, 2, 0xc92346f6ec2a7e16, 0x6125cd31496a4a10, font);
            return;
        }
        Unk_1527130(self, value, form->field_0_28);
        Unk_15272e0(self, value, form->field_0_28);
        Unk_1527400(self, value, form->field_0_28);
        Unk_1526710(self, self->field_5d4, value, form->field_0_28);
        Unk_Show(parts.m_ptr, 0xf8ec3e882df3e43b, true);
        Unk_1527520(self, value);
        return;
    }
    Unk_e83930(anime, 0x9add3822ad5ae28f, 1.0f);
    Unk_1525140(self, 0, 0x5340cfb9b2b979ff, 0xb48022dc42d6c945, font);
    Unk_1525140(self, 0, 0xc4c401e689597bc2, 0x77e10440431f12bc, font);
    Unk_Show(parts.m_ptr, 0xf8ec3e882df3e43b, false);
    Unk_1525140(self, 2, 0xc92346f6ec2a7e16, 0x6125cd31496a4a10, font);
}

// The languages, in the order each lists them.
extern const u32 Unk_1f36718[][9] __attribute__((visibility("hidden")));

// 0x7101526010: lists the languages the species is registered in.
void Unk_1526010(void* a0) {
    Unk_2447cf0* self = static_cast<Unk_2447cf0*>(a0);
    Unk_2432ae0* dex = Unk_Dex();
    s64 language = static_cast<s32>(Unk_7c2b60(Unk_24ba5d8));
    u32 count = 0;
    if (Unk_1379a10(reinterpret_cast<u64>(dex), self->field_5d4)) {
        for (s32 i = 0; i < 9; ++i) {
            u32 id = Unk_1f36718[language][i];
            if (!dex->Unk_1379df0(self->field_5d4, id))
                continue;
            self->Unk_SetLanguage(count, id);
            ++count;
        }
    }
    for (; count < 9; ++count)
        self->field_9e4[count] = -1;
}

// A language: its font, and the kind of text its comments are.
struct Unk_1f36880_Style {
    u32 field_0;
    u32 field_4;
    u32 field_8;
};
static const Unk_1f36880_Style Unk_1f36880_Table[9] = {
    {1, 0, 5},  {2, 2, 6},  {3, 3, 7},  {4, 4, 8},   {5, 5, 9},
    {7, 6, 10}, {8, 7, 11}, {9, 8, 12}, {10, 9, 13},
};
inline bool Unk_Style(u32 language, u32* font, u32* kind) {
    for (s32 i = 0; i < 9; ++i) {
        if (Unk_1f36880_Table[i].field_0 == language) {
            if (language == 1 && Unk_7c2280() == 1)
                *font = 10;
            else
                *font = Unk_1f36880_Table[i].field_4;
            *kind = Unk_1f36880_Table[i].field_8;
            return true;
        }
    }
    return false;
}

// 0x7101526710: the comment, in the language shown.
void Unk_1526710(void* a0, u32 species, u16 form, bool all) {
    Unk_2447cf0* self = static_cast<Unk_2447cf0*>(a0);
    u32 language = Unk_239a418_Ref2<Unk_2432ae0>(Unk_24ba4e0->field_1f8).m_ptr->Unk_1379f20();
    u32 kind = 6;
    u32 font = 2;
    if (!Unk_Style(language, &font, &kind)) {
        language = self->field_9e4[0];
        Unk_Style(language, &font, &kind);
    }
    for (s32 i = 0; i < 9; ++i) {
        if (language == self->field_9e4[i]) {
            Unk_e83930(&self->field_100, 0x4dcb3e9ba255a2e1, static_cast<f32>(i));
            break;
        }
    }
    char label[0x40];
    if (all)
        snprintf(label, sizeof(label),
                 PKMN_SW_SH("ZKN_COMMENT_A_%03d_999", "ZKN_COMMENT_B_%03d_999"), species);
    else
        snprintf(label, sizeof(label),
                 PKMN_SW_SH("ZKN_COMMENT_A_%03d_%03d", "ZKN_COMMENT_B_%03d_%03d"), self->field_5d4,
                 form);
    Unk_1525140(self, kind, Unk_Hash(label), 0xf8ec3e882df3e43b, font);
}

inline void Unk_ShowForm(Unk_2447cf0* self, Unk_2432ae0* dex, u32 form, bool all) {
    char label[0x40];
    if (all)
        Unk_12fa420(label, sizeof(label), self->field_5d4, form, 2);
    else
        Unk_12fa420(label, sizeof(label), self->field_5d4, form, 0);
    Unk_1525140(self, 1, Unk_Hash(label), 0x6ba121980fde25e4,
                Unk_7c2af0(dex->Unk_1379f20(), false));
}

// 0x7101527130: the form's name.
void Unk_1527130(void* a0, u32 form, bool all) {
    Unk_2447cf0* self = static_cast<Unk_2447cf0*>(a0);
    Unk_ShowForm(self, Unk_Dex(), form, all);
    Unk_23f4760* anime = &self->field_100;
    Unk_239a418_Ref2<Unk_2447cf0_Parts> parts(self->Unk_Parts2());
    if (Unk_67bdc0_getField7a(reinterpret_cast<const Unk_67bdc0*>(
            Unk_239a418_Ref2<Unk_239a418>(parts.m_ptr->field_2e8).m_ptr)) == 0)
        Unk_e83930(anime, 0x9add3822ad5ae28f, 1.0f);
    else
        Unk_e83930(anime, 0x9add3822ad5ae28f, 0.0f);
}

inline bool Unk_2447cf0::Unk_IsRegistered(s32 index) const {
    return field_5d8[index] != 0 && Unk_Dex()->Unk_1379b90(field_5d8[index]);
}

void Unk_1379150(Unk_2432ae0* dex, u16 species);
void Unk_1524940(void* view);
void Unk_1524fd0(void* view);

// 0x7101524420: shows the next species.
void Unk_1524420(void* a0, u32 step) {
    Unk_2447cf0* self = static_cast<Unk_2447cf0*>(a0);
    Unk_2432ae0* dex = Unk_Dex();
    self->field_5d4 = self->Unk_NextOrSame(step);
    Unk_1379150(dex, self->field_5d4);
    Unk_1524940(self);
    Unk_1524fd0(self);
    Unk_23f4760* anime = &self->field_100;
    if (step == 1) {
        Unk_Stop(anime, 0x83907095cc3061ca);
        Unk_Play(anime, 0x961cc3cb726e75ab);
    } else if (step == static_cast<u32>(-1)) {
        Unk_Stop(anime, 0x961cc3cb726e75ab);
        Unk_Play(anime, 0x83907095cc3061ca);
    }
}

bool Unk_13794f0(Unk_2432ae0* dex, u32 species, u32* sex, u8* arg3, u16* form, u32* arg5, u8* arg6);
void Unk_1525340(void* view);
void Unk_1526270(void* view);
void Unk_1526a80(void* view);
void Unk_1526ba0(void* view);
void Unk_1527620(void* view);

// 0x7101524fd0: shows the species: its language, and the parts of its page.
void Unk_1524fd0(void* a0) {
    Unk_2447cf0* self = static_cast<Unk_2447cf0*>(a0);
    Unk_2432ae0* dex = Unk_Dex();
    u32 sex = 0;
    u8 value18 = 0;
    u16 form = 0;
    u32 value10 = 0;
    u8 valuec = 0;
    Unk_1527620(self);
    if (!Unk_13794f0(dex, self->field_5d4, &sex, &value18, &form, &value10, &valuec))
        return;
    Unk_1526010(self);
    u32 language = dex->Unk_1379f20();
    if (!self->field_a24) {
        language = Unk_7c2280();
    } else if (!dex->Unk_1379df0(self->field_5d4, language)) {
        language = self->field_9e4[0];
        if (language == static_cast<u32>(-1))
            language = Unk_7c2280();
    }
    dex->Unk_1379f10(language);
    Unk_1526270(self);
    Unk_23f4760* anime = &self->field_100;
    if (Unk_1379a10(reinterpret_cast<u64>(dex), self->field_5d4))
        Unk_e83930(anime, 0xad2c35f5bc8b67cb, 2.0f);
    else
        Unk_e83930(anime, 0xad2c35f5bc8b67cb, 1.0f);
    Unk_1525340(self);
    Unk_1526a80(self);
    Unk_1526ba0(self);
    Unk_1525bb0(self);
}

// 0x7101527620: the arrows between the species, when another is registered.
void Unk_1527620(void* a0) {
    Unk_2447cf0* self = static_cast<Unk_2447cf0*>(a0);
    u32 next = self->Unk_Next(1);
    bool visible = next != 0 && next != self->field_5d4;
    Unk_239a418_Ref2<Unk_2447cf0_Parts> parts(self->Unk_Parts2());
    Unk_Show(parts.m_ptr, 0x6fbc96207084c82d, visible);
    Unk_Show(parts.m_ptr, 0x13c3a7e13a01ee46, visible);
}

inline void Unk_SetPicture(void* picture,
                           Unk_12f9ef0_Info* pokemon,
                           Unk_242be70_Callable callable) {
    Unk_14bc060(picture, pokemon, 0, &callable);
}

// 0x71015277e0: the picture of a form.
void Unk_15277e0(void* a0, void* a1, bool a2) {
    Unk_2447cf0* self = static_cast<Unk_2447cf0*>(a0);
    const Unk_2447cf0_Form* form = static_cast<const Unk_2447cf0_Form*>(a1);
    Unk_23f4760* anime = &self->field_100;
    void* picture = self->Unk_Picture();
    Unk_12f9ef0_Info pokemon;
    pokemon.field_0 = self->field_5d4;
    u32 l1 = 0;
    {
        u32 value = form->field_0_0;
        Unk_1379600(self->field_5d4, &value, &l1);
        pokemon.field_4 = value;
    }
    pokemon.field_18 = l1;
    if (form->field_0_31)
        pokemon.field_8 = 1;
    else if (form->field_0_30)
        pokemon.field_8 = 0;
    else
        pokemon.field_8 = 2;
    pokemon.field_c = form->field_0_29;
    if (form->field_0_28)
        pokemon.field_14 = 2;
    Unk_SetPicture(picture, &pokemon, Unk_242be70_Callable());
    if (a2) {
        Unk_e83850_call(reinterpret_cast<Unk_e83850*>(anime),
                        &Unk_Temporary(static_cast<u64>(0x7a1918aef38f80f)));
        Unk_e83430_call(reinterpret_cast<Unk_e83430*>(anime),
                        &Unk_Temporary(static_cast<u64>(0xc36cd4363a0faba9)));
    } else {
        Unk_e83850_call(reinterpret_cast<Unk_e83850*>(anime),
                        &Unk_Temporary(static_cast<u64>(0xc36cd4363a0faba9)));
        Unk_e83430_call(reinterpret_cast<Unk_e83430*>(anime),
                        &Unk_Temporary(static_cast<u64>(0x7a1918aef38f80f)));
    }
}

// 0x7101527a40
void Unk_2447cf0::Unk_1527a40(u32 value) {
    Unk_Stop(&field_100, 0xb026c2528145f9ca);
    if (value) {
        Unk_Play(&field_100, 0x85b2b5a2cccd2b64);
    } else {
        Unk_Stop(&field_100, 0x4bbecb18529ab9a);
        Unk_Play(&field_100, 0x60e30a9410bb7ac7);
    }
    field_a08 = value;
}
