// Scope: common
// Who a move of Unk_23bb2a0's battler goes to, by the move's kind of target
// and the scores (src/unsorted/unk_8bf520/Unk_8c6550.h). Placeholder names:
// rename once the classes are known.
#include <types.h>

#include "unsorted/unk_8bf520/Unk_8c6550.h"

struct Unk_7cb3f0;
struct Unk_7cc070;
struct Unk_7cd220;
struct Unk_7ee6c0;
bool Unk_7cb3f0_call(const Unk_7cb3f0* self, u8 value, u8 arg2);
u8 Unk_7cc070_call(const Unk_7cc070* self, u8 value);
u8 Unk_7cd220_call(const Unk_7cd220* self, u8 value);
bool Unk_7ee6c0_getField298(const Unk_7ee6c0* self);
u32 Unk_7efef0(void* object, u8 index);
u32 Unk_82d9a0(u32 move);
u32 Unk_7811e0(u32 move);

// 0x71008c7f60
u8 Unk_23bb2a0::Unk_8c7f60(u8 target, u8 slot) {
    u32 move = Unk_7efef0(field_78, slot);
    if (Unk_7ee6c0_getField298(reinterpret_cast<const Unk_7ee6c0*>(field_78)) || field_ce)
        move = Unk_82d9a0(move);
    if (move == 0)
        return target;
    const u32 kind = Unk_7811e0(move);
    const bool ally =
        Unk_7cb3f0_call(reinterpret_cast<const Unk_7cb3f0*>(field_68), target, field_c2);
    switch (kind) {
        case 1:
            if (!ally)
                target = field_c2;
            break;
        case 7:
            target = field_c2;
            break;
        case 2:
            if (!ally) {
                const u8 own = field_c2;
                const u8 best = Unk_8c8090(
                    slot, own, Unk_7cd220_call(reinterpret_cast<const Unk_7cd220*>(field_68), own));
                const bool another = best != field_c2 && best != 5;
                if (another)
                    target = best;
            }
            break;
        case 3:
            if (ally) {
                const u8 side = Unk_7cc070_call(
                    reinterpret_cast<const Unk_7cc070*>(field_68),
                    Unk_7cd220_call(reinterpret_cast<const Unk_7cd220*>(field_68), field_c2));
                const u8 best = Unk_8c8090(slot, field_c2, side);
                if (best != 5)
                    target = best;
            }
            break;
    }
    return target;
}

// 0x71008c8090
u8 Unk_23bb2a0::Unk_8c8090(u8 slot, u8 except, u8 side) {
    bool found = false;
    s32 result = 5;
    s32 best = 0;
    for (s32 i = 0; i < 5; ++i) {
        if (field_124[i][slot] == 1)
            continue;
        const u8 other = Unk_7cd220_call(reinterpret_cast<const Unk_7cd220*>(field_68), i);
        if (i == except || other != side)
            continue;
        if (!found || static_cast<s32>(field_d4[i][slot]) > best) {
            result = i;
            best = field_d4[i][slot];
            found = true;
        }
    }
    return result;
}
