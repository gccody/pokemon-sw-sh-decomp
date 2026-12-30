// Scope: common
// Whether the battle scene's waiting camera can show the shot in a row of its table. Placeholder
// names: rename once the classes are known.
#include "battle/battle_scene/Unk_9a5a30.h"

struct Unk_7c56e0;
struct Unk_8a9060;

u64 Unk_8a9060_getField58(const Unk_8a9060* self);
bool Unk_7c56e0_check(const Unk_7c56e0* self, u32 value);
bool Unk_950e60(void* owner);
u32 Unk_9510f0(void* owner);
bool Unk_951350(Unk_23c4ef0_Owner* self, bool side);
bool Unk_9ab7c0(void* self, u32 row);

// A row of the document's table.
inline Unk_1106320_Node Unk_9aad20_Row(const Unk_1106320_Node& document, u16 index) {
    return document.Unk_11063e0("g_table").Unk_1106320(index);
}

// 0x71009aad20
bool Unk_9aad20(Unk_23c45b0* self, u16 index, s32 last, s32 level, bool split) {
    Unk_23c4ef0_Owner* const& owner = self->field_8;
    const Unk_1106320_Node row = Unk_9aad20_Row(self->field_120.Get(), index);
    if (level != -1 && row.Unk_11063e0("level").Unk_11065b0(0) != level)
        return false;
    bool here = false;
    if (row.Unk_11063e0("isStadium").Unk_11065b0(0) != 0 && owner->field_1f30 != 0)
        here = true;
    if (row.Unk_11063e0("isRoseTower").Unk_11065b0(0) != 0 && owner->field_1f31 != 0)
        here = true;
    if (row.Unk_11063e0("isOtherField").Unk_11065b0(0) != 0)
        here |= (owner->field_1f30 | owner->field_1f31) == 0;
    if (!here)
        return false;
    if (row.Unk_11063e0("isDistCamExcept").Unk_11065b0(0) != 0 && owner->field_1f33)
        return false;
    if (row.Unk_11063e0("isAudience").Unk_11065b0(0) != 0 && !owner->field_b98)
        return false;
    const Unk_7c56e0* flags = reinterpret_cast<const Unk_7c56e0*>(
        Unk_8a9060_getField58(reinterpret_cast<const Unk_8a9060*>(owner)));
    if (flags != nullptr &&
        (Unk_7c56e0_check(flags, 0x40000) || Unk_7c56e0_check(flags, 0x80000)) &&
        row.Unk_11063e0("isRunaway").Unk_11065b0(0) != 0)
        return false;
    if (flags != nullptr && Unk_7c56e0_check(flags, 0x400)) {
        if (row.Unk_11063e0("ruleArray").Unk_1106320(8).Unk_11067c0(0.0f) == 0.0f)
            return false;
    } else if (flags != nullptr && Unk_7c56e0_check(flags, 0x800)) {
        if (row.Unk_11063e0("ruleArray").Unk_1106320(9).Unk_11067c0(0.0f) == 0.0f)
            return false;
    } else if (flags != nullptr && Unk_7c56e0_check(flags, 0x1000)) {
        if (row.Unk_11063e0("ruleArray").Unk_1106320(10).Unk_11067c0(0.0f) == 0.0f)
            return false;
    } else if (Unk_950e60(owner)) {
        if (Unk_9510f0(owner) == 1) {
            if (Unk_951350(owner, true) &&
                row.Unk_11063e0("ruleArray").Unk_1106320(5).Unk_11067c0(0.0f) == 0.0f)
                return false;
            if (Unk_951350(owner, false) &&
                row.Unk_11063e0("ruleArray").Unk_1106320(6).Unk_11067c0(0.0f) == 0.0f)
                return false;
        } else if (row.Unk_11063e0("ruleArray").Unk_1106320(7).Unk_11067c0(0.0f) == 0.0f) {
            return false;
        }
    } else {
        switch (owner->vf267()) {
            case 2:
                if (row.Unk_11063e0("ruleArray").Unk_1106320(2).Unk_11067c0(0.0f) == 0.0f)
                    return false;
                break;
            case 1:
                if (owner->vf266()) {
                    if (row.Unk_11063e0("ruleArray").Unk_1106320(1).Unk_11067c0(0.0f) == 0.0f)
                        return false;
                } else if (row.Unk_11063e0("ruleArray").Unk_1106320(4).Unk_11067c0(0.0f) == 0.0f) {
                    return false;
                }
                break;
            default:
                if (owner->vf266()) {
                    if (row.Unk_11063e0("ruleArray").Unk_1106320(0).Unk_11067c0(0.0f) == 0.0f)
                        return false;
                } else if (row.Unk_11063e0("ruleArray").Unk_1106320(3).Unk_11067c0(0.0f) == 0.0f) {
                    return false;
                }
                break;
        }
    }
    if (last != -1) {
        u32 next = 0;
        while (next < Unk_1106280(row.Unk_11063e0("forbidNextArray"))) {
            if (row.Unk_11063e0("forbidNextArray")
                        .Unk_1106320(static_cast<s32>(next++))
                        .Unk_11065b0(0) != -1 &&
                row.Unk_11063e0("forbidNextArray")
                        .Unk_1106320(static_cast<s32>(next - 1))
                        .Unk_11065b0(0) == last)
                return false;
        }
    }
    if (!Unk_9ab7c0(self, index))
        return false;
    if (row.Unk_11063e0("isSplitScreen").Unk_11065b0(0) != 0) {
        if (split)
            return false;
        const s32 second = row.Unk_11063e0("subIndexId").Unk_11065b0(0);
        if (second == -1)
            return false;
        if (!Unk_9ab7c0(self, second))
            return false;
    }
    return true;
}
