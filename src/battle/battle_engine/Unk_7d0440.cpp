// Scope: common
// The turn of a client the computer plays (Unk_7d30c0.h): the item it uses and
// what each of its Pokemon does. Placeholder names: rename once the classes are
// known.
#include <algorithm>

#include "battle/battle_engine/Unk_7d30c0.h"

struct Unk_7ee800;
struct Unk_7ee810;
struct Unk_7f3760;
struct Unk_7f3780;
struct Unk_8c0040;
struct Unk_8c0050;
struct Unk_Tag {};
bool Unk_7f0c00(const Unk_7ee6b0* self, u32 stat, s32 direction);
u8 Unk_7f12d0(const Unk_7ee6b0* self);
bool Unk_7cd440(void* self, u8 pokeId);
void Unk_7d7750(void* self, void* choice);
void* Unk_7d7870(void* self, void* choice, u32 turn, void* poke, Unk_Tag tag, void* result);
s8 Unk_7eb350(u16 item);
bool Unk_7ee800_getField273(const Unk_7ee800* self);
void* Unk_7ee810_getField278(const Unk_7ee810* self);
bool Unk_7f31a0(const Unk_7ee6b0* self);
u8 Unk_7f3760_getField25(const Unk_7f3760* self);
bool Unk_7f3780_get(const Unk_7f3780* self);
u32 Unk_7f7990(Unk_7ee6b0* self, u32 divisor, bool arg2);
u64 Unk_7f8c20(void* random, u64 max);
bool Unk_803ef0(void* main, void* arg1, u32 client);
void Unk_8a7e40(Unk_8a7ab0_Handle* self);
void Unk_8a82c0(u64 seed);
bool Unk_8c0040_getField88(const Unk_8c0040* self);
u8* Unk_8c0050_getField74Ptr(Unk_8c0050* self);
void Unk_8c0060(void* self, void* request);
void Unk_8c0130(void* self);

// 0x71007d0800
// Whether the item raises something that can go up.
bool Unk_7d0800(Unk_7d30c0_Self* self, u16 item, Unk_7ee6b0* poke) {
    if (Unk_7f7ae0_call(item, 0x26) != 0 && Unk_7f0c00(poke, 1, 1))
        return true;
    if (Unk_7f7ae0_call(item, 0x27) != 0 && Unk_7f0c00(poke, 2, 1))
        return true;
    if (Unk_7f7ae0_call(item, 0x28) != 0 && Unk_7f0c00(poke, 3, 1))
        return true;
    if (Unk_7f7ae0_call(item, 0x29) != 0 && Unk_7f0c00(poke, 4, 1))
        return true;
    if (Unk_7f7ae0_call(item, 0x2a) != 0 && Unk_7f0c00(poke, 5, 1))
        return true;
    if (Unk_7f7ae0_call(item, 0x2b) != 0 && Unk_7f0c00(poke, 6, 1))
        return true;
    if (Unk_7f7ae0_call(item, 0x2c) != 0 && Unk_7f12d0(poke) == 0)
        return true;
    return Unk_7f7ae0_call(item, 0x21) != 0;
}

// 0x71007d0960
// Whether the item cures one of the Pokemon's conditions.
bool Unk_7d0960(Unk_7d30c0_Self* self, u16 item, Unk_7ee6b0* poke) {
    if (Unk_7f7ae0_call(item, 0x1a) != 0 && Unk_7ef4c0(poke, 2))
        return true;
    if (Unk_7f7ae0_call(item, 0x1b) != 0 && Unk_7ef4c0(poke, 5))
        return true;
    if (Unk_7f7ae0_call(item, 0x1c) != 0 && Unk_7ef4c0(poke, 4))
        return true;
    if (Unk_7f7ae0_call(item, 0x1d) != 0 && Unk_7ef4c0(poke, 3))
        return true;
    if (Unk_7f7ae0_call(item, 0x1e) != 0 && Unk_7ef4c0(poke, 1))
        return true;
    if (Unk_7f7ae0_call(item, 0x1f) != 0 && Unk_7ef4c0(poke, 6))
        return true;
    if (Unk_7f7ae0_call(item, 0x20) != 0 && Unk_7ef4c0(poke, 7))
        return true;
    return false;
}

// How much an item helps now: -1 if it doesn't.
static inline s8 Unk_7d0440_Priority(Unk_7d30c0_Self* self, const u16& item, Unk_7ee6b0* poke) {
    if (Unk_7f7b00(item))
        return 0;
    if (Unk_7f7ae0_call(item, 0x31) != 0) {
        if (Unk_7eef50(poke, 0xd) > Unk_7f7990(poke, 4, false))
            return -1;
        return Unk_7eb350(item);
    }
    if (Unk_7d0800(self, item, poke))
        return Unk_7eb350(item);
    if (Unk_7d0960(self, item, poke))
        return Unk_7eb350(item);
    return -1;
}

// 0x71007d0440
// Takes the client's best item for the Pokemon. The fewer it has left, the more
// of the items it may use.
u16 Unk_7d0440(Unk_7d30c0_Self* self, Unk_7ee6b0* poke, const Unk_7fc430_Party* party) {
    static const u8 limits[4] = {6, 4, 2, 1};
    const u8 left = Unk_7fc2f0(party);
    if (Unk_7ef4c0(poke, 0x13) || left > 6)
        return 0;
    s8 priorities[4] = {-1, -1, -1, -1};
    s8 best = -1;
    for (u32 i = 0; i < 4; ++i) {
        if (left > limits[i])
            break;
        if (self->field_530[i] != 0) {
            priorities[i] = Unk_7d0440_Priority(self, self->field_530[i], poke);
            if (priorities[i] > best)
                best = priorities[i];
        }
    }
    if (best >= 0) {
        for (u32 i = 0; i < 4; ++i) {
            if (best == priorities[i]) {
                const u16 item = self->field_530[i];
                self->field_530[i] = 0;
                return item;
            }
        }
    }
    return 0;
}

// What the computer is asked.
struct Unk_7d13d0_Request {
    u8 field_0;
    bool field_1[4];
    u16 field_6;
    bool field_8;
};
PKMN_OFFSET_ASSERT(Unk_7d13d0_Request, field_6, 6);

// What it answers.
struct Unk_7d13d0_Answer {
    u32 field_0;
    u8 _4[4];
    u8 field_8;
};

static inline bool Unk_7d13d0_IsBelow(const u8& value, u8 count) {
    return value < count;
}

// How many things the Pokemon does in a turn.
static inline u32 Unk_7d13d0_Count(const void* poke) {
    if (Unk_7ee800_getField273(static_cast<const Unk_7ee800*>(poke)))
        return Unk_7f3760_getField25(static_cast<const Unk_7f3760*>(
            Unk_7ee810_getField278(static_cast<const Unk_7ee810*>(poke))));
    return 1;
}

// 0x71007d13d0
bool Unk_7d13d0(Unk_7d30c0_Self* self, u32* step) {
    switch (*step) {
        case 0:
            if (Unk_7ca1c0_getField150(static_cast<const Unk_7ca1c0*>(self->field_58)) == 2)
                Unk_8a7e40(self->field_f0);
            for (u32 i = 0; i < 6; ++i)
                self->field_538[i] = 0xff;
            Unk_8a82c0(Unk_7f8c20(self->field_128, 0x100));
            self->field_80 = 0;
            self->field_348 = 0;
            self->field_349 = 0;
            for (u32 i = 0; i < 10; ++i)
                Unk_850560_clearField0(reinterpret_cast<Unk_850560*>(&self->field_410[i]));
            for (u32 i = 0; i < 5; ++i)
                self->field_2ae[i] = 0;
            self->field_2b7 = false;
            if (Unk_7ca1c0_getField150(static_cast<const Unk_7ca1c0*>(self->field_58)) == 2)
                *step = Unk_7fc2f0(self->field_340) == 0 ? 5 : 1;
            else
                *step = 1;
            return false;
        case 1:
            self->field_78 =
                Unk_7ed6f0(Unk_7fe1d0_getField8(self->field_70), self->field_2a6, self->field_348);
            self->field_88 = &self->field_410[self->field_80];
            if (Unk_7d44c0(self, self->field_78, self->field_88)) {
                *step = 4;
            } else if (Unk_7ee800_getField273(static_cast<const Unk_7ee800*>(self->field_78)) &&
                       Unk_7f3780_get(static_cast<const Unk_7f3780*>(Unk_7ee810_getField278(
                           static_cast<const Unk_7ee810*>(self->field_78)))) &&
                       self->field_349 == 0) {
                Unk_7d7750(self, self->field_88);
                *step = 4;
            } else {
                *step = 2;
            }
            return false;
        case 2: {
            const void* poke = self->field_78;
            const bool can = Unk_803ef0(self->field_58, const_cast<Unk_7fe1d0*>(self->field_70),
                                        self->field_2a6) &&
                             !self->field_2b7 && Unk_7f31a0(static_cast<const Unk_7ee6b0*>(poke)) &&
                             Unk_7cd440(self->field_58, Unk_7d30c0_Id(poke));
            const bool flag =
                can | Unk_7ee6c0_getField298(static_cast<const Unk_7ee6c0*>(self->field_78));
            Unk_7d13d0_Request request;
            request.field_0 = Unk_7d30c0_Id(self->field_78);
            request.field_6 =
                Unk_7d0440(self, static_cast<Unk_7ee6b0*>(self->field_78), self->field_340);
            request.field_8 = can;
            Unk_7d4d80(self, static_cast<Unk_7ee6b0*>(self->field_78), flag, request.field_1);
            Unk_8c0060(self->field_510, &request);
            *step = 3;
            return false;
        }
        case 3: {
            Unk_8c0130(self->field_510);
            if (!Unk_8c0040_getField88(static_cast<const Unk_8c0040*>(self->field_510)))
                return false;
            Unk_7d13d0_Answer* answer = reinterpret_cast<Unk_7d13d0_Answer*>(
                Unk_8c0050_getField74Ptr(static_cast<Unk_8c0050*>(self->field_510)));
            Unk_7d30c0_Choice* choice = self->field_88;
            void* poke = self->field_78;
            self->field_88 = static_cast<Unk_7d30c0_Choice*>(
                Unk_7d7870(self, choice, self->field_348, poke, Unk_Tag(), answer));
            if (Unk_850400_check(reinterpret_cast<const Unk_850400*>(self->field_88)))
                self->field_2b7 = true;
            if (answer->field_0 == 2 && self->field_348 < 6)
                self->field_538[self->field_348] = answer->field_8;
            *step = 4;
            return false;
        }
        case 4: {
            ++self->field_80;
            ++self->field_349;
            if (Unk_7d13d0_IsBelow(self->field_349, Unk_7d13d0_Count(self->field_78))) {
                *step = 1;
            } else {
                ++self->field_348;
                *step = self->Unk_HasTurn(Unk_7cb2c0(self->field_58, self->field_2a6)) ? 1 : 5;
            }
            return false;
        }
        case 5:
            self->Unk_Send(self->field_80);
            Unk_7d7050(self);
            return true;
        default:
            return false;
    }
    return false;
}
