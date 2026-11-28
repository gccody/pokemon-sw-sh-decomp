// Scope: common
// Battle event handlers (0x7100884710-0x7100884e94): they read the event's
// variables through the handler object's leaf accessors
// (src/unsorted/leaf/Unk_819600.cpp), set others, and pass parameter blocks
// to the battle state's handler objects (Unk_884710.h). Placeholder names.
#include "unsorted/unk_82e410/Unk_884710.h"

static inline u32 Unk_884710_Get(void* self, u32 index) {
    return Unk_819600_call(static_cast<const Unk_819600*>(self), index);
}

static inline bool Unk_884710_Set(void* self, u32 index, u32 value) {
    return Unk_819640_call(static_cast<const Unk_819640*>(self), index, value);
}

static inline void Unk_884710_Scale(void* self, u32 index, u32 ratio) {
    Unk_819660_call(static_cast<const Unk_819660*>(self), index, ratio);
}

// 0x7100884710
void Unk_884710(void* self, u8 pokeId) {
    u32 index;
    if (Unk_884710_Get(self, 3) == pokeId)
        index = 0x2b;
    else if (Unk_884710_Get(self, 4) == pokeId)
        index = 0x2a;
    else
        return;
    Unk_884710_Set(self, index, 6);
}

// 0x7100884780
void Unk_884780(void* self, u8 pokeId) {
    if (Unk_884710_Get(self, 4) == pokeId)
        Unk_884710_Set(self, 0x59, 1);
}

// 0x71008847d0
void Unk_8847d0(void* self, u8 pokeId) {
    if (Unk_884710_Get(self, 3) == pokeId)
        Unk_884710_Set(self, 0x59, 1);
}

// 0x7100884840
void Unk_884840(void* self, u8 pokeId) {
    if (Unk_884710_Get(self, 4) != pokeId)
        return;
    if (Unk_884710_Get(self, 0x16) != 9)
        return;
    Unk_884710_Scale(self, 0x34, 0x800);
}

// 0x71008848a0
void Unk_8848a0(void* self, u8 pokeId) {
    if (Unk_884710_Get(self, 2) != pokeId)
        return;
    if (Unk_884710_Get(self, 0x1e) != 4)
        return;
    s32 value = static_cast<s32>(Unk_884710_Get(self, 0x35));
    Unk_884710_Set(self, 0x35, Unk_7f8030(value / 2, 1));
}

// 0x7100884920
void Unk_884920(void* self, u8 pokeId, u8 divisor) {
    const Unk_819600_Self* flow = static_cast<const Unk_819600_Self*>(self);
    Unk_7ee6b0* poke = Unk_8196d0(flow, pokeId);
    if (Unk_7ef540_call(poke)) {
        Unk_840b50_Arg arg;
        arg.field_0 = pokeId;
        arg.field_1 = 1;
        Unk_884710_AddMessage(&arg.field_4, 0x120, pokeId);
        Unk_81a030(flow, arg);
    } else {
        Unk_884920_Arg arg;
        arg.field_0 = pokeId;
        arg.field_1 = pokeId;
        arg.field_2 = Unk_7f79e0(poke, divisor, true);
        arg.field_6 = 1;
        Unk_884710_AddMessage(reinterpret_cast<Unk_840b50_List*>(&arg.field_c), 0x20c, pokeId);
        Unk_819b00(flow, arg);
    }
    Unk_884710_Set(self, 0x59, 1);
    Unk_884710_Set(self, 0x75, 1);
}

// 0x7100884a50
void Unk_884a50(void* self, u8 pokeId, u32 stat, u8 amount) {
    const Unk_819600_Self* flow = static_cast<const Unk_819600_Self*>(self);
    if (Unk_7f0c00(Unk_8196d0(flow, pokeId), stat, amount)) {
        Unk_84a910_Arg arg;
        arg.field_0 = pokeId;
        arg.field_2 = pokeId;
        arg.field_1 = 1;
        arg.field_16 = 1;
        arg.field_8 = stat;
        arg.field_c = amount;
        arg.field_14 = 1;
        Unk_819df0(flow, arg);
    } else {
        Unk_840b50_Arg arg;
        arg.field_0 = pokeId;
        arg.field_1 = 1;
        Unk_884710_AddMessage(&arg.field_4, 0x120, pokeId);
        Unk_81a030(flow, arg);
    }
    Unk_884710_Set(self, 0x75, 1);
}

// 0x7100884b70
void Unk_884b70(void* self, u8 pokeId) {
    const Unk_819600_Self* flow = static_cast<const Unk_819600_Self*>(self);
    if (Unk_884710_Get(self, 2) != pokeId)
        return;
    Unk_7ee6b0* poke = Unk_8196d0(flow, pokeId);
    u8 kind = Unk_81a350(flow, pokeId);
    if (Unk_7f7db0(kind)) {
        Unk_819a80(flow, pokeId);
        Unk_84d950_Arg arg;
        arg.field_0 = pokeId;
        arg.field_1 = pokeId;
        arg.field_2 = Unk_7f79e0(poke, 8, true);
        arg.field_4 = 0x18;
        arg.field_5 = Unk_819770(flow);
        Unk_819b80(flow, arg);
        Unk_819ac0(flow, pokeId);
    } else if (Unk_7f7dd0(kind)) {
        Unk_884920_Arg arg;
        arg.field_0 = pokeId;
        arg.field_1 = pokeId;
        arg.field_2 = Unk_7f79e0(poke, 8, true);
        arg.field_6 = 1;
        Unk_819b00(flow, arg);
    }
}

// 0x7100884cb0
void Unk_884cb0(void* self, u8 pokeId) {
    if (Unk_884710_Get(self, 4) != pokeId)
        return;
    if (Unk_884710_Get(self, 0x16) != 9)
        return;
    Unk_884710_Scale(self, 0x34, 0x1400);
}

// 0x7100884d10
void Unk_884d10(void* self, u8 pokeId) {
    if (Unk_884710_Get(self, 4) != pokeId)
        return;
    if (Unk_884710_Get(self, 3) == pokeId)
        return;
    if (Unk_884710_Get(self, 0x16) != 0xa)
        return;
    if (Unk_81bba0(Unk_884710_Get(self, 0x12)))
        return;
    if (!Unk_884710_Set(self, 0x47, 1))
        return;
    Unk_884920(self, pokeId, 4);
}

// 0x7100884de0
void Unk_884de0(void* self, u8 pokeId) {
    if (Unk_884710_Get(self, 3) != pokeId)
        return;
    if (!Unk_780c60(Unk_884710_Get(self, 0x12), 8))
        return;
    Unk_884710_Scale(self, 0x34, 0x14cd);
}

// 0x7100884e40
void Unk_884e40(void* self, u8 pokeId) {
    if (Unk_884710_Get(self, 4) != pokeId)
        return;
    if (!Unk_780c60(Unk_884710_Get(self, 0x12), 8))
        return;
    Unk_884710_Scale(self, 0x38, 0x800);
}
