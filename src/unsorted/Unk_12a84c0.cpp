// Scope: common
//
// The Poke Job app's state that shows how a job went: its start (0x71012a7d70), and what the job
// gives the Pokémon that did it: experience, and the moves learned on the way (0x71012a84c0), or
// effort values (0x71012a87d0). Placeholder names: rename once the classes are known.
#include <algorithm>

#include "contents/common/framework.h"
#include "gflib3/Unk_New.h"
#include "unsorted/Unk_1298270.h"
#include "unsorted/Unk_12adc20.h"
#include "unsorted/Unk_1373180.h"

struct Unk_762d70;
using Unk_12a84c0_Ref = Unk_239a418_Ref<Unk_239a418>;

// What a job gives: to its own type, and to another (6: none).
struct Unk_1299e10_Efforts {
    s32 field_0;
    s32 field_4;
    u32 field_8;
};
Unk_1299e10_Efforts Unk_1299e10(Unk_1298270_Jobs* jobs, s32 job, const Unk_762d70* const& pokemon);
u32 Unk_1299c40(void* jobs, u32 job, void* pokemon);
void Unk_764da0(void* pokemon, u32 type, u32 value);
u32 Unk_764b40(Unk_239a418* pokemon);
void Unk_7658b0(void* pokemon, u32 experience);
void Unk_7664a0(void* pokemon, u8 slot, u32 move);
u32 Unk_766da0(void* pokemon, u8 level, void* at, void* move, void* a4);
bool Unk_12fafe0(void* name, u32 key, void* object);

// What a Pokémon got.
struct Unk_12a84c0_Gain {
    s32 field_0;   // experience
    bool field_4;  // whether its level went up
};
// The app's views.
class Unk_242c500 : public Unk_242be70 {
public:
    u8 _6e0[0x838 - 0x6e0];
    s32 field_838;  // the job that was chosen
};
PKMN_OFFSET_ASSERT(Unk_242c500, field_838, 0x838);
class Unk_242bf88 : public Unk_242be70 {};
class Unk_242c0a0 : public Unk_242be70 {};
class Unk_242c2d0 : public Unk_242be70 {};

// A buffer for a text.
struct Unk_23a0e68 : public Unk_239a418 {
    explicit Unk_23a0e68(u32 length);

    u8 _60[0x20];
};
PKMN_SIZE_ASSERT(Unk_23a0e68, 0x80);

class Unk_12a84c0_Self : public Unk_23f43c8 {
public:
    s32* Unk_Efforts() { return reinterpret_cast<s32*>(field_2a8); }

    s32 field_78;
    u8 _7c[0x190 - 0x7c];
    s32 field_190;
    Unk_242c500* field_198;
    Unk_242bf88* field_1a0;
    Unk_242c0a0* field_1a8;
    Unk_242c2d0* field_1b0;
    Unk_12a84c0_Gain field_1b8[30];
    alignas(s32) u8 field_2a8[30 * sizeof(s32)];  // effort values
    Unk_12a84c0_Ref field_320[30];
    s32 field_410;  // how many there are
    s32 field_414;  // the job
    s32 field_418;  // what it gives
    u8 _41c[4];
    Unk_1298270_Jobs* field_420;
    Unk_239a418_Ref<Unk_13736e0_Owner> field_428;
    s32 field_430;  // how many are of the types the job is for
    u8 _434[0x440 - 0x434];
    Unk_239a418_Ref<Unk_23a0e68> field_440;
};
PKMN_OFFSET_ASSERT(Unk_12a84c0_Self, field_190, 0x190);
PKMN_OFFSET_ASSERT(Unk_12a84c0_Self, field_198, 0x198);
PKMN_OFFSET_ASSERT(Unk_12a84c0_Self, field_1b8, 0x1b8);
PKMN_OFFSET_ASSERT(Unk_12a84c0_Self, field_2a8, 0x2a8);
PKMN_OFFSET_ASSERT(Unk_12a84c0_Self, field_320, 0x320);
PKMN_OFFSET_ASSERT(Unk_12a84c0_Self, field_410, 0x410);
PKMN_OFFSET_ASSERT(Unk_12a84c0_Self, field_420, 0x420);
PKMN_OFFSET_ASSERT(Unk_12a84c0_Self, field_428, 0x428);
PKMN_OFFSET_ASSERT(Unk_12a84c0_Self, field_430, 0x430);
PKMN_OFFSET_ASSERT(Unk_12a84c0_Self, field_440, 0x440);

// The app, as 0x71012a4650 gives it.
struct Unk_12a4650_Result {
    u8 _0[0x708];
    Unk_1298270_Jobs* field_708;
};
PKMN_OFFSET_ASSERT(Unk_12a4650_Result, field_708, 0x708);

Unk_12a4650_Result* Unk_12a4650(void* state);
void Unk_12a4c40(void* state);
void* Unk_12a8410(void* state);
void Unk_12a8a60(void* state);
bool Unk_1299830(void* jobs, u32 job, void* pokemon);
void Unk_12ae680(u64 view, u32 kind);
void Unk_12b07a0(void* view, void* pokemon, s32 count);
void Unk_12b1d50(void* view, void* title, void* subtitle, void* icon);

inline bool Unk_IsSuited(Unk_1298270_Jobs* jobs, s32 job, const Unk_12a84c0_Ref& pokemon) {
    return Unk_1299830(jobs, job, const_cast<Unk_12a84c0_Ref*>(&pokemon));
}
// These take the Pokémon by value.
inline s32 Unk_ExperienceOf(Unk_1298270_Jobs* jobs, s32 job, Unk_12a84c0_Ref pokemon) {
    return Unk_1299c40(jobs, job, &pokemon);
}
inline Unk_1299e10_Efforts Unk_EffortsOf(Unk_1298270_Jobs* jobs, s32 job, Unk_12a84c0_Ref pokemon) {
    return Unk_1299e10(jobs, job, reinterpret_cast<const Unk_762d70* const&>(pokemon.m_ptr));
}
inline void Unk_PutBack(Unk_13736e0_Owner* save, s32 list, s32 index, Unk_12a84c0_Ref pokemon) {
    reinterpret_cast<Unk_2432938*>(save)->Unk_1373970(
        list, index, reinterpret_cast<void* const&>(pokemon.m_ptr));
}
inline void Unk_Tell(const Unk_5cfaf0_Name& name, u32 key, Unk_12a84c0_Ref pokemon) {
    Unk_12fafe0(const_cast<Unk_5cfaf0_Name*>(&name), key, &pokemon);
}

// A temporary's address, for the functions that take it untyped.
template <class T>
inline void* Unk_AddressOf(const T& object) {
    return const_cast<T*>(&object);
}

void Unk_12a84c0(Unk_12a84c0_Self* self);
void Unk_12a87d0(Unk_12a84c0_Self* self);

// How many of them are of the types the job is for.
inline s32 Unk_CountSuited(Unk_12a84c0_Self* self) {
    s32 suited = 0;
    for (s32 i = 0; i < self->field_410; ++i) {
        Unk_12a84c0_Ref pokemon = self->field_320[i].m_ptr;
        if (Unk_IsSuited(self->field_420, self->field_414, pokemon.m_ptr))
            ++suited;
    }
    return suited;
}

// 0x71012a7d70
void Unk_12a7d70(Unk_12a84c0_Self* self) {
    self->field_70 = Unk_d0c0_String("result");
    Unk_12a4c40(self);
    self->field_78 = 1;
    self->field_198 = Unk_StateView<Unk_242c500>(self, "ViewTop");
    self->field_1a0 = Unk_StateView<Unk_242bf88>(self, "ViewBg");
    self->field_1a8 = Unk_StateView<Unk_242c0a0>(self, "ViewCheck");
    self->field_1b0 = Unk_StateView<Unk_242c2d0>(self, "ViewResult");
    UNK_CHECK(self->field_198 != nullptr);
    UNK_CHECK(self->field_1a0 != nullptr);
    UNK_CHECK(self->field_1a8 != nullptr);
    UNK_CHECK(self->field_1b0 != nullptr);
    self->field_440 = Unk_239a418_Ref<Unk_23a0e68>(
        Unk_New().Create<Unk_23a0e68>(static_cast<Unk_239a418_Allocator*>(self->field_8), 0x80));
    self->field_420 = Unk_12a4650(self)->field_708;
    self->field_414 = self->field_198->field_838;
    self->field_418 = self->field_420->Unk_129e870(self->field_414);
    self->field_428 = Unk_239a418_Ref<Unk_13736e0_Owner>(Unk_24ba4e0->field_268);
    Unk_12a8410(self);
    self->field_430 = Unk_CountSuited(self);
    Unk_12b07a0(self->field_1a8, self->field_320, self->field_410);
    switch (self->field_418) {
        case 0:
            Unk_12a84c0(self);
            break;
        case 1:
            Unk_12a87d0(self);
            break;
    }
    Unk_12a8a60(self);
    Unk_12ae680(reinterpret_cast<u64>(self->field_1a0), 2);
    self->field_1a8->Unk_12adcb0(false);
    Unk_e806b0(self->field_1a0, true, true);
    Unk_e806b0(self->field_1a8, true, true);
    {
        const Unk_11069b0_String company = self->field_420->Unk_129e680(self->field_414);
        const Unk_11069b0_String title = self->field_420->Unk_129e550(self->field_414);
        Unk_11069b0_String icon = self->field_420->Unk_129e740(self->field_414);
        Unk_12b1d50(self->field_1a8, Unk_AddressOf(u64(company.hash)),
                    Unk_AddressOf(u64(title.hash)), &icon);
        self->field_190 = 1;
    }
}

// 0x71012a84c0
void Unk_12a84c0(Unk_12a84c0_Self* self) {
    const Unk_13736e0_Entry* job = Unk_13736e0(self->field_428.m_ptr, self->field_414);
    for (s32 i = 0; i < self->field_410; ++i) {
        Unk_12a84c0_Ref pokemon = self->field_320[i].m_ptr;
        const s32 experience = Unk_ExperienceOf(self->field_420, self->field_414, pokemon.m_ptr);
        self->field_1b8[i].field_0 = experience;
        const u32 before = Unk_764b40(pokemon.m_ptr);
        Unk_7658b0(pokemon.m_ptr, experience);
        const u32 after = Unk_764b40(pokemon.m_ptr);
        self->field_1b8[i].field_4 = after > before;
        if (after > before) {
            s32 slot = 0;
            u32 level = before + 1;
            s32 at = 0;
            while (level <= after) {
                s32 move;
                switch (Unk_766da0(pokemon.m_ptr, level, &at, &move, nullptr)) {
                    case 0:
                        Unk_Tell("LEARN_SKILL", move, pokemon);
                        break;
                    case 1:
                        Unk_7664a0(pokemon.m_ptr, slot, move);
                        slot = (slot + 1) % 4;
                        Unk_Tell("LEARN_SKILL", move, pokemon);
                        break;
                    case 2:
                        break;
                    default:
                        ++level;
                        at = 0;
                        break;
                }
            }
        }
        Unk_PutBack(self->field_428.m_ptr, job->field_2, self->field_410 - i - 1, pokemon);
    }
}

// 0x71012a87d0
void Unk_12a87d0(Unk_12a84c0_Self* self) {
    const Unk_13736e0_Entry* job = Unk_13736e0(self->field_428.m_ptr, self->field_414);
    if (!self->field_420->Unk_129eb00(self->field_414)) {
        for (s32 i = 0; i < self->field_410; ++i) {
            Unk_12a84c0_Ref pokemon = self->field_320[i].m_ptr;
            Unk_PutBack(self->field_428.m_ptr, job->field_2, self->field_410 - i - 1, pokemon);
        }
    } else {
        for (s32 i = 0; i < self->field_410; ++i) {
            Unk_12a84c0_Ref pokemon = self->field_320[i].m_ptr;
            const Unk_1299e10_Efforts efforts =
                Unk_EffortsOf(self->field_420, self->field_414, pokemon.m_ptr);
            const s32 value = job->field_18 * efforts.field_0;
            self->Unk_Efforts()[i] = std::min(value, 0xfc);
            Unk_764da0(pokemon.m_ptr, self->field_420->Unk_129ea20(self->field_414), value);
            if (efforts.field_4 > 0)
                Unk_764da0(pokemon.m_ptr, efforts.field_8, job->field_18 * efforts.field_4);
            Unk_PutBack(self->field_428.m_ptr, job->field_2, self->field_410 - i - 1, pokemon);
        }
    }
}
