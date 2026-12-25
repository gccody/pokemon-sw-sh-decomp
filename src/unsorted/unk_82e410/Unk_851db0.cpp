// Scope: common
// 0x7100851db0: carries out what a battler chose to do, by its kind.
#include "unsorted/unk_82e410/Sections.h"

struct Unk_812bf0;
struct Unk_82b7a0;
struct Unk_83d280_Arg;
void Unk_812bd0(Unk_812bf0* self);
void Unk_812c50_add(Unk_812bf0* self, u8 id);
void Unk_82b7a0_setField0(Unk_82b7a0* self, u8 value);
void Unk_830080(void* self, void* result, void* arg);
void Unk_83d280(Unk_23ad7f8* self, Unk_23acc98_Result& result, const Unk_83d280_Arg& arg);
void Unk_846330(void* self, void* result, void* arg);
void Unk_848570(void* self, void* result, void* arg);
void Unk_84f980(void* self, u64 result, void* arg);
void Unk_850c30(void* self, void* result, void* arg);
void Unk_852760(void* self, void* result, void* arg);

struct Unk_812bf0 {
    u8 _0[0x8];
    u8 count;
    u8 items[30];
};
struct Unk_83d280_Arg {
    Unk_812bf0* field_0;
};
struct Unk_8470e0_Arg {
    u8 field_0;
};
struct Unk_8470e0_Result {
    u8 field_0;
};
void Unk_8470e0(Unk_23ade18* self, Unk_8470e0_Result& result, const Unk_8470e0_Arg& arg);

struct Unk_851db0_Arg {
    void* field_0;
    u32 field_8;
    u8 _c[0xc];
    u8 field_18;
    u16 field_1a;
    u8 field_1c;
    u8 _1d[2];
    u8 field_1f;
};
PKMN_OFFSET_ASSERT(Unk_851db0_Arg, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_851db0_Arg, field_1a, 0x1a);
PKMN_OFFSET_ASSERT(Unk_851db0_Arg, field_1f, 0x1f);

struct Unk_848570_Arg {
    void* field_0;
    u16 field_8;
    u8 field_a;
    u8 field_b;
};
struct Unk_850c30_Arg {
    void* field_0;
    u8 field_8;
};
struct Unk_851db0_Poke {
    void* field_0;
};
struct Unk_852760_Arg {};
struct Unk_852760_Result {
    u8 field_0;
};
struct Unk_830080_Arg {
    const Unk_851db0_Arg* field_0;
};
inline Unk_82b7a0* Unk_851db0_State(Unk_23acc98* self) {
    return static_cast<Unk_82b7a0*>(
        Unk_82b500_getField28(static_cast<const Unk_82b500*>(Unk_23acc98_Field40(self))));
}

// 0x7100851db0
void Unk_851db0(Unk_23acc98* self, const Unk_851db0_Arg& arg) {
    switch (arg.field_8) {
        case 1: {
            Unk_830080_Arg block;
            Unk_23acc98_Result out;
            block.field_0 = &arg;
            Unk_830080(Unk_7e0080_Get6a0(Unk_23acc98_Holder(self)), &out, &block);
            break;
        }
        case 2: {
            Unk_848570_Arg block;
            Unk_23acc98_Result out;
            block.field_0 = arg.field_0;
            block.field_8 = arg.field_1a;
            block.field_a = arg.field_1c;
            block.field_b = arg.field_18;
            Unk_848570(Unk_7e0080_Get1300(Unk_23acc98_Holder(self)), &out, &block);
            break;
        }
        case 3: {
            u8 pokeId;
            {
                Unk_850c30_Arg block;
                Unk_23acc98_Result out;
                block.field_0 = arg.field_0;
                block.field_8 = arg.field_1f;
                Unk_850c30(Unk_7e0080_Get13e0(Unk_23acc98_Holder(self)), &out, &block);
                pokeId = *reinterpret_cast<u8*>(&out);
            }
            Unk_812bf0 list;
            Unk_812bd0(&list);
            Unk_812c50_add(&list, pokeId);
            Unk_83d280_Arg block;
            Unk_23acc98_Result out;
            block.field_0 = &list;
            Unk_83d280(Unk_7e0080_Get80(Unk_23acc98_Holder(self)), out, block);
            break;
        }
        case 4: {
            Unk_851db0_Poke block;
            Unk_23acc98_Result out;
            block.field_0 = arg.field_0;
            Unk_846330(Unk_7e0080_Get600(Unk_23acc98_Holder(self)), &out, &block);
            if (*reinterpret_cast<bool*>(&out))
                Unk_82b7a0_setField0(Unk_851db0_State(self), 5);
            break;
        }
        case 5: {
            Unk_851db0_Poke block;
            Unk_23acc98_Result out;
            block.field_0 = arg.field_0;
            Unk_84f980(Unk_7e0080_Get140(Unk_23acc98_Holder(self)), reinterpret_cast<u64>(&out),
                       &block);
            break;
        }
        case 6: {
            Unk_8470e0_Arg block;
            Unk_8470e0_Result out;
            block.field_0 = Unk_7ee6b0_getField7d(static_cast<const Unk_7ee6b0*>(arg.field_0));
            Unk_8470e0(Unk_7e0080_Get12c0(Unk_23acc98_Holder(self)), out, block);
            break;
        }
        case 8: {
            Unk_852760_Arg block;
            Unk_852760_Result out;
            Unk_852760(Unk_7e0080_Get1600(Unk_23acc98_Holder(self)), &out, &block);
            break;
        }
        case 9:
            Unk_82b7a0_setField0(Unk_851db0_State(self), 4);
            break;
    }
}
