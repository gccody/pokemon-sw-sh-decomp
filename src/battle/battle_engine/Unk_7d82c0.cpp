// Scope: common
// More steps of a client's turn (Unk_7d30c0.h): the ones that ask who comes in
// for the places without a Pokemon and that show how the battle ended.
// Placeholder names: rename once the classes are known.
#include <algorithm>
#include <new>

#include "battle/battle_engine/Unk_7c2d80.h"
#include "battle/battle_engine/Unk_7d30c0.h"

struct Unk_7c4c70;
struct Unk_7cac10;
struct Unk_7cb2e0;
struct Unk_8504f0;
struct Unk_8a8020;
u8 Unk_7c4c70_get(const Unk_7c4c70* self);
void Unk_7cae30(const Unk_7c2d80_Main* self, u8 position, u8* client, u8* index);
u32 Unk_7c5700(const void* main);
bool Unk_7cac10_check(const Unk_7cac10* self);
u32 Unk_7cbc50(Unk_7c2d80_Main* self);
u32 Unk_7cbd40(Unk_7c2d80_Main* self);
u32 Unk_7ccf30(const Unk_7c2d80_Main* self, u8 client);
void* Unk_7d76a0(void* self, u32 position);
void Unk_7d7dd0(Unk_7d30c0_Self* self, u8* members, u8 count, void* foe, u8 client);
void Unk_7d8680(Unk_7d30c0_Self* self, u8* clients, u32 count);
void Unk_7d8c00(void* self);
bool Unk_7cb2e0_check(const Unk_7cb2e0* self);
u8 Unk_7cb660(void* self, u8 position);
const u64* Unk_892c60(Unk_7d1790_Reader* self, u8 client, u8* count, bool* flag, bool* done);
bool Unk_892ef0(void* self, u8 client);
u8 Unk_7cb8c0(u64 self, u32 index);
bool Unk_7cce80(void* self, u8 side, u8 client);
void Unk_7d3cf0(void* self);
u8 Unk_7d7cf0(void* self, void* indexes);
void Unk_7d8150(Unk_7d30c0_Self* self);
void Unk_7d9010(void* self, u32 arg1, u32 arg2);
void Unk_8504f0_set(Unk_8504f0* self);
void Unk_8a8020_set(Unk_8a8020* self);
void Unk_8ac420(u64 self, u32 arg1, u8 arg2);
void Unk_8ac500(u64 self, u32 arg1, u8 arg2);

// The places that need a Pokemon.
struct Unk_7d82c0_Places {
    u8 field_0;
    u8 field_1[10];
};

static inline bool Unk_7d82c0_IsOver(Unk_7d30c0_Self* self) {
    if (self->field_336 == 0)
        return false;
    return self->Unk_IsOver();
}
static inline const Unk_7d82c0_Places* Unk_7d82c0_GetPlaces(Unk_7d30c0_Self* self) {
    Unk_7d82c0_Places* places;
    Unk_8a7ce0(self->field_f0, reinterpret_cast<u8**>(&places));
    return places;
}

static inline const u8* Unk_7d1ed0_GetId(Unk_7d30c0_Self* self) {
    u8* id;
    Unk_8a7ce0(self->field_f0, &id);
    return id;
}

// Remembers the client's places that need a Pokemon.
static inline u8 Unk_7d82c0_FindPlaces(Unk_7d30c0_Self* self, u8* found) {
    const Unk_7d82c0_Places* places = Unk_7d82c0_GetPlaces(self);
    u8 count = 0;
    for (u32 i = 0; i < places->field_0; ++i) {
        const u8 position = places->field_1[i];
        if (Unk_7cb660(self->field_58, position) == self->field_2a6)
            found[count++] = position;
    }
    return count;
}

// What the clients chose, as it's played back: a block of data, and how far each
// client has read.
struct Unk_7d1790_Reader {
    void Clear() { field_8_31 = 0; }
    void SetSize(u32 size) { field_8 = size; }

    const u8* field_0;
    u32 field_8 : 31, field_8_31 : 1;
    u32 field_c[5];
};

static inline const Unk_7c2d80_Setup* Unk_7d1790_Setup(const Unk_7d30c0_Self* self) {
    return static_cast<const Unk_7c2d80_Main*>(self->field_58)->field_88;
}

static inline void Unk_7d1790_Send(Unk_7d30c0_Self* self, const u64* choices, u8 count) {
    self->field_2d8.field_0 = count;
    for (u32 i = 0; i < count; ++i)
        reinterpret_cast<Unk_7d30c0_Choice&>(self->field_2d8.field_8[i]) =
            reinterpret_cast<const Unk_7d30c0_Choice*>(choices)[i];
    self->field_2c8 = &self->field_2d8;
    self->field_2d0 = sizeof(self->field_2d8);
}

static inline void Unk_7d1790_SendNothing(Unk_7d30c0_Self* self) {
    self->field_88 = &self->field_410[0];
    Unk_850560_clearField0(reinterpret_cast<Unk_850560*>(self->field_88));
    self->Unk_Send(1);
}

// 0x71007d1790
// Plays the client's choices back.
bool Unk_7d1790(Unk_7d30c0_Self* self, u32* step) {
    if ((Unk_7d1790_Setup(self)->field_b28 & 0x10) && self->field_358 != nullptr) {
        switch (self->field_630) {
            case 2:
                if (self->field_358->vf19()) {
                    self->field_630 = 3;
                    return false;
                }
                break;
            case 3:
                if (self->field_634 != Unk_7d1790_Setup(self)->field_af0 || self->field_2b5_1) {
                    self->field_358->vf20();
                    self->field_630 = 4;
                    return false;
                }
                break;
            case 4:
                if (self->field_358->vf21())
                    self->field_630 = 1;
                break;
        }
        if (self->field_630 > 1)
            return false;
    }
    switch (*step) {
        case 0: {
            if (self->field_2b5_5 || self->field_2b5_6) {
                Unk_7d1790_SendNothing(self);
                return true;
            }
            if (Unk_7d1790_Setup(self)->field_b28 & 0x10) {
                if (self->field_2b5_1)
                    return true;
                Unk_8ac420(self->field_250, 0, 0);
                self->field_b8->Clear();
                self->field_b8->SetSize(Unk_7d1790_Setup(self)->field_af0);
                if (Unk_892ef0(self->field_b8, self->field_2a6)) {
                    if (self->field_630 != 0) {
                        self->field_630 = 2;
                        if (self->field_358 != nullptr)
                            self->field_358->vf18();
                    }
                    self->field_634 = Unk_7d1790_Setup(self)->field_af0;
                    return false;
                }
            }
            u8 count;
            bool flag;
            bool done = false;
            const u64* choices = Unk_892c60(self->field_b8, self->field_2a6, &count, &flag, &done);
            if (done && self->field_630 == 0)
                self->field_630 = 1;
            if (flag)
                self->field_c2_3 = true;
            Unk_7d1790_Send(self, choices, count);
            switch (*reinterpret_cast<const u32*>(choices) & 0xf) {
                case 8:
                    self->field_c2_5 = true;
                    if (self->field_358 != nullptr) {
                        Unk_8aabb0(self->field_574, 1, 0xcc);
                        self->field_358->vf55(self->field_574);
                        *step += 1;
                        break;
                    }
                    Unk_7d1790_SendNothing(self);
                    self->field_2b5_4 = true;
                    return true;
                case 9:
                    if (Unk_7d1790_Setup(self)->field_b28 & 0x10)
                        return false;
                    self->field_2b5_5 = true;
                    self->field_c2_5 = true;
                    if (self->field_358 != nullptr) {
                        Unk_8aabb0(self->field_574, 1, 0xcf);
                        self->field_358->vf55(self->field_574);
                        *step += 2;
                        break;
                    }
                    Unk_7d1790_SendNothing(self);
                    return true;
                default:
                    return true;
            }
            return false;
        }
        case 1:
            if (self->field_358->vf61()) {
                Unk_7d1790_SendNothing(self);
                self->field_2b5_4 = true;
                return true;
            }
            break;
        case 2:
            if (self->field_358->vf61()) {
                Unk_7d1790_SendNothing(self);
                return true;
            }
            break;
    }
    return false;
}

// 0x71007d1ca0
bool Unk_7d1ca0(Unk_7d30c0_Self* self, u32*) {
    self->field_2b9 = Unk_7d82c0_FindPlaces(self, self->field_2bb);
    if (self->field_2b9 == 0) {
        Unk_850560_clearField0(reinterpret_cast<Unk_850560*>(&self->field_410[0]));
        self->Unk_Send(1);
        return true;
    }
    u8 members[6];
    const u8 left = Unk_7d7cf0(self, members);
    if (left == 0) {
        Unk_8504f0_set(reinterpret_cast<Unk_8504f0*>(&self->field_410[0]));
        self->Unk_Send(1);
        return true;
    }
    const u8 count = self->field_2b9 > left ? left : self->field_2b9;
    Unk_7d8680(self, self->field_2bb, self->field_2b9);
    for (u32 i = 0; i < count; ++i) {
        u8 index;
        u8 client;
        Unk_7cae30(static_cast<const Unk_7c2d80_Main*>(self->field_58), self->field_2bb[i], &client,
                   &index);
        void* foe = Unk_7d76a0(self, self->field_2bb[i]);
        Unk_7d7dd0(self, &members[i], left - i, foe, self->field_2bb[i]);
        Unk_8504d0(&self->field_410[i], index, members[i]);
    }
    self->Unk_Send(count);
    return true;
}

// 0x71007d1eb0
bool Unk_7d1eb0(Unk_7d30c0_Self* self, u32* step) {
    return Unk_7d1790(self, step);
}

// 0x71007d1ed0
bool Unk_7d1ed0(Unk_7d30c0_Self* self, u32* step) {
    switch (*step) {
        case 0: {
            const u8* id = Unk_7d1ed0_GetId(self);
            if (*id == 0x1f) {
                *step = 4;
            } else {
                Unk_8aabb0(self->field_574, 1, 0x16);
                Unk_8aabe0(self->field_574, 1);
                Unk_8aabe0(self->field_574, *id);
                Unk_8aac00_setField2(reinterpret_cast<Unk_8aac00*>(self->field_574), 0);
                self->field_358->vf55(self->field_574);
                *step = 1;
            }
            return false;
        }
        case 1:
            if (self->field_358->vf62()) {
                self->field_358->vf127(1, 2);
                *step = 2;
            }
            return false;
        case 2: {
            u32 answer;
            if (self->field_358->vf128(&answer)) {
                self->field_358->vf63();
                if (answer != 0) {
                    *step = 4;
                } else {
                    Unk_8a7fc0& record = self->field_5c0;
                    Unk_8a8030& list = self->field_5d8;
                    const u8 places = Unk_7cb2c0(self->field_58, self->field_2a6);
                    new (&record)
                        Unk_8a7fc0(self->field_2a6, reinterpret_cast<u64>(self->field_340), 1);
                    record.Unk_8a7fe0(places);
                    new (&list) Unk_8a8030(record);
                    self->field_358->vf50(&record, 0, 1, &list);
                    *step = 3;
                }
            }
            return false;
        }
        case 3:
            if (self->field_358->vf51()) {
                if (Unk_8a8110_check(reinterpret_cast<const Unk_8a8110*>(&self->field_5d8))) {
                    *step = 4;
                    return false;
                }
                const u8 index = self->field_5d8.Unk_8a8120();
                if (index >= 1 && index <= 5) {
                    Unk_8504d0(&self->field_410[0], 0, index);
                    *step = 5;
                    return false;
                }
                *step = 4;
            }
            return false;
        case 4:
            Unk_850560_clearField0(reinterpret_cast<Unk_850560*>(&self->field_410[0]));
            *step = 5;
        case 5:
            self->Unk_Send(1);
            return true;
    }
    return false;
}

// 0x71007d82c0
bool Unk_7d82c0(Unk_7d30c0_Self* self, u32* step, bool forced) {
    switch (*step) {
        case 0: {
            self->field_2b9 = Unk_7d82c0_FindPlaces(self, self->field_2bb);
            if (self->field_2b9 == 0) {
                Unk_850560_clearField0(reinterpret_cast<Unk_850560*>(&self->field_410[0]));
                self->Unk_Send(1);
                *step = 4;
                break;
            }
            u8 members[6];
            const u8 left = Unk_7d7cf0(self, members);
            if (left == 0) {
                Unk_8504f0_set(reinterpret_cast<Unk_8504f0*>(&self->field_410[0]));
                self->Unk_Send(1);
                *step = 4;
                break;
            }
            const u8 count = self->field_2b9 > left ? left : self->field_2b9;
            u8 client;
            u8 index;
            Unk_7cae30(static_cast<const Unk_7c2d80_Main*>(self->field_58), self->field_2bb[0],
                       &client, &index);
            Unk_8a7fc0& record = self->field_5c0;
            Unk_8a8030& list = self->field_5d8;
            const u8 places = Unk_7cb2c0(self->field_58, self->field_2a6);
            new (&record)
                Unk_8a7fc0(self->field_2a6, reinterpret_cast<u64>(self->field_340), count);
            record.Unk_8a7fe0(places);
            new (&list) Unk_8a8030(record);
            if (forced)
                Unk_8a8020_set(reinterpret_cast<Unk_8a8020*>(&record));
            Unk_8a8100_set(reinterpret_cast<Unk_8a8100*>(&list), false);
            self->field_358->vf50(&record, index, 0, &list);
            Unk_7d3cf0(self);
            *step = 1;
            break;
        }
        case 1:
            if (Unk_7d82c0_IsOver(self)) {
                self->field_358->vf52();
                *step = 2;
                break;
            }
            if (!self->field_358->vf51())
                break;
            for (u32 i = 0; i < self->field_5d8.field_31; ++i) {
                const u8 position = self->field_5d8.field_18[i];
                Unk_8504d0(&self->field_410[i], self->field_5d8.field_1d[i], position);
            }
            self->Unk_Send(self->field_5d8.field_31);
            *step = 3;
            break;
        case 2:
            if (!self->field_358->vf53())
                break;
            Unk_7d8150(self);
            *step = 3;
            break;
        case 3:
            if (self->field_336 != 0) {
                Unk_8ac500(self->field_250, 2, 0);
                self->field_358->vf172(2, 0);
            }
            if (self->field_33a != 0) {
                Unk_8ac500(self->field_250, 1, 0);
                self->field_358->vf172(1, 0);
            }
            *step = 4;
            break;
        case 4:
            if (Unk_7c4c70_get(static_cast<const Unk_7c4c70*>(self->field_58)) != 0) {
                self->field_2a9 = true;
                self->field_358->vf103();
                *step = 5;
            } else {
                *step = 6;
            }
            break;
        case 5:
            if (self->field_358->vf104())
                *step = 6;
            break;
        case 6:
            return true;
    }
    return false;
}

// How the battle ended.
struct Unk_7d8960_Result {
    u8 field_0;
    u16 field_2;
    u32 field_4;
};

// The result from a client's side: 0 and 1 are the other way round for the others.
static inline u16 Unk_7d8960_Kind(Unk_7d30c0_Self* self, Unk_7d8960_Result* const& result) {
    switch (result->field_2) {
        case 0:
            if (!Unk_7cce80(self->field_58, result->field_0, self->field_2a6))
                return 1;
            break;
        case 1:
            if (!Unk_7cce80(self->field_58, result->field_0, self->field_2a6))
                return 0;
            break;
    }
    return result->field_2;
}

// 0x71007d8960
// NON_MATCHING: the original lays out cases 2 and 4 before cases 1 and 3.
bool Unk_7d8960(Unk_7d30c0_Self* self, u32* step, bool shown) {
    Unk_7d8960_Result* result;
    switch (*step) {
        case 0: {
            Unk_8a7ce0(self->field_f0, reinterpret_cast<u8**>(&result));
            const u32 arg = result->field_4;
            const u32 kind = Unk_7d8960_Kind(self, result);
            Unk_7cbb40(static_cast<Unk_7c2d80_Main*>(self->field_58), kind, arg, false);
            *step = 1;
            break;
        }
        case 1: {
            if (shown && self->field_2b5_4)
                return true;
            if (self->field_2b5_5)
                return true;
            Unk_8a7ce0(self->field_f0, reinterpret_cast<u8**>(&result));
            const u32 kind = Unk_7d8960_Kind(self, result);
            const bool two = Unk_7cb2e0_check(static_cast<const Unk_7cb2e0*>(self->field_58));
            const u8 first = Unk_7cb8c0(reinterpret_cast<u64>(self->field_58), 0);
            u32 message;
            if (kind == 1) {
                message = two ? 0x38 : 0x37;
            } else if (kind == 2) {
                message = two ? 0x3c : 0x3b;
            } else if (kind == 0) {
                message = two ? 0x3a : 0x39;
            } else {
                return true;
            }
            Unk_8aabb0(self->field_574, 1, message);
            Unk_8aabe0(self->field_574, first);
            if (two)
                Unk_8aabe0(self->field_574, Unk_7cb8c0(reinterpret_cast<u64>(self->field_58), 1));
            self->field_358->vf55(self->field_574);
            if (kind == 1) {
                self->field_358->vf191();
                *step = 2;
            } else {
                self->field_358->vf187(0x1e);
                *step = 3;
            }
            break;
        }
        case 2:
            if (self->field_358->vf61())
                return true;
            break;
        case 3:
            if (self->field_358->vf61())
                *step = 4;
            break;
        case 4:
            if (!self->field_358->vf189()) {
                self->field_358->vf190();
                return true;
            }
            break;
    }
    return false;
}

// 0x71007d8d00
bool Unk_7d8d00(Unk_7d30c0_Self* self, u32* step, bool shown) {
    Unk_7d8960_Result* result;
    switch (*step) {
        case 0: {
            Unk_8a7ce0(self->field_f0, reinterpret_cast<u8**>(&result));
            const u32 arg = result->field_4;
            const u32 kind = Unk_7d8960_Kind(self, result);
            Unk_7cbb40(static_cast<Unk_7c2d80_Main*>(self->field_58), kind, arg, false);
            *step = 1;
            break;
        }
        case 1:
            if (shown && self->field_2b5_4)
                return true;
            Unk_8a7ce0(self->field_f0, reinterpret_cast<u8**>(&result));
            {
                const u32 kind = Unk_7d8960_Kind(self, result);
                if (kind == 1) {
                    self->field_358->vf191();
                    self->field_358->vf160(1);
                } else if (kind == 0) {
                    self->field_358->vf159(1);
                } else {
                    return true;
                }
                Unk_7d9010(self, kind, 0);
            }
            *step = 2;
            break;
        case 2:
            if (self->field_358->vf162()) {
                self->field_358->vf44(1);
                *step = 3;
            }
            break;
        case 3:
            if (self->field_358->vf61()) {
                if (Unk_7cb8c0(reinterpret_cast<u64>(self->field_58), 0) ==
                    Unk_7cb8c0(reinterpret_cast<u64>(self->field_58), 1))
                    return true;
                *step = 4;
            }
            break;
        case 4: {
            Unk_8a7ce0(self->field_f0, reinterpret_cast<u8**>(&result));
            u32 kind = Unk_7d8960_Kind(self, result);
            if (kind == 1)
                self->field_358->vf160(3);
            else if (kind == 0)
                self->field_358->vf159(3);
            Unk_7d9010(self, kind, 1);
            *step = 5;
            break;
        }
        case 5:
            if (self->field_358->vf162()) {
                self->field_358->vf44(1);
                *step = 6;
            }
            break;
        case 6:
            if (self->field_358->vf61())
                return true;
            break;
    }
    return false;
}

// Shows a message about the client and a number.
static inline void Unk_7d24f0_Show(Unk_7d30c0_Self* self, u32 message, u8 client, u32 value) {
    Unk_8aabb0(self->field_574, 1, message);
    Unk_8aabe0(self->field_574, client);
    Unk_8aabe0(self->field_574, value);
    self->field_358->vf55(self->field_574);
}

// 0x71007d24f0
// NON_MATCHING: after the check the original loads field_58 from self, not through the pointer kept
// for the check.
bool Unk_7d24f0(Unk_7d30c0_Self* self, u32* step) {
    switch (*step) {
        case 0: {
            Unk_7d8960_Result* result;
            Unk_8a7ce0(self->field_f0, reinterpret_cast<u8**>(&result));
            if (Unk_7d8960_Kind(self, result) == 1) {
                self->field_358->vf191();
                Unk_7d8c00(self);
                self->field_358->vf55(self->field_574);
                *step = 1;
            } else {
                if (Unk_7c56e0_check(static_cast<const Unk_7c56e0*>(self->field_58), 0x10))
                    return true;
                const u8 client =
                    Unk_7cb850_getField174(static_cast<const Unk_7cb850*>(self->field_58));
                Unk_8aabb0(self->field_574, 1, 0x3f);
                Unk_8aabe0(self->field_574, client);
                Unk_8aabe0(self->field_574, client);
                self->field_358->vf55(self->field_574);
                *step = 10;
            }
            break;
        }
        case 1:
            if (self->field_358->vf61()) {
                self->field_358->vf160(1);
                *step = 2;
            }
            break;
        case 2:
            if (self->field_358->vf162()) {
                const u8 client = Unk_7cb8c0(reinterpret_cast<u64>(self->field_58), 0);
                const u32 trainer =
                    Unk_7ccf30(static_cast<const Unk_7c2d80_Main*>(self->field_58), client);
                self->field_358->vf60(trainer, 1, 1);
                *step = 3;
            }
            break;
        case 3:
            if (self->field_358->vf61()) {
                if (Unk_7cb8c0(reinterpret_cast<u64>(self->field_58), 0) ==
                    Unk_7cb8c0(reinterpret_cast<u64>(self->field_58), 1))
                    *step = 7;
                else
                    *step = 4;
            }
            break;
        case 4:
            self->field_358->vf160(3);
            *step = 5;
            break;
        case 5:
            if (self->field_358->vf162()) {
                const u8 client = Unk_7cb8c0(reinterpret_cast<u64>(self->field_58), 1);
                const u32 trainer =
                    Unk_7ccf30(static_cast<const Unk_7c2d80_Main*>(self->field_58), client);
                self->field_358->vf60(trainer, 1, 1);
                *step = 6;
            }
            break;
        case 6:
            if (self->field_358->vf61())
                *step = 7;
            break;
        case 7:
            if (!Unk_7cac10_check(static_cast<const Unk_7cac10*>(self->field_58)))
                return true;
            *step = 8;
            break;
        case 8: {
            const u32 value = Unk_7cbc50(static_cast<Unk_7c2d80_Main*>(self->field_58));
            if (value != 0)
                Unk_7d24f0_Show(
                    self, 0x43,
                    Unk_7cb850_getField174(static_cast<const Unk_7cb850*>(self->field_58)), value);
            *step = Unk_7c5700(self->field_58) == 0 ? 12 : 9;
            break;
        }
        case 9:
            if (self->field_358->vf61()) {
                const u32 value = Unk_7c5700(self->field_58);
                if (value != 0) {
                    void* message = self->field_574;
                    const u8 client =
                        Unk_7cb850_getField174(static_cast<const Unk_7cb850*>(self->field_58));
                    Unk_8aabb0(message, 1, 0x44);
                    Unk_8aabe0(message, client);
                    Unk_8aabe0(message, value);
                    self->field_358->vf55(message);
                }
                *step = 12;
            }
            break;
        case 10:
            if (self->field_358->vf61()) {
                const u32 value = Unk_7cbd40(static_cast<Unk_7c2d80_Main*>(self->field_58));
                if (value != 0) {
                    Unk_8aabb0(self->field_574, 1, 0x41);
                    Unk_8aabe0(self->field_574, self->field_2a6);
                    Unk_8aabe0(self->field_574, value);
                    self->field_358->vf55(self->field_574);
                }
                *step = 11;
            }
            break;
        case 11:
            if (self->field_358->vf61()) {
                Unk_8aabb0(self->field_574, 1, 0x42);
                Unk_8aabe0(self->field_574, self->field_2a6);
                self->field_358->vf55(self->field_574);
                *step = 12;
            }
            break;
        case 12:
            if (self->field_358->vf61())
                return true;
            break;
        default:
            return true;
    }
    return false;
}
