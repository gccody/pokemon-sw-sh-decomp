// Scope: common
// What a client's turn (Unk_7d30c0.h) works out about its Pokemon: what keeps
// one from leaving, its strongest move, who comes next. Placeholder names:
// rename once the classes are known.
#include <algorithm>

#include "battle/battle_engine/Unk_7d30c0.h"

struct Unk_7ca890;
struct Unk_7f8cf0;
struct Unk_7f98e0_Arg;
struct Unk_7fc2e0;
struct Unk_7fe230;
struct Unk_8017b0;
struct Unk_7caa70;
u16 Unk_780d10(u32 move);
u32 Unk_780d40(u32 move);
bool Unk_7caa70_check(const Unk_7caa70* self);
bool Unk_7cd440(void* self, u8 pokeId);
u16 Unk_7eef40_getField70(const Unk_7eef40* self);
s32 Unk_7f0bb0(const Unk_7ee6b0* self);
u16 Unk_7f05d0(void* poke);
u32 Unk_7f7150(u32 type, u16 types);
s32 Unk_7f75d0(u32 power, s32 value);
u8 Unk_7cbf50(const Unk_7c2d80_Main* self, u8 position);
void Unk_7cae30(const Unk_7c2d80_Main* self, u8 position, u8* client, u8* index);
u32 Unk_7ca890_get(const Unk_7ca890* self);
u8 Unk_7cb420(const Unk_7c2d80_Main* self, Unk_7ecc90_Con* con, u8 pokeId);
bool Unk_7d74c0(void* self, void* poke);
void* Unk_7ed1e0(Unk_7ecc90_Con* self, u8 pokeId);
bool Unk_7ef2b0_call(void* self);
bool Unk_7f0670(const Unk_7ee6b0* poke, u32 type);
void Unk_7f8cf0_set(Unk_7f8cf0* self, u32 value, u8 arg2);
u8 Unk_7f98e0(const Unk_7f98e0_Arg* arg, u32 rule, u32 value, Unk_7ecc90_Con* con, void* out);
u8 Unk_7fc2e0_getField30(const Unk_7fc2e0* self);
void* Unk_7fe230_call(const Unk_7fe230* self, u8 client, u32 arg2);
u32 Unk_800170(const Unk_7ee6b0_Field* self, u32 slot);
bool Unk_8017b0_getField10(const Unk_8017b0* self);
u16 Unk_8a86e0(void* self, u8 id, u8 otherId, u32 move, bool arg4, bool arg5);

// Who keeps the Pokemon from leaving, and with which ability.
static inline u32 Unk_7d72c0_Find(Unk_7d30c0_Self* self,
                                  Unk_7ee6b0* poke,
                                  const Unk_7ee6b0** who,
                                  u16* ability) {
    if (Unk_7f0670(poke, 7))
        return 5;
    if (Unk_800170(self->field_e0, 7) == 1)
        return 4;
    u8 ids[8];
    const u8 own = Unk_7ee6b0_getField7d(poke);
    u32 where[2];
    Unk_7f8cf0_set(reinterpret_cast<Unk_7f8cf0*>(where), 2,
                   Unk_7cb420(static_cast<const Unk_7c2d80_Main*>(self->field_58),
                              Unk_7fe1d0_getField8(self->field_70), own));
    const u8 count =
        Unk_7f98e0(reinterpret_cast<const Unk_7f98e0_Arg*>(where),
                   Unk_7ca1c0_getField150(static_cast<const Unk_7ca1c0*>(self->field_58)),
                   Unk_7ca890_get(static_cast<const Unk_7ca890*>(self->field_58)),
                   Unk_7fe1d0_getField8(self->field_70), ids);
    for (u32 i = 0; i < count; ++i) {
        *who = static_cast<const Unk_7ee6b0*>(
            Unk_7ed1e0(Unk_7fe1d0_getField8(self->field_70), ids[i]));
        switch (static_cast<u16>(Unk_7eef50(const_cast<Unk_7ee6b0*>(*who), 0x13))) {
            case 0x17:
                if (Unk_7eef50(poke, 0x13) != 0x17) {
                    *ability = 0x17;
                    return 0;
                }
                break;
            case 0x47:
                if (Unk_7d74c0(self, poke)) {
                    *ability = 0x47;
                    return 0;
                }
                break;
            case 0x2a:
                if (Unk_7f0670(poke, 8)) {
                    *ability = 0x2a;
                    return 0;
                }
                break;
        }
    }
    if (Unk_7ef4c0(poke, 0x16) || Unk_7ef4c0(poke, 8) || Unk_7ef4c0(poke, 0x15)) {
        *who = poke;
        *ability = 0;
        return 3;
    }
    return 5;
}

// 0x71007d72c0
// NON_MATCHING: the original keeps the pointer passed on for the id apart from `poke`'s register.
// What keeps the Pokemon from leaving: nothing (5), whose ability it is (0), the field (4) or
// its own condition (3).
u32 Unk_7d72c0(Unk_7d30c0_Self* self, Unk_7ee6b0* poke, u8* id, u16* ability) {
    const Unk_7ee6b0* who = nullptr;
    u16 which = 0;
    const u32 result = Unk_7d72c0_Find(self, poke, &who, &which);
    if (result == 0 || result == 3) {
        *id = Unk_7ee6b0_getField7d(who);
        *ability = which;
    }
    return result;
}

static inline u8 Unk_7d7a80_Max(const u32* values, u8 count) {
    u8 most = values[0];
    u8 best = 0;
    for (u8 i = 1; i < count; ++i) {
        if (values[i] > most) {
            most = values[i];
            best = i;
        }
    }
    return best;
}

// 0x71007d6f50
// The same for the client's whole party, unless one of them has the item or the ability that
// lets it go.
u32 Unk_7d6f50(Unk_7d30c0_Self* self, u8* id, u16* ability) {
    const u8 count = Unk_7cb2c0(self->field_58, self->field_2a6);
    for (u32 i = 0; i < count; ++i) {
        Unk_7ee6b0* poke =
            static_cast<Unk_7ee6b0*>(Unk_7fc450(const_cast<Unk_7fc430_Party*>(self->field_340), i));
        if (!Unk_7ef2b0_call(poke)) {
            if (Unk_7f09e0(poke, self->field_e0) == 0xe4 || Unk_7eef50(poke, 0x13) == 0x32)
                return 5;
        }
    }
    for (u32 i = 0; i < count; ++i) {
        const u32 kind = Unk_7d72c0(
            self,
            static_cast<Unk_7ee6b0*>(Unk_7fc450(const_cast<Unk_7fc430_Party*>(self->field_340), i)),
            id, ability);
        if (kind != 5)
            return kind;
    }
    return 5;
}

// 0x71007d7a80
// The Pokemon's move that does the most to the other.
u32 Unk_7d7a80(Unk_7d30c0_Self* self, Unk_7ee6b0* poke, const Unk_7ee6b0* other) {
    u32 damage[4];
    const u8 count = Unk_7efe00_getField33c(reinterpret_cast<const Unk_7efe00*>(poke));
    const u8 id = Unk_7ee6b0_getField7d(poke);
    const u8 otherId = Unk_7ee6b0_getField7d(other);
    for (u8 i = 0; i < count; ++i) {
        const u32 move = Unk_7efef0(poke, i);
        damage[i] = Unk_8a86e0(self->field_1d0, id, otherId, move, true, false);
    }
    const u8 best = Unk_7d7a80_Max(damage, count);
    return Unk_7efef0(poke, best);
}

// 0x71007d8150
// Sends out the next Pokemon that can fight for each place without one.
void Unk_7d8150(Unk_7d30c0_Self* self) {
    const u8 count = Unk_7fc2e0_getField30(reinterpret_cast<const Unk_7fc2e0*>(self->field_340));
    u8 next = Unk_7cbf50(static_cast<const Unk_7c2d80_Main*>(self->field_58), self->field_2a6);
    u8 chosen = 0;
    if (self->field_2b9 > 0) {
        u32 i = 0;
        do {
            u8 client;
            u8 index;
            Unk_7cae30(static_cast<const Unk_7c2d80_Main*>(self->field_58), self->field_2bb[i],
                       &client, &index);
            for (u32 member = next; member < count; ++member) {
                if (!Unk_7ef2b0_call(
                        Unk_7fc450(const_cast<Unk_7fc430_Party*>(self->field_340), member))) {
                    Unk_8504d0(&self->field_410[chosen++], index, member);
                    next = member + 1;
                    break;
                }
            }
            ++i;
        } while (i < self->field_2b9);
    }
    self->Unk_Send(chosen);
}

static inline bool Unk_7d8680_Has(const Unk_7d30c0_Self* self, u8 client, u32 effect) {
    return Unk_8017b0_getField10(static_cast<const Unk_8017b0*>(
        Unk_7fe230_call(reinterpret_cast<const Unk_7fe230*>(self->field_70), client, effect)));
}

// 0x71007d8680
// Puts the clients with one of the two effects first.
void Unk_7d8680(Unk_7d30c0_Self* self, u8* clients, u32 count) {
    if (count < 2)
        return;
    u8 values[5];
    const u32 used = std::min(count, 5u);
    for (u32 i = 0; i < used; ++i) {
        const u8 client = clients[i];
        u8 value = 0;
        if (client <= 4 && (Unk_7d8680_Has(self, client, 2) || Unk_7d8680_Has(self, client, 1)))
            value = 1;
        values[i] = value;
    }
    for (u32 i = 0; i < used; ++i) {
        u8 best = i;
        u8 most = values[i];
        for (u32 j = i + 1; j < used; ++j) {
            if (values[j] > most) {
                most = values[j];
                best = j;
            }
        }
        if (best != i) {
            std::swap(values[i], values[best]);
            std::swap(clients[i], clients[best]);
        }
    }
}

static inline f64 Unk_7d7dd0_ToFloat(s32 value) {
    const s32 low = value & 0xfff;
    return static_cast<f64>(value >> 12) +
           (low != 0 ? static_cast<f64>(low) * 0.000244140625 : 0.0);
}

// 0x71007d7dd0
// Orders the client's Pokemon by how well they'd do against `foe`.
void Unk_7d7dd0(Unk_7d30c0_Self* self, u8* members, u8 count, void* foe, u8 client) {
    s32 scores[6];
    for (u32 i = 0; i < count; ++i) {
        scores[i] = 0;
        void* poke = Unk_7fc450(const_cast<Unk_7fc430_Party*>(self->field_340), members[i]);
        if (Unk_7ef2b0_call(poke)) {
            scores[i] = -2;
            continue;
        }
        if (Unk_7caa70_check(static_cast<const Unk_7caa70*>(self->field_58)) &&
            ((Unk_7c56e0_check(static_cast<const Unk_7c56e0*>(self->field_58), 0x100000) &&
              (Unk_7eef40_getField70(static_cast<const Unk_7eef40*>(poke)) == 0x378 ||
               Unk_7eef40_getField70(static_cast<const Unk_7eef40*>(poke)) == 0x379)) ||
             Unk_7cd440(self->field_58, Unk_7d30c0_Id(poke)))) {
            scores[i] = -1;
            continue;
        }
        s32 best = 0;
        if (foe != nullptr) {
            const u8 moves = Unk_7efe00_getField33c(static_cast<const Unk_7efe00*>(poke));
            for (u32 j = 0; j < moves; ++j) {
                if (Unk_7f0130(static_cast<const Unk_7ee6b0*>(poke), j) == 0)
                    continue;
                const u32 move = Unk_7efef0(poke, j);
                if (!Unk_780ec0(move))
                    continue;
                const u32 type = Unk_780d40(move);
                u16 power = Unk_780d10(move);
                if (power < 10)
                    power = 0x3c;
                const s32 score = Unk_7f75d0(power, Unk_7f7150(type, Unk_7f05d0(foe)));
                if (best < score) {
                    best = score;
                    scores[i] = score;
                }
            }
        }
        if (client <= 4 && (Unk_7d8680_Has(self, client, 2) || Unk_7d8680_Has(self, client, 1))) {
            const s32 health = Unk_7f0bb0(static_cast<const Unk_7ee6b0*>(poke));
            if (health <= 0x42ab8)
                scores[i] = best + static_cast<s32>(Unk_7d7dd0_ToFloat(0x64000 - health) + 2000.0);
        }
    }
    for (u32 i = 0; i < count; ++i) {
        for (u32 j = i + 1; j < count; ++j) {
            if (scores[i] < scores[j]) {
                std::swap(scores[i], scores[j]);
                std::swap(members[i], members[j]);
            }
        }
    }
}
