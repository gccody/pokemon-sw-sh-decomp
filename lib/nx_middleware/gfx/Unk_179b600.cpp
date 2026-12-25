// Scope: common
// Blend state from a resource: the logic operation, or the blend factors and
// functions of the colour and the alpha, translated to the SDK's values.
// Placeholder names.
#include <stddef.h>
#include <types.h>

struct Unk_1787490_Info {
    u8 field_0_0 : 1;
    u8 field_0_1 : 7;
    u8 field_1;
    u8 field_2;
    u8 field_3;
    u8 field_4;
    u8 field_5;
    u8 field_6;
    u8 field_7;
};
PKMN_SIZE_ASSERT(Unk_1787490_Info, 0x8);

struct Unk_17874c0_Info {
    u8 field_0;
    u8 field_1;
    u16 field_2_0 : 3;
    u16 field_2_3 : 1;
    u16 field_2_4 : 12;
    u32 field_4;
    u32 field_8;
    f32 field_c;
    f32 field_10;
    Unk_1787490_Info* field_18;
};
PKMN_OFFSET_ASSERT(Unk_17874c0_Info, field_18, 0x18);

// What the resource has for the colour and, without the logic operation, for
// the alpha.
struct Unk_179b600_Blend {
    u8 op;
    u8 source;
    u8 destination;
};

struct Unk_179b600_ColorBlend : Unk_179b600_Blend {
    u8 logicOp;
};
PKMN_OFFSET_ASSERT(Unk_179b600_ColorBlend, logicOp, 0x3);

struct Unk_178f930_Info;

void Unk_17874c0(Unk_17874c0_Info* self);
void Unk_1787490(Unk_1787490_Info* self);
size_t Unk_178f8e0(const Unk_178f930_Info& info);

static inline u32 Unk_179b600_LogicOp(u32 value) {
    switch (value) {
        case 1:
            return 5;
        case 2:
            return 0;
        case 3:
            return 0xf;
        case 4:
            return 3;
        case 5:
            return 0xc;
        case 6:
            return 0xa;
        case 7:
            return 1;
        case 8:
            return 0xe;
        case 9:
            return 7;
        case 0xa:
            return 8;
        case 0xb:
            return 6;
        case 0xc:
            return 9;
        case 0xd:
            return 2;
        case 0xe:
            return 4;
        case 0xf:
            return 0xb;
        case 0x10:
            return 0xd;
        default:
            return 0;
    }
}

static inline u32 Unk_179b600_Factor(u32 value) {
    switch (value) {
        default:
            return 0;
        case 2:
            return 4;
        case 3:
            return 5;
        case 4:
            return 6;
        case 5:
            return 7;
        case 6:
            return 8;
        case 7:
            return 9;
        case 8:
            return 2;
        case 9:
            return 3;
        case 1:
            return 1;
    }
}

static inline u32 Unk_179b600_Function(u32 value) {
    switch (value) {
        case 2:
            return 1;
        case 3:
            return 2;
        case 4:
            return 3;
        case 5:
            return 4;
        default:
            return 0;
    }
}

// Returns the size of the state's memory.
// 0x710179b600 (Shield: 0x710179b6a0)
size_t Unk_179b600(Unk_17874c0_Info* info,
                   Unk_1787490_Info* target,
                   const Unk_179b600_ColorBlend* color,
                   const Unk_179b600_Blend* alpha) {
    Unk_17874c0(info);
    Unk_1787490(target);
    info->field_0 = 1;
    info->field_18 = target;
    if (color->logicOp == 0) {
        if (color->op != 0) {
            info->field_2_3 = false;
            target->field_0_0 = true;
            target->field_1 = Unk_179b600_Factor(color->source);
            target->field_2 = Unk_179b600_Factor(color->destination);
            target->field_4 = Unk_179b600_Factor(alpha->source);
            target->field_5 = Unk_179b600_Factor(alpha->destination);
            target->field_3 = Unk_179b600_Function(color->op);
            target->field_6 = Unk_179b600_Function(alpha->op);
        } else {
            target->field_0_0 = false;
        }
    } else {
        info->field_2_3 = true;
        target->field_0_0 = false;
        info->field_1 = Unk_179b600_LogicOp(color->logicOp);
    }
    return Unk_178f8e0(*reinterpret_cast<const Unk_178f930_Info*>(info));
}
