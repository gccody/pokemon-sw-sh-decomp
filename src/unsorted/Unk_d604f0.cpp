// Scope: common
// Sends the sound states a place calls for (which day it is, what's on, a stadium's) and what
// it starts with, once for each place unless told to always.
// Placeholder names: rename once the classes are known.
#include <types.h>

#include "gflib3/Unk_239a418.h"

struct Unk_23a8100_Self;
void Unk_794330(Unk_23a8100_Self*, const void*);

struct Unk_5cfaf0_Name {
    static constexpr u64 Hash(const char* str) {
        u64 hash = 0xcbf29ce484222645;
        for (; *str != '\0'; ++str)
            hash = (hash ^ static_cast<u8>(*str)) * 0x100000001b3;
        return hash;
    }
    template <u64 N>
    constexpr Unk_5cfaf0_Name(const char (&str)[N])
        : field_0(Hash(str)), field_8(str), field_10(N - 1), field_18(nullptr) {}

    u64 field_0;
    const char* field_8;
    u64 field_10;
    Unk_239a418_Ref<Unk_239a418> field_18;
};
PKMN_SIZE_ASSERT(Unk_5cfaf0_Name, 0x20);

struct Unk_5cfad0_Literal {
    template <u64 N>
    constexpr Unk_5cfad0_Literal(const char (&str)[N])
        : field_0(Unk_5cfaf0_Name::Hash(str)), field_8(str), field_10(N - 1) {}
    Unk_5cfaf0_Name Unk_5cfad0() const;

    u64 field_0;
    const char* field_8;
    u64 field_10;
};
PKMN_SIZE_ASSERT(Unk_5cfad0_Literal, 0x18);

// What the names are sent to.
struct Unk_d604f0_Sound {
    void Send(const Unk_5cfad0_Literal& literal) {
        const Unk_5cfaf0_Name name = literal.Unk_5cfad0();
        Unk_794330(reinterpret_cast<Unk_23a8100_Self*>(this), &name);
    }
    u64 field_0;
};

struct Unk_24ba4e0_Data_0 {
    u8 _0[0x1b8];
    Unk_239a418_Ref2<Unk_239a418> field_1b8;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0, field_1b8, 0x1b8);

struct Unk_24ba4f0_Data_0 {
    u8 _0[0x108];
    Unk_d604f0_Sound field_108;
};
PKMN_OFFSET_ASSERT(Unk_24ba4f0_Data_0, field_108, 0x108);

struct Unk_24ba5a8_Data_0 {
    u8 _0[0x90];
    Unk_239a418_Ref2<Unk_239a418> field_90;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0, field_90, 0x90);

struct Unk_d604f0_Self {
    u8 _0[0x50];
    u64 field_50;
};
PKMN_OFFSET_ASSERT(Unk_d604f0_Self, field_50, 0x50);

extern Unk_24ba4e0_Data_0* Unk_24ba4e0;
extern Unk_24ba4f0_Data_0* Unk_24ba4f0;
extern Unk_24ba5a8_Data_0* Unk_24ba5a8;
bool Unk_135a1a0(Unk_239a418* flags, u64 name);

// The flags, asked for while the object at +0x90 is held.
inline Unk_239a418_Ref2<Unk_239a418> Unk_d604f0_Flags() {
    Unk_239a418_Ref2<Unk_239a418> held(Unk_24ba5a8->field_90);
    return Unk_24ba4e0->field_1b8;
}

inline void Unk_d604f0_Send(const Unk_5cfaf0_Name& name) {
    Unk_794330(reinterpret_cast<Unk_23a8100_Self*>(&Unk_24ba4f0->field_108), &name);
}

// 0x7100d604f0
void Unk_d604f0(Unk_d604f0_Self* self,
                const u64& place,
                const Unk_5cfaf0_Name& start,
                bool always) {
    if (!always && self->field_50 == place)
        return;
    Unk_239a418_Ref2<Unk_239a418> flags = Unk_d604f0_Flags();
    if (Unk_135a1a0(flags.m_ptr, 0x67f239d261a2c946) &&
        Unk_135a1a0(flags.m_ptr, 0x9bb0c46855b1a4fe))
        Unk_d604f0_Send("Set_State_Birthday");
    else
        Unk_d604f0_Send("Set_State_Other");
    if (Unk_135a1a0(flags.m_ptr, 0x60d13065831247e3))
        Unk_24ba4f0->field_108.Send("Set_State_Enable");
    else
        Unk_24ba4f0->field_108.Send("Set_State_Disable");
    if (start.field_0 == 0xf5a67dd7b83ec9e4) {
        if (Unk_135a1a0(flags.m_ptr, 0xd24ab4fc3ebf4268))
            Unk_24ba4f0->field_108.Send("Set_State_Stadium_Charrange");
        else
            Unk_24ba4f0->field_108.Send("Set_State_Stadium_Intro");
    }
    if (Unk_135a1a0(flags.m_ptr, 0xa2ac4bfdb223d309) ||
        Unk_135a1a0(flags.m_ptr, 0x350abd7c98947c04)) {
        Unk_d604f0_Send("Play_bgm_mute");
    } else if (start.field_0 != Unk_5cfaf0_Name::Hash("")) {
        Unk_d604f0_Send(start);
    }
    self->field_50 = place;
}
