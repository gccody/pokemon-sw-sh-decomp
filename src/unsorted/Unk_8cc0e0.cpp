// Scope: common
// The battle's messages that name what a Pokemon does (around 0x71027d17f8):
// which text it is, and the words put into it. Placeholder names: rename once
// the classes are known.
#include <types.h>

#include "gflib3/Unk_239a418.h"

class Unk_23a0ed0;
struct Unk_23a0e68;
struct Unk_7ecc90_Con;
struct Unk_7ef330;
struct Unk_1311c60;
const u16* Unk_67bdb0_getField58(const Unk_23a0e68* self);
const u16* Unk_67c470(const u16* tag);
void Unk_67d080(Unk_23a0ed0* file, u32 index, Unk_239a418* text);
u32 Unk_7cb490(u8 client);
void* Unk_7ed220(Unk_7ecc90_Con* self, u8 pokeId);
void* Unk_7ef330_getField60(const Unk_7ef330* self);
void Unk_8cb080(u8 word, u8 client);
void Unk_8cc310(void* arg0, u32 message, void* args);
void Unk_8cc650(void* arg0, u32 message, void* args);
u32 Unk_8cc7b0(u32 pokeId);
bool Unk_130a9c0(void* tag);
void Unk_130ac20_call(void* tag, u32 arg1);
u8 Unk_130abf0_call(void* tag);
u8 Unk_130a6d0_call(void* tag);
void Unk_1311c60_call(Unk_1311c60* self, void* arg1, Unk_239a418& text);
void Unk_1313580(void* self, u32 word, void* poke);
void Unk_1315270(void* self, u32 word, u32 value, u32 arg3);

struct Unk_27d17f8_Texts {
    u8 _0[0x60];
    Unk_239a418_Ref2<Unk_239a418> field_60;
};
struct Unk_27d17f8_Data {
    void* field_0;
    void* field_8;
    void* field_10;
    Unk_239a418_Ref2<Unk_239a418> field_18;
    u8 _20[0x30 - 0x20];
    Unk_27d17f8_Texts* field_30;
};
PKMN_OFFSET_ASSERT(Unk_27d17f8_Data, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_27d17f8_Data, field_30, 0x30);
extern Unk_27d17f8_Data Unk_27d17f8;

// Reads a message of the battle's texts.
static inline void Unk_8cc430_Read(u32 message) {
    Unk_239a418_Ref2<Unk_239a418> texts(Unk_27d17f8.field_30->field_60);
    Unk_67d080(reinterpret_cast<Unk_23a0ed0*>(texts.m_ptr), static_cast<u16>(message),
               Unk_27d17f8.field_18.m_ptr);
}

// The first word is the Pokemon.
static inline void Unk_8cc0e0_SetPokemon(u32 pokeId) {
    if (Unk_27d17f8.field_8 == nullptr)
        return;
    void* name = Unk_7ef330_getField60(static_cast<const Unk_7ef330*>(
        Unk_7ed220(static_cast<Unk_7ecc90_Con*>(Unk_27d17f8.field_8), pokeId)));
    Unk_1313580(Unk_27d17f8.field_10, 0, name);
}

// 0x71008cc0e0
void Unk_8cc0e0(void* arg0, u32 message, void* argsArg) {
    const u32* args = static_cast<const u32*>(argsArg);
    const u32 pokeId = args[0];
    const u32 kind = args[2];
    const s32 count = args[3];
    const u8 side = Unk_7cb490(pokeId);
    message += count == 2 ? 0x1c : count > 2 ? 0x38 : 0;
    const u32 row = static_cast<u8>(kind - 1) * 4;
    const u32 offset = Unk_8cc7b0(pokeId) + row;
    Unk_8cc0e0_SetPokemon(pokeId);
    const u32 id = offset + static_cast<u16>(message);
    Unk_8cb080(10, side);
    Unk_1315270(Unk_27d17f8.field_10, 1, args[1], 1);
    Unk_8cc430_Read(id);
    Unk_1311c60_call(static_cast<Unk_1311c60*>(Unk_27d17f8.field_10), arg0,
                     *Unk_27d17f8.field_18.m_ptr);
}

// 0x71008cc560
// How many of the text's words name a Pokemon or a client.
u8 Unk_8cc560(Unk_239a418_Ref2<Unk_239a418> text) {
    const u16* at = Unk_67bdb0_getField58(reinterpret_cast<const Unk_23a0e68*>(text.m_ptr));
    if (at == nullptr)
        return 0;
    u32 count = 0;
    do {
        for (;; at = Unk_67c470(at)) {
            while (*at != 0x10) {
                if (*at == 0)
                    return count;
                ++at;
            }
            if (Unk_130a9c0(const_cast<u16*>(at)))
                break;
        }
        void* tag = const_cast<u16*>(at);
        Unk_130ac20_call(tag, 0);
        const u8 kind = Unk_130abf0_call(tag);
        const u8 word = Unk_130a6d0_call(tag);
        at = Unk_67c470(at);
        if (kind == 1 && at != nullptr) {
            switch (word) {
                case 1:
                case 2:
                case 0xc:
                case 0xd1:
                    ++count;
                    break;
            }
        }
    } while (at != nullptr);
    return count;
}

// 0x71008cc430
void Unk_8cc430(void* arg0, u32 message, void* args) {
    Unk_8cc430_Read(message);
    if (Unk_8cc560(Unk_27d17f8.field_18) == 2)
        Unk_8cc650(arg0, message, args);
    else
        Unk_8cc310(arg0, message, args);
}
