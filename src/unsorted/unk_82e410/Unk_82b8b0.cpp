// Scope: common
// Puts an effect of some kind on a Pokemon's side of the field, with its
// message and what follows from it. Placeholder names.
#include "unsorted/unk_82e410/Blocks.h"
#include "unsorted/unk_82e410/Sections.h"

struct Unk_803d10;
struct Unk_803d20;
struct Unk_810a70;
struct Unk_810ae0;
struct Unk_811d90_Self;
void Unk_803d20_set(Unk_803d20* self, u32 kind, u16 text);
bool Unk_803d10_check(const Unk_803d10* self);
void Unk_80a9f0(Unk_804630_Flow* self, u8 pokeId, u8 arg2, void* arg3);
void Unk_80aaa0(Unk_804630_Flow* self, u8 pokeId, u8 arg2);
void Unk_80abb0(Unk_804630_Flow* self, u8 pokeId, u32 kind);
void Unk_810a70_update(const Unk_810a70* self, u8 pokeId);
void Unk_810ae0_update(const Unk_810ae0* self, u8 pokeId);
void Unk_8120c0(const Unk_811d90_Self* self, u16 effect);
bool Unk_82baf0(void* self, u32 kind, void* value, bool arg3);
void Unk_82bbc0(void* self);
void Unk_82bdf0(void* self, void* result, void* arg);
struct Unk_82c330_Arg;
void Unk_82c330(Unk_23acc98* self, Unk_23acc98_Result& result, const Unk_82c330_Arg& arg);

struct Unk_82bdf0_Arg {
    u8 field_0;
    u8 field_1;
    u64 field_8;
    u8 field_10;
};
PKMN_OFFSET_ASSERT(Unk_82bdf0_Arg, field_1, 0x1);
PKMN_OFFSET_ASSERT(Unk_82bdf0_Arg, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_82bdf0_Arg, field_10, 0x10);
struct Unk_82bdf0_Result {
    bool field_0;
};
PKMN_SIZE_ASSERT(Unk_82bdf0_Result, 0x1);
// Nothing reads it: an empty class.
struct Unk_82c330_Result {};
struct Unk_82c330_Arg {
    u8 field_0;
};
PKMN_SIZE_ASSERT(Unk_82c330_Arg, 0x1);

// The two messages of a kind (1 to 4).
struct Unk_82b8b0_Text {
    u32 field_0;
    s32 field_4;
    s32 field_8;
};
PKMN_SIZE_ASSERT(Unk_82b8b0_Text, 0xc);
const Unk_82b8b0_Text Unk_1f12b64[4] = {{1, 222, 499}, {2, 224, 500}, {3, 226, 501}, {4, 346, 502}};

inline s32 Unk_82b8b0_GetText(u8 kind, u8 how) {
    u8 i = kind - 1;
    if (i >= 4)
        return -1;
    return how == 1 ? Unk_1f12b64[i].field_8 : Unk_1f12b64[i].field_4;
}
inline void Unk_82b8b0_SetText(Unk_23acc98_Message* message, u8 kind, u8 how) {
    Unk_803c70_set(reinterpret_cast<Unk_803c70*>(message));
    s32 text = Unk_82b8b0_GetText(kind, how);
    if (text >= 0)
        Unk_803d20_set(reinterpret_cast<Unk_803d20*>(message), 1, text);
}
inline bool Unk_82b8b0_Use(Unk_23acc98* self, u8 pokeId, u8 kind, u64 value, u8 how) {
    Unk_82bdf0_Arg block = {pokeId, kind, value, how};
    Unk_82bdf0_Result result;
    Unk_82bdf0(Unk_7e0080_Get160(Unk_23acc98_Holder(self)), &result, &block);
    return result.field_0;
}

// NON_MATCHING: one branch target. Past the messages, when the kind isn't 8,
// the original loads and compares the kind again before 0x710080abb0; this
// build goes straight to the call.
// 0x710082b8b0
void Unk_82b8b0(Unk_23acd18* a0, Unk_23acc98_Result& result, const Unk_82b8b0_Arg& arg) {
    Unk_23acc98* self = reinterpret_cast<Unk_23acc98*>(a0);
    Unk_23acc98_Message message;
    reinterpret_cast<bool&>(result) = false;
    Unk_803c60_set(reinterpret_cast<Unk_803c60*>(&message));
    if (arg.field_41)
        Unk_810a70_update(static_cast<const Unk_810a70*>(Unk_23acc98_Field20(self)), arg.field_0);
    bool done;
    if (arg.field_4 == 8) {
        u64 value = arg.field_10;
        Unk_80a9f0(Unk_Rules(self), arg.field_0, arg.field_8, &value);
        done = Unk_82b8b0_Use(self, arg.field_0, arg.field_8, value, arg.field_9);
        Unk_82b8b0_SetText(&message, arg.field_8, arg.field_9);
    } else
        done = Unk_82baf0(self, arg.field_4, const_cast<u64*>(&arg.field_10), arg.field_40);
    if (arg.field_41)
        Unk_810ae0_update(static_cast<const Unk_810ae0*>(Unk_23acc98_Field20(self)), arg.field_0);
    if (done) {
        if (arg.field_18 != 0xea)
            Unk_8120c0(static_cast<const Unk_811d90_Self*>(Unk_23acc98_Field20(self)),
                       arg.field_18);
        if (Unk_803d10_check(reinterpret_cast<const Unk_803d10*>(&arg.field_1c)))
            Unk_80dd60(Unk_23acc98_Field20(self),
                       reinterpret_cast<const Unk_23acc98_Message*>(&arg.field_1c));
        else
            Unk_80dd60(Unk_23acc98_Field20(self), &message);
        if (arg.field_4 == 8)
            Unk_80aaa0(Unk_Rules(self), arg.field_0, arg.field_8);
        if (arg.field_4 != 8) {
            Unk_80abb0(Unk_Rules(self), arg.field_0, arg.field_4);
            if (arg.field_4 == 9)
                Unk_82bbc0(self);
        }
        if (arg.field_4 == 2) {
            Unk_82c330_Arg block;
            Unk_82c330_Result out;
            block.field_0 = arg.field_0;
            Unk_82c330(reinterpret_cast<Unk_23acc98*>(Unk_7e0080_Getac0(Unk_23acc98_Holder(self))),
                       reinterpret_cast<Unk_23acc98_Result&>(out), block);
        }
    }
    reinterpret_cast<bool&>(result) = done;
}
