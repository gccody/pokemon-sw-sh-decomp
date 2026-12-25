// Scope: common
//
// Fills in an information panel from what it shows: its two texts, then each
// of its lines (src/unsorted/Unk_14cec60.cpp); and shows one of its players,
// whose part's name is made of the panel's own. Placeholder names: rename once
// the classes are known.
#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_23d3240_Parts.h"
#include "unsorted/Unk_23f4660.h"

struct Unk_67be60;

class Unk_b6f8c0 {
public:
    void Unk_b6fa70(Unk_67be60* text) const;
};

// Placeholders: the signatures are what the calls pass.
void Unk_67be60_call(Unk_67be60* self, u64 arg);
void Unk_67bfa0(void* self);
void Unk_14ab0c0(u64 self, u64 key);
void Unk_14ab440(u64 self, u64 key, f32 frame);
void Unk_14cea80(void* self, void* text, u8 arg2, u8 arg3);
void Unk_14cec60(void* self, u32 arg);
void Unk_14cefc0(void* self, void* text, u8 arg2);
void Unk_14cf290(void* self, u8 arg);
void Unk_14cf610(void* self, u16 arg1, u8 arg2, u8 arg3);
void Unk_14cfa60(void* self, u16 arg1, u8 arg2);
void Unk_14cff70(void* self, u16 arg);
void Unk_14d0480(void* self, u32 arg);
void Unk_14d0980(void* self, u32 arg);
void Unk_14d0e80(void* self, u16 arg);
void Unk_14d1410(void* self, u32 arg1, void* parts);
void Unk_14d15b0(void* self, u32 index);
void Unk_14d1930(void* self, u64 arg);

namespace {

// Unk_23f4660_Name copied: onto an empty one, its references taken last. The
// first only counts when there are characters.
class Unk_14ce4c0_Name : public Unk_23f4660_Name {
public:
    Unk_14ce4c0_Name(const Unk_14ce4c0_Name& other) {
        field_8 = other.field_8;
        field_10 = other.field_10;
        field_18 = other.field_18;
        Unk_Hold(field_20, other.field_20);
        field_28 = other.field_28;
        if (other.field_18 != 0)
            Unk_Hold(field_0, other.field_0);
        else
            field_0 = other.field_0;
    }

private:
    static void Unk_Hold(Unk_239a418*& slot, Unk_239a418* ref) {
        if (ref)
            static_cast<Unk_239a458*>(ref)->vf4();
        slot = ref;
    }
};

struct Unk_14ce4c0_Item {
    u8 field_0;
    Unk_14ce4c0_Name field_8;
    u32 field_38;
    u8 _3c[0x4];
    u64 field_40;
    u64 field_48;
};
PKMN_SIZE_ASSERT(Unk_14ce4c0_Item, 0x50);
PKMN_OFFSET_ASSERT(Unk_14ce4c0_Item, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_14ce4c0_Item, field_38, 0x38);

struct Unk_14ce4c0_Object {
    u8 _0[0x58];
    bool field_58_0 : 1;
};

struct Unk_14ce1f0_Self {
    u8 _0[0x78];
    u64 field_78;
    Unk_23d3240_Parts field_80;
    u8 _e4[0xb58 - 0xe4];
    const Unk_14ce4c0_Item* field_b58;
    u8 _b60[0x17c8 - 0xb60];
    Unk_14ce4c0_Object* field_17c8;
    Unk_239a418* field_17d0;
    Unk_239a418* field_17d8;
};
PKMN_OFFSET_ASSERT(Unk_14ce1f0_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_14ce1f0_Self, field_b58, 0xb58);
PKMN_OFFSET_ASSERT(Unk_14ce1f0_Self, field_17c8, 0x17c8);
PKMN_OFFSET_ASSERT(Unk_14ce1f0_Self, field_17d0, 0x17d0);

// What the panel shows.
struct Unk_14ce1f0_Arg {
    u8 _0[0x1a];
    u8 field_1a;
    u8 field_1b;
    u32 field_1c;
    u16 field_20;
    u16 field_22;
    u8 _24;
    u8 field_25;
    u16 field_26;
    u32 field_28;
    u32 field_2c;
    u8 _30;
    u8 field_31;
    u8 _32[0x6];
    u8 field_38[0x138];
    u16 field_170;
    u8 field_172;
    u8 field_173;
    u8 _174[0x3f];
    u8 field_1b3;
};
PKMN_OFFSET_ASSERT(Unk_14ce1f0_Arg, field_31, 0x31);
PKMN_OFFSET_ASSERT(Unk_14ce1f0_Arg, field_1b3, 0x1b3);

// A counted object, passed by value.
template <class T>
inline void* Unk_ByValue(T value) {
    return &value;
}

// Plays an animation from a frame.
inline void Unk_Play(const Unk_14ce1f0_Self* self, const char* name, f32 frame) {
    u64 key = self->field_80.Anime(name);
    Unk_14ab0c0(self->field_78, reinterpret_cast<u64>(&key));
    Unk_14ab440(self->field_78, reinterpret_cast<u64>(&key), frame);
}

// A string of up to 99 characters.
struct Unk_14ce4c0_Text {
    char field_0[100];
};

// "<prefix>_<name>", or the name without a prefix.
inline Unk_14ce4c0_Text Unk_Join(const Unk_23d3240_Parts& parts, const char* name) {
    Unk_14ce4c0_Text text{};
    if (parts.field_0.field_0[0] != '\0')
        snprintf(text.field_0, sizeof(text.field_0), "%s_%s", parts.field_0.field_0, name);
    else
        snprintf(text.field_0, sizeof(text.field_0), "%s", name);
    return text;
}

inline Unk_23d3240_Parts Unk_Made(const char* prefix) {
    Unk_23d3240_Parts parts{};
    snprintf(parts.field_0.field_0, sizeof(parts.field_0.field_0), "%s", prefix);
    return parts;
}

// The parts of one of the panel's own.
inline void Unk_Show(Unk_14ce1f0_Self* self, u32 arg1, const char* name) {
    Unk_14ce4c0_Text prefix = Unk_Join(self->field_80, name);
    Unk_23d3240_Parts parts = Unk_Made(prefix.field_0);
    Unk_14d1410(self, arg1, Unk_ByValue(parts));
}

}  // namespace

// 0x71014ce1f0
void Unk_14ce1f0(void* a0, void* a1) {
    Unk_14ce1f0_Self* self = static_cast<Unk_14ce1f0_Self*>(a0);
    Unk_14ce1f0_Arg* arg = static_cast<Unk_14ce1f0_Arg*>(a1);
    Unk_67bfa0(self->field_17d0);
    Unk_67be60_call(reinterpret_cast<Unk_67be60*>(self->field_17d0), reinterpret_cast<u64>(arg));
    Unk_67bfa0(self->field_17d8);
    reinterpret_cast<const Unk_b6f8c0*>(arg->field_38)
        ->Unk_b6fa70(reinterpret_cast<Unk_67be60*>(self->field_17d8));
    Unk_14cea80(self, Unk_ByValue(Unk_239a418_Ref<Unk_239a418>(self->field_17d0)), arg->field_1a,
                arg->field_1b);
    Unk_14cec60(self, arg->field_1c);
    Unk_14cefc0(self, Unk_ByValue(Unk_239a418_Ref<Unk_239a418>(self->field_17d8)), arg->field_1b3);
    Unk_14cf290(self, arg->field_25);
    Unk_14cf610(self, arg->field_170, arg->field_172, arg->field_173);
    Unk_14cfa60(self, arg->field_20, arg->field_31);
    Unk_14cff70(self, arg->field_26);
    Unk_14d0480(self, arg->field_28);
    Unk_14d0980(self, arg->field_2c);
    Unk_14d0e80(self, arg->field_22);
    Unk_Play(self, "pattern_npc", 1.0f);
    Unk_Play(self, "pattern_prog", 0.0f);
}

// 0x71014ce4c0
void Unk_14ce4c0(void* a0, u32 a1) {
    Unk_14ce1f0_Self* self = static_cast<Unk_14ce1f0_Self*>(a0);
    Unk_14ce4c0_Item item(self->field_b58[static_cast<s32>(a1)]);
    Unk_14ce4c0_Text name{};
    strcpy(name.field_0, "T_playername_00");
    Unk_Show(self, item.field_38, name.field_0);
    self->field_17c8->field_58_0 = false;
}

// 0x71014ce6d0
void Unk_14ce6d0(void* a0, u32 a1) {
    Unk_14ce1f0_Self* self = static_cast<Unk_14ce1f0_Self*>(a0);
    Unk_14ce4c0_Item item(self->field_b58[static_cast<s32>(a1)]);
    Unk_14ce4c0_Text name{};
    strcpy(name.field_0, "T_playername_01");
    Unk_Show(self, item.field_38, name.field_0);
    Unk_14d15b0(self, a1);
    Unk_14d1930(self, item.field_48);
    Unk_Play(self, "pattern_npc", 0.0f);
    Unk_Play(self, "pattern_prog", 1.0f);
}
