#pragma once
// Unk_2419550 (vtable 0x7102419560), an object of Pokemon Camp on
// Unk_27d8f98 (src/unsorted/Unk_1163f80_Bases.h): it plays a Pokemon's
// voices with its motions. Three tables, unordered_maps keyed by a hash, give
// the voice (`PMxxx_yy`) of a sound (`@Play_Camp_*`, `@Play_UI_Emotional_*`)
// or of a motion (`kw*`, `ba*`), and the motions a sound goes with; the three
// functions that fill them (0x710112a570, 0x710112b6e0, 0x710112c850)
// register a different set each, by species and form. Placeholder names:
// rename once the classes are known.
#include <cstring>
#include <initializer_list>

#include <types.h>

#include "unsorted/Unk_112dd40.h"
#include "unsorted/Unk_1163f80_Bases.h"
#include "unsorted/Unk_2771620.h"
#include "unsorted/Unk_793990.h"
#include "unsorted/Unk_d0c0.h"

// A sound's name, the key: the same with one more field, always 0 here.
struct Unk_112d870_Key {
    template <size_t N>
    constexpr Unk_112d870_Key(const char (&str)[N])
        : hash(Unk_112dd40_Hash(str)), str(str), len(N - 1), field_18(0) {}

    u64 hash;
    const char* str;
    u64 len;
    u64 field_18;
};
PKMN_SIZE_ASSERT(Unk_112d870_Key, 0x20);

// A hash, copied by a constructor of its own.
struct Unk_112e110_Hash {
    Unk_112e110_Hash() : value(0) {}
    Unk_112e110_Hash(const Unk_112e110_Hash& other) : value(other.value) {}

    u64 value;
};

// A voice and the hashes of up to 8 motions.
struct Unk_112e110 {
    explicit Unk_112e110(const Unk_112dd40& voice) : voice(voice) {}

    Unk_112e110_Hash motions[8];
    Unk_112dd40 voice;
};
PKMN_OFFSET_ASSERT(Unk_112e110, voice, 0x40);
PKMN_SIZE_ASSERT(Unk_112e110, 0x58);

// A voice as a name in static data: the camp's voices are passed to
// Unk_5cfad0_Literal::Unk_5cfad0 (the two have one layout).
inline const Unk_5cfad0_Literal& Unk_112dd40_AsLiteral(const Unk_112dd40& voice) {
    return reinterpret_cast<const Unk_5cfad0_Literal&>(voice);
}

// A name's assignments, which src/unsorted/Unk_d0c0.h doesn't declare: the
// hash, the characters and their count, then the string object the way a
// reference takes one (Unk_239a418_Ref's operator=). Copied, it's added to
// first and the old one dropped after; moved, the old one is dropped and the
// other's taken over.
inline void Unk_2419550_CopyName(Unk_5cfaf0_Name& to, const Unk_5cfaf0_Name& from) {
    to.field_0 = from.field_0;
    to.field_8 = from.field_8;
    to.field_10 = from.field_10;
    Unk_2399470* object = from.field_18;
    if (object)
        static_cast<Unk_239a4f8*>(object)->vf3();
    Unk_2399470* old = to.field_18;
    to.field_18 = object;
    if (old)
        static_cast<Unk_239a4f8*>(old)->vf4();
}

// `name = Unk_5cfaf0_Name(str)` for characters formatted at run time: their
// hash and count (strlen), and no string object.
inline void Unk_2419550_SetName(Unk_5cfaf0_Name& name, const char* str) {
    size_t len = strlen(str);
    name.field_0 = Unk_5cfaf0_Name::Hash(str);
    name.field_8 = str;
    name.field_10 = len;
    Unk_2399470* object = nullptr;
    if (name.field_18) {
        static_cast<Unk_239a4f8*>(name.field_18)->vf4();
        name.field_18 = nullptr;
    }
    name.field_18 = object;
}

// The handle's slot 2 (Unk_793f30, src/unsorted/Unk_793d10.cpp, written
// there over pointers): plays `name` from the bank `bank`. Its callers here
// pass the name as a temporary, gone before their next statement.
bool Unk_793f30(Unk_23a8158* self, const Unk_5cfaf0_Name* name, const Unk_5cfaf0_Name* other);

inline bool Unk_2419550_Play(Unk_23a8158* handle,
                             const Unk_5cfaf0_Name& bank,
                             const Unk_5cfaf0_Name& name) {
    return Unk_793f30(handle, &bank, &name);
}

// The motion a model plays (Unk_59b250 gives the first of its list, +0x1d0),
// and the motion's name (Unk_5b9220: an empty one without a motion).
struct Unk_59b250_Model;
struct Unk_5b9220_Motion {
    void* field_0;
};
PKMN_SIZE_ASSERT(Unk_5b9220_Motion, 0x8);

Unk_5b9220_Motion Unk_59b250(Unk_59b250_Model* model);
const Unk_5cfaf0_Name& Unk_5b9220(const Unk_5b9220_Motion& motion);

// What +0xb0 points to: through +0xc0, the handle the voices play on (+0x78).
struct Unk_2419550_Voice {
    u8 _0[0x78];
    Unk_23a8158* field_78;
};
PKMN_OFFSET_ASSERT(Unk_2419550_Voice, field_78, 0x78);

struct Unk_2419550_Owner {
    u8 _0[0xc0];
    Unk_2419550_Voice* field_c0;
};
PKMN_OFFSET_ASSERT(Unk_2419550_Owner, field_c0, 0xc0);

// The Pokemon (+0xa0): its species and form (src/unsorted/leaf/Unk_7626f0.cpp,
// placeholder types there).
struct Unk_762930;
struct Unk_762940;
u32 Unk_762930_call(const Unk_762930* self);
u16 Unk_762940_call(const Unk_762940* self);

// The table entries: a voice of a sound or a motion, and a voice and its
// motions of a sound.
using Unk_2419550_Voices = Unk_2771620_Map<u64, Unk_112dd40>;
using Unk_2419550_Motions = Unk_2771620_Map<u64, Unk_112e110>;

// The object's model (+0xa8), owner (+0xb0) and Pokemon (+0xa0); the motion
// it last saw (+0x80); the names of its voice bank (`PMxxxVC`, +0x138) and of
// the Pokemon's own sound (`Play_PV_xxx_yy_00`, +0x158) with their
// characters (+0xb8, +0xf8); the three tables; and the voice and motions of
// the sound playing (+0x280).
// claims Unk_2419550
class Unk_2419550 : public Unk_27d8f98 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_27d8f98::Unk_GetType());
        return &type;
    }

    Unk_2419550();
    ~Unk_2419550() override;
    const Unk_239a418_Type* vf_type() override;
    void vf15(const Unk_23c1b18_Context& context) override;

    Unk_5cfaf0_Name field_80 = "";
    Unk_239a418_Ref<Unk_239a418> field_a0;
    Unk_59b250_Model* field_a8 = nullptr;
    Unk_2419550_Owner* field_b0 = nullptr;
    char field_b8[0x40] = {};
    char field_f8[0x40] = {};
    Unk_5cfaf0_Name field_138 = "";
    Unk_5cfaf0_Name field_158 = "";
    Unk_2419550_Voices field_178{Unk_2419550_Voices::allocator_type(field_8)};
    Unk_2419550_Voices field_1d0{Unk_2419550_Voices::allocator_type(field_8)};
    Unk_2419550_Motions field_228{Unk_2419550_Motions::allocator_type(field_8)};
    Unk_112e110 field_280{""};
};
PKMN_OFFSET_ASSERT(Unk_2419550, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_2419550, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_2419550, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_2419550, field_f8, 0xf8);
PKMN_OFFSET_ASSERT(Unk_2419550, field_138, 0x138);
PKMN_OFFSET_ASSERT(Unk_2419550, field_158, 0x158);
PKMN_OFFSET_ASSERT(Unk_2419550, field_178, 0x178);
PKMN_OFFSET_ASSERT(Unk_2419550, field_1d0, 0x1d0);
PKMN_OFFSET_ASSERT(Unk_2419550, field_228, 0x228);
PKMN_OFFSET_ASSERT(Unk_2419550, field_280, 0x280);
PKMN_SIZE_ASSERT(Unk_2419550, 0x2d8);
