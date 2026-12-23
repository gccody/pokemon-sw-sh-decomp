// Scope: common
// Battle server command wrappers: act on the server's state, then queue the
// command for the clients. Placeholder names: rename once they're known.
#include "unsorted/Unk_80f7a0.h"

u8 Unk_7ee6b0_getField7d(const Unk_7ee6b0* self);

void Unk_8173b0(const Unk_8139c0_Self* self, u8 pokeId, u8 otherId);
// Returns what Unk_7f22a0 returns: the caller keeps bit 0 of it.
bool Unk_817410(const Unk_8139c0_Self* self, u8 pokeId, u16 types, u32 arg3);
void Unk_817460(const Unk_8139c0_Self* self, u8 pokeId, u8 value, u32 arg3);
void Unk_8174b0(const Unk_8139c0_Self* self, u8 pokeId, u16 value);
void Unk_8174f0(const Unk_8139c0_Self* self, u8 pokeId, u32 arg2, bool arg3);
void Unk_817bb0(const Unk_8139c0_Self* self, u8 pokeId, u8 value);
void Unk_816eb0(const Unk_8139c0_Self* self, u8 pokeId);
void Unk_816ee0(const Unk_8139c0_Self* self, u8 pokeId, u32 value);
u64 Unk_7ef750(const Unk_7ee6b0* self, u32 index);
u8 Unk_803600(void* self, u8 id);
// Returns a flag: the caller tests bit 0 of the result.
bool Unk_817b70(const Unk_8139c0_Self* self, u8 pokeId, u8 count);
u8 Unk_7f0e50(Unk_7ee6b0* self, u32 stat, u8 count);
u8 Unk_7f0f30(Unk_7ee6b0* self, u32 stat, u8 count);
void Unk_816320(u64 que, u16 id, ...);
void Unk_816f20(const Unk_8139c0_Self* self, u8 pokeId, u8 otherId);
void Unk_816f90(const Unk_8139c0_Self* self,
                u8 pokeId,
                u8 arg2,
                u8 arg3,
                u8 arg4,
                u32 arg5,
                u16 arg6,
                u16 arg7);

u32 Unk_7f02d0(Unk_7ee6b0* self, u8 slot, u8 count);
u32 Unk_7f0320(Unk_7ee6b0* self, u8 slot, u8 count);
void Unk_7f1490(Unk_7ee6b0* self, u32 index, const u64* condition);
void Unk_7f8ba0(const void* condition, u32* outA, u32* outB);
struct Unk_7f88c0;
bool Unk_7f88c0_check(const Unk_7f88c0* self);

// 0x710080ff10
void Unk_80ff10(const Unk_811d90_Self* self, Unk_7ee6b0* poke, u8 slot, u8 count, bool flag) {
    u8 pokeId = Unk_7ee6b0_getField7d(poke);
    if (flag) {
        Unk_7f0320(poke, slot, count);
        Unk_8150c0(self->field_18, 0xb, pokeId, slot, count);
    } else {
        Unk_7f02d0(poke, slot, count);
        Unk_8150c0(self->field_18, 0xa, pokeId, slot, count);
    }
}

// Queues command 0x13: the condition's two values (Unk_7f8ba0 reads them).
static inline void Unk_80ffa0_PutCondition(u64 que, u8 pokeId, u8 index, const u64* condition) {
    u32 a = 0;
    u32 b = 0;
    Unk_7f8ba0(condition, &a, &b);
    Unk_8150c0(que, 0x13, pokeId, index, a, b);
}

// 0x710080ffa0
void Unk_80ffa0(const Unk_811d90_Self* self, Unk_7ee6b0* poke, s32 index, const u64* condition) {
    u8 pokeId = Unk_7ee6b0_getField7d(poke);
    Unk_7f1490(poke, index, condition);
    Unk_80ffa0_PutCondition(self->field_18, pokeId, index, condition);
    if (index <= 5) {
        s32 kind = index;
        if (index == 5)
            kind = Unk_7f88c0_check(reinterpret_cast<const Unk_7f88c0*>(condition)) ? 6 : 5;
        Unk_8150c0(self->field_18, 0x8b, pokeId, kind);
    }
}

// 0x7100810070
// NON_MATCHING: the original repeats the id lookup and the index test after
// each side of the `out` test (tail duplication: the registers and the block
// layout differ); this has them once.
void Unk_810070(void* self, Unk_7ee6b0* poke, s32 index, u64* out) {
    const Unk_80fb90_Self* server = static_cast<const Unk_80fb90_Self*>(self);
    if (index == 0)
        return;
    if (out != nullptr)
        *out = Unk_7ef750(poke, index);
    u8 pokeId = Unk_7ee6b0_getField7d(poke);
    if (index <= 5) {
        Unk_816eb0(server->field_20, pokeId);
        Unk_8150c0(server->field_18, 0x14, pokeId);
        if (Unk_803600(Unk_7fe250_getFielda8(server->field_10), pokeId) != 5)
            Unk_8150c0(server->field_18, 0x8b, pokeId, 0);
    } else {
        Unk_816ee0(server->field_20, pokeId, index);
        Unk_8150c0(server->field_18, 0x15, pokeId, static_cast<u16>(index));
    }
}

// Queues command 0x3d with the two ids.
static inline void Unk_810170_PutIds(u64 que, u8 pokeId, u8 otherId) {
    Unk_8150c0(que, 0x3d, pokeId, otherId);
}

// 0x7100810170
void Unk_810170(const Unk_811d90_Self* self, const Unk_7ee6b0* poke, const Unk_7ee6b0* other) {
    Unk_816f20(self->field_20, Unk_7ee6b0_getField7d(poke), Unk_7ee6b0_getField7d(other));
    Unk_810170_PutIds(self->field_18, Unk_7ee6b0_getField7d(poke), Unk_7ee6b0_getField7d(other));
}

// Command 0x3e's third value: a byte which isn't promoted (nor masked) when
// it's passed to the variadic function, as an enumeration's isn't.
enum class Unk_810520_Kind : u8 {};

// Queues command 0x3e.
static inline void Unk_810520_Put(u64 que,
                                  u8 pokeId,
                                  u8 otherId,
                                  Unk_810520_Kind arg3,
                                  u8 arg4,
                                  u32 arg5,
                                  u16 arg6,
                                  u16 arg7) {
    Unk_8150c0(que, 0x3e, pokeId, otherId, arg3, arg4, arg5, arg6, arg7);
}

// 0x7100810520
void Unk_810520(void* self,
                void* object,
                void* other,
                u8 arg3,
                u8 arg4,
                u32 arg5,
                u32 arg6,
                u16 arg7) {
    const Unk_811d90_Self* server = static_cast<const Unk_811d90_Self*>(self);
    const Unk_7ee6b0* poke = static_cast<const Unk_7ee6b0*>(object);
    const Unk_7ee6b0* target = static_cast<const Unk_7ee6b0*>(other);
    Unk_816f90(server->field_20, Unk_7ee6b0_getField7d(poke), Unk_7ee6b0_getField7d(target), arg3,
               arg4, arg5, arg6, arg7);
    Unk_810520_Put(server->field_18, Unk_7ee6b0_getField7d(poke), Unk_7ee6b0_getField7d(target),
                   static_cast<Unk_810520_Kind>(arg3), arg4, arg5, arg6, arg7);
}

// 0x7100810200
// NON_MATCHING: the original takes `notify` as a bool (it tests bit 0); the
// name's u32 gives cbz/cbnz. With bool, only the order of the two masks for
// command 0x12 differs.
// Stat 9 goes to the server, the others to the Pokemon: raised by a positive
// amount, lowered by a negative one.
void Unk_810200(void* self, void* object, u32 stat, u32 amount, u16 arg4, u32 notify, u8 kind) {
    const Unk_811d90_Self* server = static_cast<const Unk_811d90_Self*>(self);
    Unk_7ee6b0* poke = static_cast<Unk_7ee6b0*>(object);
    u8 pokeId = Unk_7ee6b0_getField7d(poke);
    s32 count = amount;
    if (stat == 9) {
        if (count < 1)
            return;
        u8 id = Unk_7ee6b0_getField7d(poke);
        if (Unk_817b70(server->field_20, id, count))
            Unk_8150c0(server->field_18, 0x12, id, static_cast<u8>(count));
        if (kind != 2)
            Unk_8150c0(server->field_18, 0x8d, pokeId, 9, static_cast<u8>(count), kind);
        if (notify) {
            u8 target = Unk_7ee6b0_getField7d(poke);
            Unk_816320(server->field_18, 0xba, 0x582, target, 0xffff0000);
        }
    } else if (count >= 1) {
        u32 value = Unk_7f0e50(poke, stat, count);
        Unk_8150c0(server->field_18, 0xc, pokeId, static_cast<u8>(stat), value);
        if (kind != 2)
            Unk_8150c0(server->field_18, 0x8d, pokeId, static_cast<u8>(stat), value, kind);
        if (notify) {
            if (arg4 != 0)
                Unk_816320(server->field_18, 0xba, 0x4f8, pokeId, arg4, stat, value, 0xffff0000);
            else
                Unk_816320(server->field_18, 0xba, 0x2c, pokeId, stat, value, 0xffff0000);
        }
    } else {
        u32 value = Unk_7f0f30(poke, stat, -count);
        Unk_8150c0(server->field_18, 0xd, pokeId, static_cast<u8>(stat), value);
        if (kind != 2)
            Unk_8150c0(server->field_18, 0x8e, pokeId, static_cast<u8>(stat), value, kind);
        if (notify)
            Unk_816320(server->field_18, 0xba, 0x80, pokeId, stat, value, 0xffff0000);
    }
}

// 0x7100810450
void Unk_810450(const Unk_811d90_Self* self, const Unk_7ee6b0* poke, u8 value) {
    Unk_817bb0(self->field_20, Unk_7ee6b0_getField7d(poke), value);
    Unk_8150c0(self->field_18, 0x4e, Unk_7ee6b0_getField7d(poke), value);
}

// 0x71008104c0
void Unk_8104c0(const Unk_811d90_Self* self, u8 pokeId) {
    Unk_8150c0(self->field_18, 0xa7, pokeId);
}

// 0x71008104d0
void Unk_8104d0(const Unk_811d90_Self* self, u8 pokeId, u32 arg2, bool arg3) {
    Unk_8174f0(self->field_20, pokeId, arg2, arg3);
    Unk_8150c0(self->field_18, 0x6b, pokeId, static_cast<u8>(arg2), arg3);
}

// 0x7100810600
void Unk_810600(const Unk_811d90_Self* self, u8 pokeId, u8 otherId) {
    Unk_8173b0(self->field_20, pokeId, otherId);
    Unk_8150c0(self->field_18, 0x37, pokeId, otherId);
}

// 0x7100810650
bool Unk_810650(const Unk_811d90_Self* self, u8 pokeId, u16 types, u32 arg3) {
    bool result = Unk_817410(self->field_20, pokeId, types, arg3);
    Unk_8150c0(self->field_18, 0x1a, pokeId, static_cast<u8>(arg3), types);
    return result;
}

// 0x71008106b0
void Unk_8106b0(const Unk_811d90_Self* self, u8 pokeId, u8 value, u32 arg3) {
    Unk_817460(self->field_20, pokeId, value, arg3);
    Unk_8150c0(self->field_18, 0x1b, pokeId, value, static_cast<u8>(arg3));
}

// 0x7100810700
void Unk_810700(const Unk_811d90_Self* self, u8 pokeId, u16 value) {
    Unk_8174b0(self->field_20, pokeId, value);
    Unk_8150c0(self->field_18, 0x24, pokeId, value);
}
