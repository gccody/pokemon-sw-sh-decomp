// Scope: common
//
// A view of a Pokemon's profile (Unk_242d978): the pictures and the texts of the Pokemon that it
// shows. Placeholder names: rename once the classes are known.
#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_12769d0.h"
#include "unsorted/Unk_12adc20.h"

struct Unk_765dd0;
struct Unk_767810;
struct Unk_769240;
struct Unk_17919c0;
struct Unk_2432540 {
    bool Unk_136b5e0(void* pokemon);
};

// What it shows.
struct Unk_12dbb00_List {
    bool Unk_IsMore() const {
        if (!field_40 && (field_3c == 0 || field_4 >= field_3c))
            return false;
        return true;
    }

    u32 field_0;
    u32 field_4;
    u8 _8[0x34];
    u32 field_3c;
    bool field_40;
};
PKMN_OFFSET_ASSERT(Unk_12dbb00_List, field_3c, 0x3c);

struct Unk_12dbb00_Layout : Unk_239a418 {
    static Unk_239a418_Type* Unk_GetType();
    u8 _60[0x2e0 - 0x60];
    Unk_239a418_Ref<Unk_239a418> field_2e0;
    Unk_239a418_Ref<Unk_239a418> field_2e8;
};
PKMN_OFFSET_ASSERT(Unk_12dbb00_Layout, field_2e0, 0x2e0);

struct Unk_12dbb00_Owner {
    u8 _0[0xb0];
    u64 field_b0;
};
struct Unk_12dbb00_Resource : Unk_239a418 {
    static Unk_239a418_Type* Unk_GetType();
    Unk_239a418_Ref<Unk_239a418> field_60;
};
PKMN_OFFSET_ASSERT(Unk_12dbb00_Resource, field_60, 0x60);

struct Unk_12dbb00_Part {
    u8 _0[0x58];
    u8 field_58_0 : 1;
};
Unk_239a418_Ref<Unk_12dbb00_Resource> Unk_e7eb10(u64 owner, u32 id);
void* Unk_12d2130(void* list);
u32 Unk_763380(void* pokemon, u32 id);
bool Unk_767950(void* pokemon, u32 value);
u32 Unk_762fe0_call(const Unk_765dd0* pokemon);
u32 Unk_767810_call(const Unk_767810* pokemon);
bool Unk_769240_call(const Unk_769240* pokemon);
bool Unk_12feb10(u8 version);
void Unk_67d450(Unk_239a418* target, u64* hash, Unk_239a418* object);
struct Unk_14abe00_Parts;
void Unk_14ac370(Unk_14abe00_Parts* parts, u64 key, u32 kind);
struct Unk_7670b0;
u32 Unk_7670b0_call(const Unk_7670b0* pokemon);
u8 Unk_1303430(void* pokemon);
void Unk_17919c0_set(Unk_17919c0* self);
void* Unk_8efdd0(void* parts, void* key);
void Unk_1315b90(void* self, u32 index, u32 number, u32 width, u32 arg4, u32 arg5);
struct Unk_23a0e68;
void Unk_13133a0(void* self, u32 index, Unk_23a0e68& text, u32 arg3, u32 arg4);
void Unk_12fe780(Unk_239a418_Ref<Unk_239a418> values, u32 index, u32 place);
Unk_239a418_Ref<Unk_239a418> Unk_12fe870(u32 version, void* arg);

inline bool Unk_IsEgg(void* pokemon) {
    return Unk_769240_call(static_cast<const Unk_769240*>(pokemon));
}
inline bool Unk_IsOld(u32 version) {
    return version < 0x2c;
}
struct Unk_12dbb00_View {
    Unk_12dbb00_Part* Unk_Find(u64 key) {
        return reinterpret_cast<Unk_12dbb00_Part*>(
            Unk_14aad40(reinterpret_cast<const Unk_14aaec0_Parts*>(field_1b0.m_ptr), key));
    }
    void Unk_Play(const char* name) { Unk_e833a0(reinterpret_cast<Unk_23f4760*>(this), name); }

    u8 _0[0x1b0];
    Unk_239a418_Ref<Unk_12dbb00_Layout> field_1b0;
};
struct Unk_12dbb00_Self {
    // Whether a Pokemon came by a trade, hatched or as an egg.
    bool Unk_IsTraded(void* pokemon) {
        u32 place = Unk_763380(pokemon, 7);
        bool egg = Unk_IsEgg(pokemon);
        return place == 30018 && !egg;
    }
    bool Unk_IsTradedEgg(void* pokemon) {
        u32 place = Unk_763380(pokemon, 7);
        bool egg = Unk_IsEgg(pokemon);
        return egg && place == 30018;
    }
    void* Unk_Pokemon() { return Unk_12d2130(field_5d8); }
    Unk_239a418_Ref<Unk_239a418> Unk_Values() {
        Unk_239a418_Ref<Unk_12dbb00_Layout> layout = field_100.field_1b0;
        return layout.m_ptr->field_2e0;
    }
    Unk_239a418_Ref<Unk_239a418> Unk_Text() {
        Unk_239a418_Ref<Unk_12dbb00_Layout> layout = field_100.field_1b0;
        return layout.m_ptr->field_2e8;
    }
    Unk_239a418_Ref<Unk_239a418> Unk_Texts() {
        return Unk_e7eb10(field_60->field_b0, 4).m_ptr->field_60;
    }

    u64 field_0;
    void* field_8;
    u8 _10[0x50];
    Unk_12dbb00_Owner* field_60;
    u8 _68[0x98];
    Unk_12dbb00_View field_100;
    u8 _2b8[0x5cb - 0x2b8];
    bool field_5cb;
    bool field_5cc;
    Unk_239a418_Ref<Unk_239a418> field_5d0;
    Unk_12dbb00_List* field_5d8;
};
PKMN_OFFSET_ASSERT(Unk_12dbb00_Self, field_5d8, 0x5d8);

struct Unk_24ba5a8_Data_90 : Unk_239a418 {
    static Unk_239a418_Type* Unk_GetType();
    Unk_239a418_Ref<Unk_239a418>& f58() {
        return *reinterpret_cast<Unk_239a418_Ref<Unk_239a418>*>(reinterpret_cast<u8*>(this) + 0x58);
    }
};
struct Unk_24ba5a8_Data {
    u8 _0[0x90];
    Unk_239a418_Ref<Unk_24ba5a8_Data_90> field_90;
};
extern Unk_24ba5a8_Data* Unk_24ba5a8;
struct Unk_24ba4e0_Data {
    u8 _0[0x1e8];
    Unk_239a418_Ref<Unk_239a418> field_1e8;
};
extern Unk_24ba4e0_Data* Unk_24ba4e0;
inline bool Unk_IsMine(Unk_24ba4e0_Data* data, void* pokemon) {
    Unk_239a418_Ref<Unk_239a418> save(data->field_1e8.m_ptr);
    return reinterpret_cast<Unk_2432540*>(save.m_ptr)->Unk_136b5e0(pokemon);
}

void Unk_12dc310(void* a0, u64 text, u64 part, Unk_239a418_Ref<Unk_239a418> texts);
void Unk_12dbf90(void* a0);
void Unk_12dc5f0(void* a0, u64 part, u32 kind);
void Unk_12dbdc0(void* a0);
u32 Unk_12dc420(void* a0, void* pokemon);

// 0x71012dba70
void Unk_12dba70(void* a0) {
    Unk_12dbb00_Self* self = static_cast<Unk_12dbb00_Self*>(a0);
    if (self->field_5cc)
        return;
    self->field_5cb = false;
    self->field_5cc = true;
    self->field_100.Unk_Find(0x40a8bc4b5ca60901)->field_58_0 = false;
    self->field_100.Unk_Find(0xe78f040243e108a0)->field_58_0 = false;
}

// 0x71012dbb00
void Unk_12dbb00(void* a0) {
    Unk_12dbb00_Self* self = static_cast<Unk_12dbb00_Self*>(a0);
    Unk_239a418_Ref<Unk_24ba5a8_Data_90> scene = Unk_24ba5a8->field_90;
    Unk_239a418_Ref<Unk_239a418> object = scene.m_ptr->f58();
    void* pokemon = self->Unk_Pokemon();
    Unk_12dbb00_View* view = &self->field_100;
    Unk_12dbb00_Part* part = view->Unk_Find(0x69a7b044599f7c97);
    part->field_58_0 = self->field_5d8->Unk_IsMore();
    Unk_12dbb00_Part* part2 = view->Unk_Find(0xc339f74ef26bad3b);
    part2->field_58_0 = self->field_5d8->Unk_IsMore();
    if (Unk_767950(pokemon, 2)) {
        view->Unk_Find(0xe78f040243e108a0)->field_58_0 = true;
        view->Unk_Play("anime_tnote_egg");
        void* egg = self->Unk_Pokemon();
        Unk_24ba4e0_Data* data = Unk_24ba4e0;
        bool hatched = Unk_IsEgg(egg);
        bool mine = Unk_IsMine(data, egg);
        Unk_12dc5f0(self, 0xc339f74ef26bad3b,
                    !hatched ? (mine ? 0x14 : 0x15) : (mine ? 0x16 : 0x17));
        Unk_12dbdc0(self);
    } else {
        Unk_12dbf90(self);
        Unk_12dc5f0(self, 0x69a7b044599f7c97, Unk_12dc420(self, self->Unk_Pokemon()));
        view->Unk_Play("anime_tnote_poke");
    }
    u64 key = 0xaa9746b0d29093b6;
    Unk_17919c0_set(static_cast<Unk_17919c0*>(Unk_8efdd0(self->field_100.field_1b0.m_ptr, &key)));
}

// The names of texts for values up to a limit.
struct Unk_242d938_Entry {
    u32 field_0;
    u64 field_8;
};
extern const Unk_242d938_Entry Unk_242d938[4];
// 0x71012dbdc0
void Unk_12dbdc0(void* a0) {
    Unk_12dbb00_Self* self = static_cast<Unk_12dbb00_Self*>(a0);
    Unk_239a418_Ref<Unk_24ba5a8_Data_90> scene = Unk_24ba5a8->field_90;
    Unk_239a418_Ref<Unk_239a418> object = scene.m_ptr->f58();
    void* pokemon = self->Unk_Pokemon();
    Unk_239a418_Ref<Unk_239a418> texts = self->Unk_Texts();
    u32 value = Unk_767810_call(static_cast<const Unk_767810*>(pokemon));
    u64 text = Unk_242d938[3].field_8;
    for (u64 i = 0; i < 4; ++i) {
        if (value <= Unk_242d938[i].field_0) {
            text = Unk_242d938[i].field_8;
            break;
        }
    }
    Unk_12dc310(self, text, 0x36ed694f8cd1a33d, Unk_239a418_Ref<Unk_239a418>(texts.m_ptr));
}

extern const u64 Unk_1f31ef0[] __attribute__((visibility("hidden")));
extern const u64 Unk_1f31fb8[] __attribute__((visibility("hidden")));

// 0x71012dbf90
void Unk_12dbf90(void* a0) {
    Unk_12dbb00_Self* self = static_cast<Unk_12dbb00_Self*>(a0);
    Unk_239a418_Ref<Unk_24ba5a8_Data_90> scene = Unk_24ba5a8->field_90;
    Unk_239a418_Ref<Unk_239a418> object = scene.m_ptr->f58();
    void* pokemon = self->Unk_Pokemon();
    Unk_239a418_Ref<Unk_239a418> texts = self->Unk_Texts();
    Unk_12dc310(self, Unk_1f31ef0[Unk_7670b0_call(static_cast<const Unk_7670b0*>(pokemon))],
                0x6232ebcd6265dcfd, Unk_239a418_Ref<Unk_239a418>(texts.m_ptr));
    Unk_12dc310(self, Unk_1f31fb8[Unk_1303430(pokemon)], 0xfe70b5e1afc1d741,
                Unk_239a418_Ref<Unk_239a418>(texts.m_ptr));
}

// 0x71012dc1a0
void Unk_12dc1a0(void* a0, u32 kind) {
    Unk_12dbb00_Self* self = static_cast<Unk_12dbb00_Self*>(a0);
    if (kind == 0 || kind == 2)
        self->field_100.Unk_Find(0x40a8bc4b5ca60901)->field_58_0 = true;
}

// Shows a text of a file in a part.
// 0x71012dc310
void Unk_12dc310(void* a0, u64 text, u64 part, Unk_239a418_Ref<Unk_239a418> texts) {
    Unk_12dbb00_Self* self = static_cast<Unk_12dbb00_Self*>(a0);
    Unk_239a418* target = texts.m_ptr;
    {
        Unk_239a418_Ref<Unk_12dbb00_Layout> layout = self->field_100.field_1b0;
        Unk_239a418_Ref<Unk_239a418> object(layout.m_ptr->field_2e8.m_ptr);
        Unk_67d450(target, &text, object.m_ptr);
    }
    Unk_14ac370(reinterpret_cast<Unk_14abe00_Parts*>(
                    Unk_239a418_Ref<Unk_12dbb00_Layout>(self->field_100.field_1b0.m_ptr).m_ptr),
                reinterpret_cast<u64>(&part), 10);
}

// Which text tells where a Pokemon comes from.
// NON_MATCHING: the original selects the first two pairs of values apart (two csel); here they
// share one.
// 0x71012dc420
u32 Unk_12dc420(void* a0, void* pokemon) {
    Unk_24ba4e0_Data* data = Unk_24ba4e0;
    u32 egg_place = Unk_763380(pokemon, 3);
    u32 place = Unk_763380(pokemon, 7);
    bool egg = Unk_IsEgg(pokemon);
    bool mine = Unk_IsMine(data, pokemon);
    u32 version = Unk_762fe0_call(static_cast<const Unk_765dd0*>(pokemon));
    Unk_12dbb00_Self* self = static_cast<Unk_12dbb00_Self*>(a0);
    u32 kind;
    bool look = false;
    if (Unk_12feb10(version)) {
        kind = egg ? 0x12 : 0x10;
    } else {
        if (!(version < 0x2c)) {
            if (egg) {
                if (place != 30018)
                    kind = egg_place == 0 ? 8 : 10;
                else
                    look = true;
            } else if (egg_place != 0) {
                kind = egg_place <= 60000 ? 4 : 6;
            } else if (place == 30002) {
                kind = 2;
            } else if (place == 30018) {
                look = true;
            } else {
                kind = 0;
            }
            if (look)
                kind = self->Unk_IsTraded(pokemon)      ? 0xc
                       : self->Unk_IsTradedEgg(pokemon) ? 0xe
                                                        : 0x18;
        } else {
            kind = egg ? 0xe : 0xc;
        }
    }
    return kind | !mine;
}

extern const u64 Unk_1f320a8[] __attribute__((visibility("hidden")));

// 0x71012dc5f0
void Unk_12dc5f0(void* a0, u64 part, u32 kind) {
    Unk_12dbb00_Self* self = static_cast<Unk_12dbb00_Self*>(a0);
    void* pokemon = self->Unk_Pokemon();
    Unk_239a418_Ref<Unk_239a418> texts = self->Unk_Texts();
    u32 place = Unk_763380(pokemon, 7);
    Unk_239a418_Ref<Unk_239a418> values = self->Unk_Values();
    Unk_1315b90(values.m_ptr, 0, Unk_763380(pokemon, 4) % 100, 2, 2, 1);
    Unk_1315b90(values.m_ptr, 1, Unk_763380(pokemon, 5), 2, 2, 1);
    Unk_1315b90(values.m_ptr, 2, Unk_763380(pokemon, 6), 2, 2, 1);
    Unk_1315b90(values.m_ptr, 3, Unk_763380(pokemon, 9), 3, 0, 1);
    Unk_12fe780(Unk_239a418_Ref<Unk_239a418>(values.m_ptr), 4, place);
    Unk_1315b90(values.m_ptr, 5, Unk_763380(pokemon, 0) % 100, 2, 2, 1);
    Unk_1315b90(values.m_ptr, 6, Unk_763380(pokemon, 1), 2, 2, 1);
    Unk_1315b90(values.m_ptr, 7, Unk_763380(pokemon, 2), 2, 2, 1);
    u32 version = Unk_762fe0_call(static_cast<const Unk_765dd0*>(pokemon));
    if (self->Unk_IsTraded(pokemon) || self->Unk_IsTradedEgg(pokemon)) {
        Unk_12fe780(Unk_239a418_Ref<Unk_239a418>(values.m_ptr), 8, place);
    } else if (Unk_IsOld(version) || Unk_12feb10(version)) {
        Unk_13133a0(values.m_ptr, 8,
                    *reinterpret_cast<Unk_23a0e68*>(Unk_12fe870(version, self->field_8).m_ptr), 0,
                    0);
    } else {
        u32 egg_place = Unk_763380(pokemon, 3);
        Unk_12fe780(Unk_239a418_Ref<Unk_239a418>(values.m_ptr), 8, egg_place);
    }
    Unk_12dc310(self, Unk_1f320a8[kind], part, Unk_239a418_Ref<Unk_239a418>(texts.m_ptr));
}
