// Scope: common
// What a move ends for each Pokemon it reaches: an effect of its own (3) and
// two conditions, with one message for all of it. Placeholder names.
#include "unsorted/unk_82e410/Sections.h"

struct Unk_7f0b80;
struct Unk_80e230;
struct Unk_82dab0_Arg;
bool Unk_7f0b80_get(const Unk_7f0b80*);
bool Unk_806380(Unk_804630_Flow*, const Unk_7ee6b0*, bool);
u8 Unk_7f98e0(const Unk_7f98e0_Arg* arg, u32 rule, u32 value, Unk_7ecc90_Con* con, void* out);
void Unk_80e230_call(const Unk_80e230* self, u32 message, u32 arg2);
void Unk_82c9c0(void*, void*, void*);
void Unk_82dab0(Unk_23ace38* self, Unk_23acc98_Result& result, const Unk_82dab0_Arg& arg);

struct Unk_819c80_Out {
    u8 field_0;
    u8 _1[0xf];
};
PKMN_OFFSET_ASSERT(Unk_819c80_Out, field_0, 0x0);

struct Unk_82dab0_Arg {
    const Unk_7ee6b0* field_0;
    bool field_8;
    bool field_9;
};
PKMN_OFFSET_ASSERT(Unk_82dab0_Arg, field_9, 0x9);

struct Unk_82c9c0_Arg {
    const Unk_7ee6b0* field_0;
    u32 field_8;
    bool field_c;
};
PKMN_OFFSET_ASSERT(Unk_82c9c0_Arg, field_c, 0xc);

struct Unk_82c330_Arg {
    u8 field_0;
};
PKMN_OFFSET_ASSERT(Unk_82c330_Arg, field_0, 0x0);

inline void Unk_82c330_End(Unk_23acc98* self, const Unk_7ee6b0* poke, u32 condition) {
    Unk_85cfe0_Arg param;
    param.field_0 = Unk_7ee6b0_getField7d(poke);
    param.field_4 = condition;
    param.field_8[0] = Unk_7ee6b0_getField7d(poke);
    param.field_26 = 1;
    param.field_2b = 1;
    Unk_819c80_Out out;
    Unk_82c6b0(Unk_7e0080_Getb20(Unk_23acc98_Holder(self)), &out, &param);
}

inline u8 Unk_82c330_Collect(const Unk_23acc98* self, u8 pokeId, u8* ids) {
    u32 rule = Unk_Rule(self);
    u32 value = Unk_82ac60_call(reinterpret_cast<const Unk_82ac60*>(self));
    Unk_7f98e0_Query query;
    const Unk_7c2d80_Main* main = Unk_Main(self);
    Unk_7f8cf0_set(reinterpret_cast<Unk_7f8cf0*>(&query), 9,
                   Unk_7cb420(main, Unk_Con(self), pokeId));
    return Unk_7f98e0(reinterpret_cast<const Unk_7f98e0_Arg*>(&query), rule, value, Unk_Con(self),
                      ids);
}

// 0x710082c330
void Unk_82c330(Unk_23acc98* self, Unk_23acc98_Result& /*result*/, const Unk_82c330_Arg& arg) {
    u8 pokeId = arg.field_0;
    u8 ids[5];
    u8 count = Unk_82c330_Collect(self, pokeId, ids);
    for (u32 i = 0; i < count; ++i) {
        const Unk_7ee6b0* poke = static_cast<const Unk_7ee6b0*>(Unk_23acc98_Object(self, ids[i]));
        bool done = false;
        if (Unk_7f05a0(poke, 3)) {
            {
                Unk_82c9c0_Arg block;
                Unk_23acc98_Result out;
                bool more = Unk_7ef4c0(poke, 0x22);
                block.field_0 = poke;
                block.field_8 = 3;
                block.field_c = more;
                Unk_82c9c0(Unk_7e0080_Get1920(Unk_23acc98_Holder(self)), &out, &block);
            }
            if (Unk_7f0b80_get(reinterpret_cast<const Unk_7f0b80*>(poke))) {
                Unk_82dab0_Arg block;
                Unk_23acc98_Result out;
                block.field_0 = poke;
                block.field_8 = false;
                block.field_9 = true;
                Unk_82dab0(Unk_7e0080_Get980(Unk_23acc98_Holder(self)), out, block);
            }
            done = true;
        }
        done |= Unk_806380(Unk_Rules(self), poke, true);
        if (Unk_7ef4c0(poke, 0x1f)) {
            Unk_82c330_End(self, poke, 0x1f);
            done = true;
        }
        if (Unk_7ef4c0(poke, 0x21)) {
            Unk_82c330_End(self, poke, 0x21);
            done = true;
        }
        if (done)
            Unk_80e230_call(static_cast<const Unk_80e230*>(Unk_23acc98_Field20(self)), 0x5bc,
                            ids[i]);
    }
}
