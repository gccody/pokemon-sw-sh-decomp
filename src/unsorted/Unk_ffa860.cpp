// Scope: common
// Tells the other players of a player: only a kind and a flag, or, when the first number isn't
// given, who the player at the other end is as well (as
// src/contents/btl_spot/source/state/Unk_b17fd0.cpp makes it). Placeholder names: rename once the
// classes are known.
#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "gflib3/Unk_New.h"
#include "unsorted/Unk_136af10.h"

// What 0x7101052c20 gives: a pointer to its data, or null. Returned in memory: it isn't trivial.
struct Unk_1052c20_Data {
    u8 _0[0x8];
    Unk_239a418_Ref<Unk_2432540> field_8;
};
PKMN_OFFSET_ASSERT(Unk_1052c20_Data, field_8, 0x8);
struct Unk_1052c20_Result {
    ~Unk_1052c20_Result() {}

    Unk_1052c20_Data* m_ptr;
};
struct Unk_240b460;
Unk_1052c20_Result Unk_1052c20(Unk_240b460* self);
extern Unk_240b460* Unk_27f0358;
// The same, by the functions that read it.
struct Unk_67bdb0 : public Unk_239a418 {};
struct Unk_136b580;
struct Unk_136b590;

// A string's buffer: its constructor is 0x710067b990.
struct Unk_23a0e68 : public Unk_239a418 {
    explicit Unk_23a0e68(u32 length);

    u8 _60[0x20];
};
PKMN_SIZE_ASSERT(Unk_23a0e68, 0x80);

struct Unk_106eb00;
u64 Unk_67bdb0_getField58(const Unk_67bdb0* self);
u8 Unk_136b580_getField105(const Unk_136b580* self);
u8 Unk_136b590_getField107(const Unk_136b590* self);

// The packet (src/unsorted/lifted/Unk_106e860.cpp): what a player is told of, with an optional
// part, a name and two numbers.
struct Unk_ffa860_Packet {
    explicit Unk_ffa860_Packet(u8 kind);
    ~Unk_ffa860_Packet() {
        if (field_4)
            field_4 = false;
    }

    u8 field_0;
    alignas(4) bool field_4;
    u8 _8[0x44];
};
void Unk_106e4e0(void* packet, u8 kind);
void Unk_106eb00_set(Unk_106eb00* packet, bool flag);
void* Unk_106ea50(void* packet, u64 name, u32 number, u8 kind);
void Unk_f18350(void* self, void* packet);
extern void* Unk_24ba708;

inline Unk_ffa860_Packet::Unk_ffa860_Packet(u8 kind) {
    Unk_106e4e0(this, kind);
}

struct Unk_ffa860_Self {
    u8 _0[0x68];
    Unk_239a418_Allocator* field_68;
};
PKMN_OFFSET_ASSERT(Unk_ffa860_Self, field_68, 0x68);

// Who the player is: a name, and two numbers of the save.
inline void Unk_ffa860_SetPlayer(void* packet, Unk_2432540* player, Unk_67bdb0* name) {
    player->Unk_136b520(reinterpret_cast<Unk_23a0e68*>(name));
    const u64 string = Unk_67bdb0_getField58(name);
    const bool isFirst = Unk_136b580_getField105(reinterpret_cast<const Unk_136b580*>(player)) != 0;
    Unk_106ea50(packet, string, isFirst,
                Unk_136b590_getField107(reinterpret_cast<const Unk_136b590*>(player)));
}

// 0x7100ffa860
void Unk_ffa860(void* a0, u32 number, u32 flag) {
    Unk_ffa860_Self* self = static_cast<Unk_ffa860_Self*>(a0);
    void* data = Unk_24ba708;
    if (data == nullptr)
        return;
    Unk_ffa860_Packet packet(number);
    Unk_106eb00_set(reinterpret_cast<Unk_106eb00*>(&packet), flag & 1);
    if (number == 0) {
        Unk_1052c20_Result found = Unk_1052c20(Unk_27f0358);
        if (found.m_ptr != nullptr) {
            Unk_239a418_Ref<Unk_2432540> player = found.m_ptr->field_8;
            if (player.m_ptr != nullptr) {
                Unk_239a418_Ref<Unk_67bdb0> name(reinterpret_cast<Unk_67bdb0*>(
                    Unk_New().Create<Unk_23a0e68>(self->field_68, 0xd)));
                Unk_ffa860_SetPlayer(&packet, player.m_ptr, name.m_ptr);
            }
        }
    }
    Unk_f18350(data, &packet);
}
