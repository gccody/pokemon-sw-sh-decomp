// Scope: common
#include "wwise/src/Unk_KeyArray.h"
struct Unk_392770_Base {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual u32 vf4();
};

struct Unk_392770_Node : Unk_392770_Base {
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual u32 vf11(u16);
};
struct Unk_392770_Loop {
    u16 field_0;
    u8 field_2_0 : 1;
    u8 field_2_1 : 1;
};
struct Unk_23829b0 {
    void Unk_394730(u64);
    bool Unk_394700(u16);
    bool Unk_3947d0(u16);
    s32 Unk_394810();
    void Unk_3946d0(u16);
    void Unk_394770(u16);
    void Unk_3947a0(u16);
    u64 _0[0x1];
    u32 field_8;
    u32 field_c;
    u16 field_10;
    u16 field_12;
    u8 _14[0x4];
    Unk_GrowArray<u16, Unk_PoolDefault, 1> field_18;
};
struct Unk_392770_Self {
    u64 _0[0x19];
    Unk_392770_Base* field_c8;
    u8 _d0[0x2a];
    u16 field_fa;
    u8 field_fc;
    u8 field_fd;
};
PKMN_OFFSET_ASSERT(Unk_392770_Self, field_fa, 0xfa);
void Unk_3924d0(void*, void*, u16);
extern u64 Unk_24bbc28;

// The next pseudo-random number, 31 bits of it.
static inline u32 Unk_Random() {
    Unk_24bbc28 = Unk_24bbc28 * 0x5851f42d4c957f2d + 1;
    return static_cast<u32>(Unk_24bbc28 >> 33);
}

// Whether an item can be chosen: not one of those played already, and not one
// of the last ones.
static inline bool Unk_392770_Can(Unk_392770_Self* self, Unk_23829b0* state, u16 index) {
    if ((self->field_fc & 0x30) != 0) {
        if (state->Unk_394700(index))
            return false;
    } else if (self->field_fa == 0) {
        return true;
    }
    return !state->Unk_3947d0(index);
}
static inline bool Unk_More(Unk_392770_Loop* loop) {
    if (!loop->field_2_0) return false;
    if (loop->field_2_1) return true;
    --loop->field_0;
    return loop->field_0 != 0;
}

// 0x7100392770: the item to play next, chosen at random
u16 Unk_392770(Unk_392770_Self* self, Unk_23829b0* state, bool* more, Unk_392770_Loop* loop) {
    *more = true;
    Unk_392770_Node* node = static_cast<Unk_392770_Node*>(self->field_c8);
    if (state->field_12 == 0) {
if (loop != nullptr && (!loop->field_2_0 || (!loop->field_2_1 && --loop->field_0 == 0))) {*more = false;
 return 0;
}
        state->field_12 = self->field_c8->vf4();
        state->Unk_394730(self->field_c8->vf4());
        if ((self->field_fc & 0x30) == 0x10) {
            state->field_c = state->field_8;
            for (auto it = state->field_18.Begin(); it != state->field_18.End(); ++it)
                state->field_c -= node->vf11(*it);
        }
        state->field_10 -= state->field_18.Length();
    }
    s32 index = 0;
    s32 passed = -1;
    if (!(self->field_fd & 8)) {
        s32 wanted = Unk_Random() % state->field_10;
        do {
            if (Unk_392770_Can(self, state, index))
                ++passed;
            index++;
        } while (passed < wanted);
    } else {
        s32 wanted = state->Unk_394810();
        if (wanted >= 0) do {
            if (Unk_392770_Can(self, state, index))
                passed += node->vf11(index);
            index++;
        } while (passed < wanted);
    }
    u16 chosen = index - 1;
    if ((self->field_fc & 0x30) != 0) {
        u16 avoid = self->field_fa != 0 ? self->field_fa : 1;
        state->field_c -= node->vf11(chosen);
        state->field_10 = state->field_10 - 1;
            state->field_12 = state->field_12 - 1;
        state->Unk_3946d0(chosen);
        u16* last = state->field_18.AddLast();
        if (last != nullptr) {
            *last = chosen;
            state->Unk_394770(chosen);
            u16 most = self->field_c8->vf4() - 1;
            if (state->field_18.field_8 > static_cast<u16>(avoid < most ? avoid : most)) {
                u16* items = state->field_18.field_0;
                u16 first = *items;
                for (u16 *item = items, *end = items + state->field_18.field_8 - 1; item < end; ++item)
                    item[0] = item[1];
                --state->field_18.field_8;
                state->Unk_3947a0(first);
                if (!state->Unk_394700(first)) {
                    state->field_c += node->vf11(first);
                    state->field_10++;
                }
            }
        } else {
            state->field_12 = 0;
        }
    } else {
        if (!state->Unk_394700(chosen)) {
            state->Unk_3946d0(chosen);
        state->field_12 = state->field_12 - 1;
        }
        Unk_3924d0(self, state, chosen);
    }
    return chosen;
}
