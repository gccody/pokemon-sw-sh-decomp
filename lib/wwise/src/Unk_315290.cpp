// Scope: common
// The transition rules of a music container, read from a bank. Placeholder
// names.
#include "bank_read.h"
#include "containers.h"

// The part of a rule that is only there when the rule plays something between.
struct Unk_315290_Between {
    s32 field_0;
    s32 field_4;
    s32 field_8;
    u32 field_c;  // in samples
    s32 field_10;
    s32 field_14;
    u32 field_18;  // in samples
    u8 field_1c_0 : 1;
    u8 field_1c_1 : 1;
};
PKMN_SIZE_ASSERT(Unk_315290_Between, 0x20);

struct Unk_315290_Ids : Unk_Array<s32, Unk_PoolDefault, 16> {
    Unk_315290_Ids() {
        field_0 = nullptr;
        field_8 = 0;
        field_c = 0;
    }
};

struct Unk_315290_Rule {
    Unk_315290_Rule() : field_50(nullptr) {}

    Unk_315290_Ids field_0;  // from these nodes
    Unk_315290_Ids field_10;  // to these
    s32 field_20;
    s32 field_24;
    u32 field_28;  // in samples
    s32 field_2c;
    u8 field_30_0 : 5;
    u8 field_30_5 : 1;
    s32 field_34;
    s32 field_38;
    u32 field_3c;  // in samples
    s32 field_40;
    s32 field_44;
    u8 field_48_0 : 3;
    u8 field_48_3 : 1;
    u8 field_48_4 : 1;
    Unk_315290_Between* field_50;
    u32 field_58;  // its index
};
PKMN_OFFSET_ASSERT(Unk_315290_Rule, field_50, 0x50);
PKMN_SIZE_ASSERT(Unk_315290_Rule, 0x60);

struct Unk_315290_Self {
    u8 _0[0xe8];
    Unk_Array<Unk_315290_Rule> field_e8;
};
PKMN_OFFSET_ASSERT(Unk_315290_Self, field_e8, 0xe8);

u32 Unk_309ac0(void* self, void* data, void* size, u32 a3);
void Unk_315150(void* rules);

extern u32 Unk_2382e68;  // sample rate

static inline u32 Unk_MsToSamples(s32 ms) {
    return static_cast<u32>(static_cast<s64>(static_cast<u64>(Unk_2382e68) * ms) / 1000);
}

// 0x7100315290
u32 Unk_315290(void* a0, void* a1, void* a2, bool a3) {
    Unk_315290_Self* self = static_cast<Unk_315290_Self*>(a0);
    u8*& data = *static_cast<u8**>(a1);
    u32 result = Unk_309ac0(self, a1, a2, a3);
    if (result != 1)
        return result;
    Unk_315150(&self->field_e8);
    u32 count = Unk_ReadBank<u32>(data);
    if (self->field_e8.Reserve(count) != 1)
        return 2;
    if (count == 0)
        return 1;
    for (u32 i = 0; i < count; i++) {
        Unk_315290_Rule* rule = self->field_e8.AddLast();
        if (rule != nullptr)
            new (rule, Unk_Placement()) Unk_315290_Rule;
        u32 length = Unk_ReadBank<u32>(data);
        if (rule->field_0.Reserve(length) != 1)
            return 2;
        for (u32 j = 0; j < length; j++)
            rule->field_0.AddLastGrowValue(Unk_ReadBank<s32>(data));
        length = Unk_ReadBank<u32>(data);
        if (rule->field_10.Reserve(length) != 1)
            return 2;
        for (u32 j = 0; j < length; j++)
            rule->field_10.AddLastGrowValue(Unk_ReadBank<s32>(data));

        rule->field_20 = Unk_ReadBank<s32>(data);
        rule->field_24 = Unk_ReadBank<s32>(data);
        rule->field_28 = Unk_MsToSamples(Unk_ReadBank<s32>(data));
        rule->field_30_0 = Unk_ReadBank<u32>(data);
        rule->field_2c = Unk_ReadBank<s32>(data);
        rule->field_30_5 = Unk_ReadBank<u8>(data);
        rule->field_34 = Unk_ReadBank<s32>(data);
        rule->field_38 = Unk_ReadBank<s32>(data);
        rule->field_3c = Unk_MsToSamples(Unk_ReadBank<s32>(data));
        rule->field_40 = Unk_ReadBank<s32>(data);
        rule->field_44 = Unk_ReadBank<s32>(data);
        rule->field_48_0 = Unk_ReadBank<u16>(data);
        rule->field_48_3 = Unk_ReadBank<u8>(data);
        rule->field_48_4 = Unk_ReadBank<u8>(data);
        if (Unk_ReadBank<u8>(data) != 0) {
            auto* between = static_cast<Unk_315290_Between*>(Unk_3045e0(Unk_237e820, sizeof(Unk_315290_Between)));
            rule->field_50 = between;
            if (between != nullptr) {
                between->field_0 = Unk_ReadBank<s32>(data);
                between->field_4 = Unk_ReadBank<s32>(data);
                between->field_8 = Unk_ReadBank<s32>(data);
                between->field_c = Unk_MsToSamples(Unk_ReadBank<s32>(data));
                between->field_10 = Unk_ReadBank<s32>(data);
                between->field_14 = Unk_ReadBank<s32>(data);
                between->field_18 = Unk_MsToSamples(Unk_ReadBank<s32>(data));
                between->field_1c_0 = Unk_ReadBank<u8>(data);
                between->field_1c_1 = Unk_ReadBank<u8>(data);
            }
        }
        rule->field_58 = i;
    }
    return 1;
}
