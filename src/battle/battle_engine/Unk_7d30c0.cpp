// Scope: common
// A client's turn: the player's commands for each of its Pokemon, from the
// first menu to the last answer (steps 0x71007d4640 to 0x71007d6030), and the
// messages about them. A step is a function kept at +0x560 with its own
// counter; the view (+0x358) shows the menus. Placeholder names: rename once
// the classes are known.
#include "battle/battle_engine/Unk_7d30c0.h"

// 0x71007d30c0
bool Unk_7d30c0(Unk_7d30c0_Self* self) {
    const Unk_7d30c0_Times old = self->field_258;
    u8* data;
    Unk_8a7ce0(self->field_f0, &data);
    const Unk_7d30c0_Times* times = reinterpret_cast<const Unk_7d30c0_Times*>(data);
    for (u32 i = 0; i < 5; ++i)
        Unk_7c5910(self->field_58, i);
    if (self->field_350 != nullptr)
        Unk_7e3dc0(self->field_350, times->field_0);
    self->field_258 = *times;
    const u16 left = Unk_8ac1f0(reinterpret_cast<void*>(self->field_250), 1);
    const u16 own = self->field_258.field_0[self->field_2a6];
    bool changed = own != left;
    for (u32 i = 0; i < 5; ++i) {
        if (Unk_7c5910(self->field_58, i) && i != self->field_2a6)
            changed |= old.field_0[i] < self->field_258.field_0[i];
    }
    if (changed) {
        Unk_7cbc30_call(static_cast<const Unk_7cbc30*>(self->field_58));
        self->field_2b5_3 = false;
    }
    return true;
}

// 0x71007d35b0
// NON_MATCHING: the copy of the five results loads the first one last in the original.
bool Unk_7d35b0(Unk_7d30c0_Self* self, u32* step) {
    switch (*step) {
        case 0: {
            u8* data;
            Unk_8a7ce0(self->field_f0, &data);
            self->field_262 = *reinterpret_cast<const Unk_7d30c0_Results*>(data);
            if (Unk_7c56e0_check(static_cast<const Unk_7c56e0*>(self->field_58), 0x1000))
                *step = 7;
            else
                *step = self->field_262.field_0[self->field_2a6].field_0 == 0 ? 4 : 1;
            if (self->field_262.field_0[self->field_2a6].field_0 != 0)
                Unk_7cb8f0(self->field_58, self->field_2a6,
                           self->field_262.field_0[self->field_2a6].field_2.field_0);
            return false;
        }
        case 1: {
            const Unk_7d30c0_Caught caught = self->field_262.field_0[self->field_2a6].field_2;
            self->field_358->vf212(&caught);
            *step = 2;
            return false;
        }
        case 2:
            if (self->field_358->vf213())
                *step = self->field_262.field_0[self->field_2a6].field_2.field_2 == 0 ? 4 : 3;
            return false;
        case 3: {
            Unk_7cbb40(static_cast<Unk_7c2d80_Main*>(self->field_58), 5, 0, false);
            u64 message;
            Unk_7e89c0_set(reinterpret_cast<Unk_7e89c0*>(&message));
            Unk_7e89f0_setField0(reinterpret_cast<Unk_7e89f0*>(&message), 4);
            Unk_7e8a10_setField4(reinterpret_cast<Unk_7e8a10*>(&message), self->field_2a6);
            Unk_7cba10(self->field_58, &message);
            *step = 9;
            return false;
        }
        case 4:
            Unk_7cbb40(static_cast<Unk_7c2d80_Main*>(self->field_58), 1, 1, false);
            *step = 5;
            return false;
        case 5: {
            const u32 position = Unk_7cb540(static_cast<const Unk_7c2d80_Main*>(self->field_58), 4);
            self->field_358->vf86(position, 0x83);
            *step = 6;
            return false;
        }
        case 6:
            if (self->field_358->vf87())
                *step = 9;
            return false;
        case 7: {
            const Unk_7d30c0_Caught caught = self->field_262.field_0[self->field_2a6].field_2;
            self->field_358->vf214(&caught);
            *step = 8;
            return false;
        }
        case 8:
            if (self->field_358->vf215())
                *step = 3;
            return false;
        case 9:
            if (self->field_262.field_0[self->field_2a6].field_2.field_2 != 0) {
                void* poke = Unk_7ed5e0(Unk_7fe1d0_getField8(self->field_70), 4);
                if (Unk_7f3350(static_cast<const Unk_804630_Poke*>(poke)))
                    Unk_7cb1e0(static_cast<const Unk_7c2d80_Main*>(self->field_58),
                               static_cast<const Unk_7eef40*>(poke));
            }
            break;
    }
    return true;
}

// 0x71007d3910
bool Unk_7d3910(Unk_7d30c0_Self* self, u32* step) {
    switch (*step) {
        case 0:
            *step = Unk_7c56e0_check(static_cast<const Unk_7c56e0*>(self->field_58), 0x800) ? 3 : 1;
            return false;
        case 1:
            self->field_358->vf220();
            ++*step;
            return false;
        case 2:
            if (self->field_358->vf221())
                ++*step;
            return false;
        case 3:
            Unk_7cbb40(static_cast<Unk_7c2d80_Main*>(self->field_58), 0, 1, false);
            break;
    }
    return true;
}

// 0x71007d4810
bool Unk_7d4810(Unk_7d30c0_Self* self, u32* step) {
    switch (*step) {
        case 0:
            self->field_358->vf151();
            ++*step;
            break;
        case 1:
            if (self->field_358->vf152()) {
                const u8 count = Unk_7cb2c0(self->field_58, self->field_2a6);
                while (self->Unk_HasTurn(count)) {
                    const u8 sum = self->Unk_Sum(self->field_348);
                    self->field_78 = Unk_7ed6f0(Unk_7fe1d0_getField8(self->field_70),
                                                self->field_2a6, self->field_348);
                    self->field_88 = &self->field_410[self->field_348 + sum];
                    self->field_90 = &self->field_2ae[self->field_348];
                    *self->field_90 = 0;
                    Unk_850560_clearField0(reinterpret_cast<Unk_850560*>(self->field_88));
                    Unk_7d4a80(self, self->field_88, self->field_78);
                    ++self->field_348;
                }
                ++*step;
            }
            break;
        case 2:
            self->Unk_Finish();
            self->Unk_Next(&Unk_7d4c10);
            break;
    }
    return false;
}

// 0x71007d5150
bool Unk_7d5150(Unk_7d30c0_Self* self, u32* step) {
    if (self->field_336 != 0 && self->Unk_IsOver()) {
        self->Unk_Next(&Unk_7d4810);
        self->field_358->vf25();
        return false;
    }
    switch (self->field_358->vf24()) {
        case 1:
            self->Unk_Next(&Unk_7d58f0);
            break;
        case 2:
            if (Unk_7ef4c0(static_cast<const Unk_7ee6b0*>(self->field_78), 0x22)) {
                self->field_358->vf38();
                *step = 7;
                break;
            }
            self->Unk_Next(&Unk_7d5cc0);
            break;
        case 3:
            if (Unk_7ef4c0(static_cast<const Unk_7ee6b0*>(self->field_78), 0x22)) {
                self->field_358->vf38();
                *step = 7;
                break;
            }
            self->Unk_Next(&Unk_7d5620);
            break;
        case 4: {
            if (self->field_348 == self->field_34b) {
                if (Unk_7ef4c0(static_cast<const Unk_7ee6b0*>(self->field_78), 0x22) &&
                    Unk_7cab80(static_cast<const Unk_7c2d80_Main*>(self->field_58)) != 2) {
                    self->field_358->vf38();
                    *step = 7;
                    break;
                }
                self->Unk_Next(&Unk_7d6030);
                break;
            }
            do {
                if (self->field_348 == 0)
                    return false;
                --self->field_348;
            } while (Unk_7d44c0(
                self,
                Unk_7ed6f0(Unk_7fe1d0_getField8(self->field_70), self->field_2a6, self->field_348),
                nullptr));
            const u8 sum = self->Unk_Sum(self->field_348);
            const Unk_7d30c0_Choice* choice = &self->field_410[self->field_348 + sum];
            if (Unk_850590_get(reinterpret_cast<const Unk_850590*>(choice)) == 3)
                Unk_8a80e0_set(reinterpret_cast<Unk_8a80e0*>(&self->field_5d8));
            if (Unk_850590_get(reinterpret_cast<const Unk_850590*>(choice)) == 2) {
                if (self->Unk_HasUsed(self->field_348))
                    Unk_8a80e0_set(reinterpret_cast<Unk_8a80e0*>(&self->field_5d8));
                self->Unk_Forget(self->field_348);
            }
            if (Unk_850400_check(reinterpret_cast<const Unk_850400*>(choice)))
                self->field_2b7 = false;
            self->Unk_Next(&Unk_7d4640);
            break;
        }
        case 7:
            Unk_850540_set(reinterpret_cast<Unk_850540*>(self->field_88));
            self->Unk_Next(&Unk_7d5420);
            break;
    }
    return false;
}

// 0x71007d5420
bool Unk_7d5420(Unk_7d30c0_Self* self, u32* step) {
    switch (*step) {
        case 0:
            self->field_358->vf38();
            ++*step;
            break;
        case 1:
            if (!self->field_358->vf39())
                break;
            ++self->field_348;
            const u8 count = Unk_7cb2c0(self->field_58, self->field_2a6);
            if (self->Unk_HasTurn(count)) {
                if (!self->field_2b5_2) {
                    self->Unk_Next(&Unk_7d4640);
                    break;
                }
                do {
                    if (!Unk_7d44c0(self,
                                    Unk_7ed6f0(Unk_7fe1d0_getField8(self->field_70),
                                               self->field_2a6, self->field_348),
                                    &self->field_410[self->field_348]))
                        Unk_850560_clearField0(
                            reinterpret_cast<Unk_850560*>(&self->field_410[self->field_348]));
                    ++self->field_348;
                } while (self->Unk_HasTurn(count));
            }
            if (!self->Unk_HasTurn(count)) {
                self->Unk_Finish();
                Unk_7d7050(self);
                self->Unk_Next(&Unk_7d4c10);
            }
            break;
    }
    return false;
}

// 0x71007d6a30
// What keeps the Pokemon from leaving (0x71007d72c0), unless its item lets it go.
u32 Unk_7d6a30(Unk_7d30c0_Self* self, Unk_7ee6b0* poke, u8* id, u16* ability) {
    if (Unk_7f09e0(poke, self->field_e0) == 0x127)
        return 5;
    const u32 kind = Unk_7d72c0(self, poke, id, ability);
    if (kind == 5) {
        *id = 0x1f;
        *ability = 0;
        return 5;
    }
    return kind;
}

static inline bool Unk_7d5620_Is(const void* poke, u8 id) {
    return Unk_7d30c0_Id(poke) == id;
}

// 0x71007d5620
bool Unk_7d5620(Unk_7d30c0_Self* self, u32* step) {
    switch (*step) {
        case 0: {
            u16 ability;
            u8 id = 0x1f;
            u32 flag = 0;
            if (static_cast<u8>(Unk_7d6a30(self, static_cast<Unk_7ee6b0*>(self->field_78), &id,
                                           &ability)) != 5 ||
                Unk_7d5620_Is(self->field_78, id))
                flag = 1;
            if (Unk_7ca1c0_getField150(static_cast<const Unk_7ca1c0*>(self->field_58)) == 2 &&
                Unk_7fc2f0(self->field_340) == 0)
                flag = 1;
            Unk_8a8100_set(reinterpret_cast<Unk_8a8100*>(&self->field_5d8), false);
            self->field_358->vf46(&self->field_5c0, self->field_78, self->field_348, flag,
                                  &self->field_5d8);
            ++*step;
            break;
        }
        case 1:
            if (self->field_336 != 0 && self->Unk_IsOver()) {
                self->field_358->vf48();
                *step = 2;
                break;
            }
            if (!self->field_358->vf47())
                break;
            if (Unk_8a8110_check(reinterpret_cast<const Unk_8a8110*>(&self->field_5d8))) {
                self->Unk_Next(&Unk_7d4640);
                break;
            }
            u32 side;
            u16 item;
            u8 position;
            u8 arg;
            if (self->field_5d8.Unk_8a81c0(&side, &position, &item, &arg)) {
                const u8 id =
                    Unk_7d30c0_Id(Unk_7fc450(static_cast<Unk_7fc430_Party*>(Unk_7ed1b0(
                                                 Unk_7fe1d0_getField8(self->field_70), side)),
                                             position));
                const u8 own = Unk_7d30c0_Id(self->field_78);
                Unk_8504a0(self->field_88, own, item, id, arg);
                self->field_358->vf126();
                self->Unk_Use(self->field_348, item, true);
                self->Unk_Next(&Unk_7d5420);
            } else {
                const u8 index = self->field_5d8.Unk_8a8120();
                if (index <= 5) {
                    Unk_8504d0(self->field_88, self->field_348, index);
                    self->Unk_Next(&Unk_7d5420);
                } else {
                    self->Unk_Next(&Unk_7d4640);
                }
            }
            break;
        case 2:
            if (self->field_358->vf49())
                self->Unk_Next(&Unk_7d4810);
            break;
    }
    return false;
}

// Shows why the turn's Pokemon can't do that.
static inline void Unk_7d58f0_Refuse(Unk_7d30c0_Self* self, void* message) {
    Unk_8aac00_setField2(static_cast<Unk_8aac00*>(message), 0);
    self->field_358->vf55(message);
    self->field_34c = true;
}

// The move of a choice, as the Pokemon makes it.
static inline u32 Unk_7d58f0_Move(const Unk_7d30c0_Choice* choice, const void* poke) {
    u32 move = Unk_850460_get(reinterpret_cast<const Unk_850460*>(choice));
    if (Unk_7ee6c0_getField298(static_cast<const Unk_7ee6c0*>(poke)) ||
        Unk_850400_check(reinterpret_cast<const Unk_850400*>(choice)))
        move = Unk_82d9a0(move);
    return move;
}

// 0x71007d58f0
// NON_MATCHING: the original doesn't share case 7's `mov w8, #2` with case 1.
bool Unk_7d58f0(Unk_7d30c0_Self* self, u32* step) {
    switch (*step) {
        case 0:
            if (Unk_7d6270(self, self->field_78, self->field_88))
                self->Unk_Next(&Unk_7d5420);
            else
                *step = 1;
            break;
        case 1: {
            Unk_7d30c0_Moves moves;
            Unk_7d63b0(self, &moves, self->field_78);
            self->field_358->vf28(self->field_78, self->field_348, &moves, self->field_88);
            *step = 2;
            break;
        }
        case 2:
            if (self->field_336 != 0 && self->Unk_IsOver()) {
                self->Unk_Next(&Unk_7d4810);
                self->field_358->vf33();
                break;
            }
            if (!self->field_358->vf31())
                break;
            if (Unk_850590_get(reinterpret_cast<const Unk_850590*>(self->field_88)) == 0) {
                self->Unk_Next(&Unk_7d4640);
                break;
            }
            {
                Unk_7ee6b0* poke = static_cast<Unk_7ee6b0*>(self->field_78);
                const u32 move = Unk_7d58f0_Move(self->field_88, poke);
                if (Unk_7d64a0(self, poke, move, self->field_574)) {
                    Unk_7d58f0_Refuse(self, self->field_574);
                    *step = 7;
                } else {
                    *step = 3;
                }
            }
            break;
        case 3:
            if (self->field_358->vf32())
                *step = 4;
            break;
        case 4:
            if (Unk_7f8330(
                    Unk_7ca1c0_getField150(static_cast<const Unk_7ca1c0*>(self->field_58)))) {
                *step = 5;
            } else {
                const u8 position =
                    Unk_7cb420(static_cast<const Unk_7c2d80_Main*>(self->field_58),
                               Unk_7fe1d0_getField8(self->field_70), Unk_7d30c0_Id(self->field_78));
                self->field_88->field_0_9 =
                    Unk_7cb3b0_call(static_cast<const Unk_7cb3b0*>(self->field_58), position, 0);
                *step = 9;
            }
            break;
        case 5:
            self->field_358->vf34(self->field_348, self->field_78, self->field_88);
            *step = 6;
            break;
        case 6:
            if (self->field_336 != 0 && self->Unk_IsOver()) {
                self->Unk_Next(&Unk_7d4810);
                self->field_358->vf36();
                break;
            }
            switch (self->field_358->vf35()) {
                case 1: {
                    const u32 move =
                        Unk_850460_get(reinterpret_cast<const Unk_850460*>(self->field_88));
                    const u32 position =
                        Unk_850480_get(reinterpret_cast<const Unk_850480*>(self->field_88));
                    if (Unk_7d6960(self, self->field_78, move, position, self->field_574)) {
                        Unk_7d58f0_Refuse(self, self->field_574);
                        *step = 8;
                    } else {
                        *step = 9;
                    }
                    break;
                }
                case 2:
                    *step = 1;
                    break;
            }
            break;
        case 7:
            if (self->field_358->vf61()) {
                self->field_358->vf30(self->field_348);
                *step = 2;
            }
            break;
        case 8:
            if (self->field_358->vf61()) {
                self->field_358->vf34(self->field_348, self->field_78, self->field_88);
                *step = 6;
            }
            break;
        case 9:
            if (Unk_850400_check(reinterpret_cast<const Unk_850400*>(self->field_88)))
                self->field_2b7 = true;
            self->Unk_Next(&Unk_7d5420);
            break;
    }
    return false;
}

// Shows a message about the item and keeps it for the next step.
static inline bool Unk_7d5cc0_Can(Unk_7d30c0_Self* self, void* message) {
    if (Unk_7c56e0_check(static_cast<const Unk_7c56e0*>(self->field_58), 0x800)) {
        Unk_8aabb0(message, 1, 0x19c);
        return false;
    }
    if (Unk_7ca1c0_getField150(static_cast<const Unk_7ca1c0*>(self->field_58)) == 2 &&
        Unk_7fc2f0(self->field_340) == 0) {
        Unk_8aabb0(message, 1, 0x188);
        return false;
    }
    return true;
}

static inline void Unk_7d5cc0_Keep(u16 item) {
    if (Unk_7f7b00(item)) {
        const u32 value = item;
        static_cast<Unk_7d5cc0_Object*>(Unk_239a418_Ref2<Unk_239a418>(Unk_24ba5a8->field_90).Get())
            ->Unk_Set(value);
    }
}

// 0x71007d5cc0
bool Unk_7d5cc0(Unk_7d30c0_Self* self, u32* step) {
    switch (*step) {
        case 0:
            if (Unk_7d5cc0_Can(self, self->field_574))
                *step = 1;
            else
                *step = 4;
            return false;
        case 1: {
            const bool last = self->field_348 == self->field_34b;
            const bool alone = Unk_7d6ac0(self);
            const bool flag =
                Unk_7ca1c0_getField150(static_cast<const Unk_7ca1c0*>(self->field_58)) != 2;
            self->field_358->vf118(self->field_2aa, 0, 0, last, alone, flag);
            *step = 2;
            return false;
        }
        case 2: {
            if (self->field_336 != 0 && self->Unk_IsOver()) {
                self->field_358->vf120();
                *step = 3;
                return false;
            }
            if (!self->field_358->vf119())
                return false;
            const u16 item = self->field_358->vf121();
            const u8 position = self->field_358->vf123();
            if (Unk_7f7b00(item))
                Unk_7d5cc0_Keep(item);
            const u8 turn = self->field_348;
            if (Unk_7f7b00(item) && !Unk_7d6b90(self, self->field_574, item, turn)) {
                *step = 4;
                return false;
            }
            if (item == 0 || position == 6) {
                self->Unk_Next(&Unk_7d4640);
                return false;
            }
            const u8 arg = self->field_358->vf125();
            const u8 id = Unk_7d30c0_Id(
                Unk_7fc450(static_cast<Unk_7fc430_Party*>(
                               Unk_7ed1b0(Unk_7fe1d0_getField8(self->field_70), self->field_2a6)),
                           position));
            const u8 own = Unk_7d30c0_Id(self->field_78);
            Unk_8504a0(self->field_88, own, item, id, arg);
            self->field_358->vf126();
            if (Unk_7f7ae0_call(item, 0x12) == 5)
                self->field_2b5_2 = true;
            self->Unk_Use(self->field_348, item, false);
            self->Unk_Next(&Unk_7d5420);
            return false;
        }
        case 3:
            if (self->field_358->vf119())
                self->Unk_Next(&Unk_7d4810);
            return false;
        case 4:
            self->field_358->vf55(self->field_574);
            *step = 5;
            return false;
        case 5:
            if (self->field_358->vf61())
                self->Unk_Next(&Unk_7d4640);
            return false;
    }
    return false;
}

// A message about the turn's Pokemon, with its id and more.
static inline bool Unk_7d64a0_Tell(void* message, u32 kind, u32 id) {
    if (message != nullptr)
        Unk_8aabb0(message, kind, id);
    return true;
}
static inline bool Unk_7d64a0_Tell(void* message, u32 kind, u32 id, u32 arg3) {
    if (message != nullptr) {
        Unk_8aabb0(message, kind, id);
        Unk_8aabe0(message, arg3);
    }
    return true;
}
static inline bool Unk_7d64a0_Tell(void* message, u32 kind, u32 id, const Unk_7ee6b0* poke) {
    if (message != nullptr) {
        Unk_8aabb0(message, kind, id);
        Unk_8aabe0(message, Unk_7ee6b0_getField7d(poke));
    }
    return true;
}
static inline bool Unk_7d64a0_Tell(void* message,
                                   u32 kind,
                                   u32 id,
                                   const Unk_7ee6b0* poke,
                                   u32 arg4) {
    if (message != nullptr) {
        Unk_8aabb0(message, kind, id);
        Unk_8aabe0(message, Unk_7ee6b0_getField7d(poke));
        Unk_8aabe0(message, arg4);
    }
    return true;
}
// The move a condition is about.
static inline u32 Unk_7d64a0_MoveOf(const Unk_7ee6b0* poke, u32 kind) {
    const u64 condition = Unk_7ef750(poke, kind);
    return Unk_7f89e0(&condition);
}
static inline bool Unk_7d64a0_IsBig(const Unk_7ee6b0* poke) {
    return Unk_7ee6c0_getField298(reinterpret_cast<const Unk_7ee6c0*>(poke));
}

// 0x71007d64a0
// NON_MATCHING: the last calls of the messages about two of the checks are shared in the original.
// Whether something keeps the Pokemon from the move, and the message that says what.
bool Unk_7d64a0(Unk_7d30c0_Self* self, Unk_7ee6b0* poke, u32 move, void* message) {
    if (move == 0xa5)
        return false;
    if (!Unk_780c30(move))
        return Unk_7d64a0_Tell(message, 1, 0x1fc);
    const u16 item = Unk_7f09e0(poke, self->field_e0);
    if (item != 0) {
        if (Unk_7ef4c0(poke, 0x1c) && !Unk_7d64a0_IsBig(poke) && !Unk_82d990_call(move) &&
            Unk_7eb3a0(item)) {
            const u32 other = Unk_7d64a0_MoveOf(poke, 0x1c);
            const bool knows = Unk_7f0500(poke, other);
            if (other != move && knows) {
                if (message != nullptr) {
                    Unk_8aabb0(message, 1, 0x71);
                    Unk_8aabe0(message, item);
                    Unk_8aabe0(message, other);
                }
                return true;
            }
        }
        if (item == 0x280 && !Unk_780ec0(move))
            return Unk_7d64a0_Tell(message, 1, 0x72, item);
    }
    if (Unk_7eef50(poke, 0x13) == 0xff && Unk_7ef4c0(poke, 0x1c) && !Unk_7d64a0_IsBig(poke) &&
        !Unk_82d990_call(move)) {
        const u32 other = Unk_7d64a0_MoveOf(poke, 0x1c);
        const bool knows = Unk_7f0500(poke, other);
        if (other != move && knows)
            return Unk_7d64a0_Tell(message, 1, 0x73, poke, other);
    }
    if (Unk_7ef4c0(poke, 0x17)) {
        const u32 other = Unk_7d64a0_MoveOf(poke, 0x17);
        if (other != move && !Unk_82d990_call(move))
            return Unk_7d64a0_Tell(message, 1, 0x73, poke, other);
    }
    if (Unk_7ef4c0(poke, 0xb) && !Unk_780ec0(move))
        return Unk_7d64a0_Tell(message, 2, 0x302, poke, move);
    if (Unk_7ef4c0(poke, 0xc) &&
        Unk_7f2540_getField350(reinterpret_cast<const Unk_7f2540*>(poke)) == move &&
        !Unk_7d64a0_IsBig(poke))
        return Unk_7d64a0_Tell(message, 2, 0x30e, poke, move);
    if (Unk_7ef4c0(poke, 0xd) && static_cast<u16>(Unk_7ef710(poke, 0xd)) == move &&
        !Unk_82d990_call(move))
        return Unk_7d64a0_Tell(message, 2, 0x322, poke, move);
    if (Unk_7ef4c0(poke, 0xf) && Unk_780c60(move, 0xc))
        return Unk_7d64a0_Tell(message, 2, 0x4b4, poke, move);
    if (Unk_7ffe20(self->field_e0, 3) && !Unk_7d64a0_IsBig(poke) &&
        Unk_800000(self->field_e0, self->field_58, Unk_7fe1d0_getField8(self->field_70), poke,
                   move))
        return Unk_7d64a0_Tell(message, 2, 0x31a, poke, move);
    if (Unk_7ffe20(self->field_e0, 2) && !Unk_7d64a0_IsBig(poke) && Unk_780c60(move, 9))
        return Unk_7d64a0_Tell(message, 2, 0x5c0, poke, move);
    switch (move) {
        case 0x232:
            if (!Unk_7f0ad0(poke, 0))
                return Unk_7d64a0_Tell(message, 2, 0x648, poke);
            break;
        case 0x2eb:
            if (!Unk_786d90(Unk_7f09c0_getField76(reinterpret_cast<const Unk_7f09c0*>(poke))))
                return Unk_7d64a0_Tell(message, 1, 0x199, poke);
            break;
    }
    if (static_cast<const Unk_7d64a0_Main*>(self->field_58)->field_88->field_a6d &&
        Unk_780c60(move, 0xe))
        return Unk_7d64a0_Tell(message, 1, 0x110);
    if (Unk_7ef4c0(poke, 0x18) && !Unk_7d64a0_IsBig(poke) && Unk_780c60(move, 8))
        return Unk_7d64a0_Tell(message, 2, 0x744, poke);
    return false;
}

// 0x71007d4d80
// Which of the Pokemon's four moves it may choose; the first of them, or 4.
u8 Unk_7d4d80(Unk_7d30c0_Self* self, Unk_7ee6b0* poke, bool big, bool* moves) {
    const u8 count = Unk_7efe00_getField33c(reinterpret_cast<const Unk_7efe00*>(poke));
    u8 first = 4;
    u8 i = 0;
    for (; i < count; ++i) {
        if (Unk_7f0130(poke, i) != 0) {
            u32 move = Unk_7efef0(poke, i);
            if (big)
                move = Unk_82d9a0(move);
            const bool can = !Unk_7d64a0(self, poke, move, nullptr);
            if (first == 4 && can)
                first = i;
            moves[i] = can;
        } else {
            moves[i] = false;
        }
    }
    for (; i < 4; ++i)
        moves[i] = false;
    return first;
}

static inline bool Unk_7d6b90_Is(const Unk_7d30c0_Self* self, u32 flag) {
    return Unk_7c56e0_check(static_cast<const Unk_7c56e0*>(self->field_58), flag);
}
static inline u32 Unk_7d6b90_Kind(const Unk_7d30c0_Self* self) {
    return Unk_7ca1c0_getField150(static_cast<const Unk_7ca1c0*>(self->field_58));
}
static inline u32 Unk_7d6b90_Mode(const Unk_7d30c0_Self* self) {
    return Unk_7c58b0_get(static_cast<const Unk_7c58b0*>(self->field_58));
}

// 0x71007d6b90
// Whether the item may be used in the turn; when not, the message that says why.
bool Unk_7d6b90(Unk_7d30c0_Self* self, void* message, u16, u8 turn) {
    if (Unk_7d6b90_Is(self, 0x4000) || Unk_7d6b90_Is(self, 0x400) || Unk_7d6b90_Is(self, 0x800) ||
        Unk_7d6b90_Is(self, 0x1000) || Unk_7d6b90_Is(self, 0x80000)) {
        Unk_8aabb0(message, 1, 0x1db);
        return false;
    }
    if (Unk_7d6b90_Kind(self) == 2) {
        Unk_8aabb0(message, 1, 0x1d8);
        return false;
    }
    if (turn != 0) {
        Unk_8aabb0(message, 1, 0x4f);
        return false;
    }
    if (Unk_7d6b90_Is(self, 8)) {
        Unk_8aabb0(message, 1, 0x4e);
        return false;
    }
    if (Unk_7d6b90_Mode(self) == 0 && Unk_7d6b90_Kind(self) == 1 &&
        Unk_7fc2f0(static_cast<const Unk_7fc430_Party*>(
            Unk_7ed1b0(Unk_7fe1d0_getField8(self->field_70), 1))) >= 2) {
        Unk_8aabb0(message, 1, 0x4d);
        return false;
    }
    if (Unk_7d6ac0(self)) {
        Unk_8aabb0(message, 1, 0x50);
        return false;
    }
    if (Unk_7d6b90_Mode(self) == 0) {
        void* poke = Unk_7d6d40(self);
        if (poke != nullptr) {
            const u8 level = Unk_7caa10_get(static_cast<const Unk_7caa10*>(self->field_58));
            if (static_cast<u8>(Unk_7eef50(static_cast<const Unk_7ee6b0*>(poke), 0x11)) > level) {
                Unk_8aabb0(message, 1, 0x1fb);
                return false;
            }
        }
    }
    return true;
}
