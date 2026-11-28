// Scope: common
// Slots 2-7 of the generated classes Unk_23f5b58 and Unk_23f5ba8 (its
// derived class: it shares slots 0 and 2), written as free functions over the
// object until the classes' real declarations are known, and a type-erased
// callable built over a bound member function.
#include <types.h>

// A pair of bit indices: when bit `from` is set in a mask, bit `to` is too.
struct Unk_ea9760_Implication {
    s32 from;
    s32 to;
};
PKMN_SIZE_ASSERT(Unk_ea9760_Implication, 0x8);
PKMN_OFFSET_ASSERT(Unk_ea9760_Implication, from, 0x0);
PKMN_OFFSET_ASSERT(Unk_ea9760_Implication, to, 0x4);

extern const Unk_ea9760_Implication Unk_1f26488[20] __attribute__((visibility("hidden")));
extern const Unk_ea9760_Implication Unk_1f26528[18] __attribute__((visibility("hidden")));

template <int N>
static inline u64 Unk_ea9760_expand(const Unk_ea9760_Implication (&table)[N], u64 mask) {
    for (const Unk_ea9760_Implication& entry : table) {
        if (mask & (1ull << (entry.from % 64)))
            mask |= 1ull << (entry.to % 64);
    }
    return mask;
}

// 0x7100ea99b0: slot 2 of Unk_23f5b58 and Unk_23f5ba8
u64 Unk_ea99b0(const void* self, u64 mask) {
    return mask;
}

// 0x7100ea9760: slot 3 of Unk_23f5b58
u64 Unk_ea9760(const void* self, u64 mask) {
    return Unk_ea9760_expand(Unk_1f26488, mask);
}

// 0x7100ea97d0: slot 4 of Unk_23f5b58
u64 Unk_ea97d0(const void* self, u64 mask) {
    return Unk_ea9760_expand(Unk_1f26488, mask);
}

// 0x7100ea9840: slot 5 of Unk_23f5b58
u64 Unk_ea9840(const void* self, u64 mask) {
    return Unk_ea9760_expand(Unk_1f26488, mask);
}

// 0x7100ea98b0: slot 6 of Unk_23f5b58
u64 Unk_ea98b0(const void* self, u64 mask) {
    return Unk_ea9760_expand(Unk_1f26488, mask);
}

// 0x7100ea9920: slot 7 of Unk_23f5b58
u64 Unk_ea9920(const void* self, u64 mask) {
    return Unk_ea9760_expand(Unk_1f26488, mask);
}

// 0x7100ea9a80: slot 3 of Unk_23f5ba8
u64 Unk_ea9a80(const void* self, u64 mask) {
    return Unk_ea9760_expand(Unk_1f26528, mask);
}

// 0x7100ea9af0: slot 4 of Unk_23f5ba8
u64 Unk_ea9af0(const void* self, u64 mask) {
    return Unk_ea9760_expand(Unk_1f26528, mask);
}

// 0x7100ea9b60: slot 5 of Unk_23f5ba8
u64 Unk_ea9b60(const void* self, u64 mask) {
    return Unk_ea9760_expand(Unk_1f26528, mask);
}

// The callable's stored state: an object and a member function to call on it.
class Unk_ea9a10_Target;

struct Unk_ea9a10_Bound {
    Unk_ea9a10_Target* object;
    void (Unk_ea9a10_Target::*function)(u64);
};
PKMN_SIZE_ASSERT(Unk_ea9a10_Bound, 0x18);
PKMN_OFFSET_ASSERT(Unk_ea9a10_Bound, object, 0x0);
PKMN_OFFSET_ASSERT(Unk_ea9a10_Bound, function, 0x8);

// 0x7100ea9a10: the callable's invoker
void Unk_ea9a10(const Unk_ea9a10_Bound* self, const u64* arg) {
    u64 value = *arg;
    (self->object->*self->function)(value);
}

// Its other operations (src/unsorted/leaf/Unk_ea9a30.cpp): two copy the
// 0x18-byte state.
struct Unk_ea9a40 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
};
struct Unk_ea9a60 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
};
void Unk_ea9a30_update();
void Unk_ea9a40_set(const Unk_ea9a40* self, Unk_ea9a40* value);
void Unk_ea9a60_set(const Unk_ea9a60* self, Unk_ea9a60* value);

struct Unk_ea99c0_Callable {
    void (*invoke)(const Unk_ea9a10_Bound*, const u64*);
    void (*update)();
    void (*set_a40)(const Unk_ea9a40*, Unk_ea9a40*);
    void (*set_a60)(const Unk_ea9a60*, Unk_ea9a60*);
    void* state;
    u64 field_28;
    u64 field_30;
};
PKMN_SIZE_ASSERT(Unk_ea99c0_Callable, 0x38);
PKMN_OFFSET_ASSERT(Unk_ea99c0_Callable, invoke, 0x0);
PKMN_OFFSET_ASSERT(Unk_ea99c0_Callable, update, 0x8);
PKMN_OFFSET_ASSERT(Unk_ea99c0_Callable, set_a40, 0x10);
PKMN_OFFSET_ASSERT(Unk_ea99c0_Callable, set_a60, 0x18);
PKMN_OFFSET_ASSERT(Unk_ea99c0_Callable, state, 0x20);
PKMN_OFFSET_ASSERT(Unk_ea99c0_Callable, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_ea99c0_Callable, field_30, 0x30);

// 0x7100ea99c0
Unk_ea99c0_Callable Unk_ea99c0(void* state, s32 kind) {
    u64 value;
    switch (kind) {
        case 1:
            value = 0x18;
            break;
        case 2:
            value = 0x20;
            break;
        case 3:
            value = 0x28;
            break;
        case 4:
            value = 0x30;
            break;
        case 5:
            value = 0x38;
            break;
        default:
            value = 0x10;
            break;
    }
    Unk_ea99c0_Callable callable;
    callable.field_30 = 1;
    callable.state = state;
    callable.field_28 = value;
    callable.invoke = Unk_ea9a10;
    callable.update = Unk_ea9a30_update;
    callable.set_a40 = Unk_ea9a40_set;
    callable.set_a60 = Unk_ea9a60_set;
    return callable;
}
