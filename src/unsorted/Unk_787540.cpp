// Scope: common
// An egg made from its two parents: what the new Pokémon is described with.
// Placeholder names: rename once the classes are known.
#include <types.h>
#include <utility>

#include "gflib3/Unk_239a4c0.h"
#include "gflib3/Unk_23a0e68.h"
#include "gflib3/Unk_New.h"
#include "unsorted/Unk_2771620.h"
#include "unsorted/Unk_76f440.h"
#include "unsorted/Unk_76f990.h"

struct Unk_762930;
struct Unk_762d70;
struct Unk_762fd0;
struct Unk_765dd0;
struct Unk_7670b0;
struct Unk_782c90;

struct Unk_23a79a8 {
    Unk_23a79a8();
    ~Unk_23a79a8();
    u64 _0[0x17];
};

struct Unk_23a7b58 {
    Unk_23a7b58();
    ~Unk_23a7b58();
    u64 _0[0x17];
};

using Unk_787540_Random = u32 (*)(u32 count);

// What 0x71007871c0 makes an egg with (src/unsorted/unk_133d350/Unk_134a2e0.cpp).
struct Unk_7871c0_Arg {
    u32 field_0;
    void* field_8;
    bool field_10;
    Unk_787540_Random field_18;
    u8 field_20;
};
PKMN_OFFSET_ASSERT(Unk_7871c0_Arg, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_7871c0_Arg, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_7871c0_Arg, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_7871c0_Arg, field_20, 0x20);

struct Unk_787540_Egg : Unk_76f990_Desc {
    // Adds a move; the oldest goes when there are four.
    void Unk_AddMove(u32 move) {
        if (move == 0)
            return;
        for (u32 i = 0; i < field_50; ++i) {
            if (field_54[i] == move)
                return;
        }
        if (field_50 < 4) {
            field_54[field_50] = move;
            ++field_50;
        } else {
            for (u32 i = 0; i < 3; ++i)
                field_54[i] = field_54[i + 1];
            field_54[3] = move;
        }
    }

    // Which of the six come from which parent.
    void Unk_Keep(u64 index, u32 side) {
        (side == 0 ? field_68 : field_6e)[index] = true;
        ++field_74;
    }

    u32 field_50 = 0;
    u32 field_54[4] = {};
    u32 field_64 = 0;
    bool field_68[6] = {};
    bool field_6e[6] = {};
    u32 field_74 = 0;
    u32 field_78 = 0;
};
PKMN_OFFSET_ASSERT(Unk_787540_Egg, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_787540_Egg, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_787540_Egg, field_78, 0x78);

u32 Unk_762930_call(const Unk_762930*);
u32 Unk_762940_call(const Unk_762930*);
u16 Unk_762d70_call(const Unk_762d70*);
u32 Unk_762fd0_call(const Unk_762fd0*);
u32 Unk_763380(void*, u32);
u16 Unk_7635d0(void*, u32);
u32 Unk_765dd0_call(const Unk_765dd0*, u8);
u32 Unk_7670a0_call(const Unk_762930*);
u32 Unk_7670b0_call(const Unk_7670b0*);
u8 Unk_7671b0(const Unk_762930*);
void Unk_7634d0(u64, u32, u32);
void Unk_765ef0(void*, u8, u32);
void Unk_7664a0(void*, u8, u32);
void Unk_767570(void*, void*);
void Unk_767690(void*, void*);
void Unk_7679c0(void*);
bool Unk_7692e0(void*);
struct Unk_76a5c0_Result {
    u8 _0[0x278];
    u8 field_278;
};
PKMN_OFFSET_ASSERT(Unk_76a5c0_Result, field_278, 0x278);
Unk_76a5c0_Result* Unk_76a5c0_get();
void Unk_76bb10(void*, u64, u32);
void Unk_769330(void*, bool);
void Unk_76bc60(u32 species, u16 form);
u32 Unk_76bc80(u32 param);
void Unk_76be10(u32 species, u32 form);
u8 Unk_76beb0();
u16 Unk_76bec0_call(u16 index);
u32 Unk_76bed0_call(u16 index);
void Unk_76c4a0(void*, u32, u16);
u32 Unk_76c5e0(void*, u32);
bool Unk_7803f0(u32, u32);
void Unk_7829a0(void*, u32, u16);
u32 Unk_782c90_get(const Unk_782c90*);
u32 Unk_782cb0(void*, u32);

struct Unk_787540_Parents {
    // The parent whose kind the egg is of.
    const Unk_762930* Unk_Get() const {
        return Unk_762930_call(field_0[1]) == 0x84 ? field_0[0] : field_0[1];
    }

    const Unk_762930* field_0[2];
};

inline u32 Unk_787540_GetSpecies(const Unk_762930* pokemon) {
    return Unk_762930_call(pokemon);
}

inline u32 Unk_787540_GetForm(const Unk_762930* pokemon) {
    return Unk_762940_call(pokemon);
}

inline u16 Unk_787540_GetItem(const Unk_762930* pokemon) {
    return Unk_762d70_call(reinterpret_cast<const Unk_762d70*>(pokemon));
}

inline u32 Unk_787540_GetParam(u32 species, u16 form, u32 param) {
    Unk_23a79a8 table;
    Unk_76c4a0(&table, species, form);
    return Unk_76c5e0(&table, param);
}

inline u32 Unk_787540_GetPersonal(u32 species, u16 form, u32 param) {
    Unk_76bc60(species, form);
    return Unk_76bc80(param);
}

// A parent holding an Everstone gives its form.
inline bool Unk_787540_SetForm(Unk_787540_Egg* egg, const Unk_762930* pokemon) {
    if (Unk_787540_GetItem(pokemon) != 0xe5)
        return false;
    Unk_76bc60(Unk_787540_GetSpecies(pokemon), Unk_787540_GetForm(pokemon));
    const u32 form = Unk_76bc80(0x33);
    if (Unk_76bc80(0x34) == 0)
        return false;
    egg->field_2c = form;
    return true;
}

// 0x7100787dc0
void Unk_787dc0(Unk_787540_Egg* egg, const Unk_787540_Parents& parents) {
    const u32 species1 = Unk_787540_GetSpecies(parents.field_0[1]);
    const u32 form1 = Unk_787540_GetForm(parents.field_0[1]);
    const u32 species0 = Unk_787540_GetSpecies(parents.field_0[0]);
    const u32 form0 = Unk_787540_GetForm(parents.field_0[0]);
    if (species1 == 0x84 || species0 == 0x84) {
        Unk_787540_SetForm(egg, parents.Unk_Get());
    } else if (Unk_787540_GetParam(species1, form1, 0x31) !=
               Unk_787540_GetParam(species0, form0, 0x31)) {
        Unk_787540_SetForm(egg, parents.Unk_Get());
    } else {
        if (Unk_787540_SetForm(egg, parents.field_0[1]))
            return;
        Unk_787540_SetForm(egg, parents.field_0[0]);
    }
}

inline bool Unk_787540_GetKept(u16 item, u64* index) {
    switch (item) {
        case 0x126:
            *index = 0;
            return true;
        case 0x121:
            *index = 1;
            return true;
        case 0x122:
            *index = 2;
            return true;
        case 0x123:
            *index = 3;
            return true;
        case 0x124:
            *index = 4;
            return true;
        case 0x125:
            *index = 5;
            return true;
        default:
            *index = 0;
            return false;
    }
}

// 0x71007882f0
void Unk_7882f0(Unk_787540_Egg* egg, const Unk_787540_Parents& parents, Unk_787540_Random random) {
    u64 index0 = 0;
    const bool kept0 = Unk_787540_GetKept(Unk_787540_GetItem(parents.field_0[0]), &index0);
    u64 index1 = 0;
    const bool kept1 = Unk_787540_GetKept(Unk_787540_GetItem(parents.field_0[1]), &index1);
    if (kept0 && kept1)
        random(2) == 0 ? egg->Unk_Keep(index0, 0) : egg->Unk_Keep(index1, 1);
    else if (kept0)
        egg->Unk_Keep(index0, 0);
    else if (kept1)
        egg->Unk_Keep(index1, 1);
}

// 0x7100788400
void Unk_788400(Unk_787540_Egg* egg, const Unk_787540_Parents& parents) {
    for (u32 i = 0; i < 6; ++i) {
        const Unk_762930* parent = nullptr;
        if (egg->field_68[i])
            parent = parents.field_0[0];
        else if (egg->field_6e[i])
            parent = parents.field_0[1];
        if (parent != nullptr)
            egg->field_36[i] = Unk_7635d0(const_cast<Unk_762930*>(parent), i);
    }
}

// 0x7100788530
void Unk_788530(Unk_787540_Egg* egg) {
    Unk_76be10(egg->field_28, egg->field_2c);
    const u32 count = Unk_76beb0();
    for (u32 i = 0; i < count; ++i) {
        const u16 level = Unk_76bec0_call(i);
        const u32 move = Unk_76bed0_call(i);
        if (egg->field_2e < level)
            break;
        egg->Unk_AddMove(move);
    }
}

inline bool Unk_787540_HasMove(const Unk_762930* const& pokemon, u32 move) {
    bool has = false;
    bool same = false;
    for (u32 i = 0; i < 4 && !same; ++i) {
        same = Unk_765dd0_call(reinterpret_cast<const Unk_765dd0*>(pokemon), i) == move;
        has |= same;
    }
    return has;
}

// 0x7100788600
// NON_MATCHING: the original adds to the inner loops' counters before their tests (`add; cmp #3`),
// ours after (`cmp #2 ... add`).
void Unk_788600(Unk_787540_Egg* egg, const Unk_787540_Parents& parents) {
    Unk_76be10(egg->field_28, egg->field_2c);
    const u32 count = Unk_76beb0();
    for (u32 i = 0; i < count; ++i) {
        const u32 move = Unk_76bed0_call(i);
        const bool has0 = Unk_787540_HasMove(parents.field_0[0], move);
        const bool has1 = Unk_787540_HasMove(parents.field_0[1], move);
        if (has0 && has1)
            egg->Unk_AddMove(move);
    }
}

// 0x7100788740
void Unk_788740(Unk_787540_Egg* egg, const Unk_762930* pokemon, void* table) {
    if (Unk_787540_GetSpecies(pokemon) == 0x84)
        return;
    const u32 count = Unk_782c90_get(static_cast<const Unk_782c90*>(table));
    for (u32 i = 0; i < 4; ++i) {
        const u32 move = Unk_765dd0_call(reinterpret_cast<const Unk_765dd0*>(pokemon), i);
        for (u32 j = 0; j < count; ++j) {
            if (move == Unk_782cb0(table, j)) {
                egg->Unk_AddMove(move);
                break;
            }
        }
    }
}

void Unk_787f90(void* egg, void* parents, void* params);
void Unk_788040(void* egg, void* parents, u64 random);
void Unk_7880f0(void* egg, void* parents);

// The species of the egg: some have two, and a few hatch as another.
inline void Unk_787540_PickNidoran(Unk_787540_Egg* egg,
                                   const Unk_787540_Parents& parents,
                                   Unk_787540_Random random) {
    switch (Unk_787540_GetSpecies(parents.Unk_Get())) {
        case 0x1d:
        case 0x20:
        case 0x21:
        case 0x22:
            egg->field_28 = random(2) == 0 ? 0x20 : 0x1d;
            break;
    }
}

inline void Unk_787540_PickVolbeat(Unk_787540_Egg* egg,
                                   const Unk_787540_Parents& parents,
                                   Unk_787540_Random random) {
    switch (Unk_787540_GetSpecies(parents.Unk_Get())) {
        case 0x139:
        case 0x13a:
            egg->field_28 = random(2) == 0 ? 0x139 : 0x13a;
            break;
    }
}

inline void Unk_787540_PickPhione(Unk_787540_Egg* egg, const Unk_787540_Parents& parents) {
    if (Unk_787540_GetSpecies(parents.Unk_Get()) == 0x1ea)
        egg->field_28 = 0x1e9;
}

inline void Unk_787540_PickGender(Unk_787540_Egg* egg, Unk_787540_Random random) {
    const u32 ratio = Unk_787540_GetPersonal(egg->field_28, egg->field_2c, 0x14);
    if (ratio == 0)
        egg->field_30 = 0;
    else if (ratio == 0xfe)
        egg->field_30 = 1;
    else if (ratio == 0xff)
        egg->field_30 = 2;
    else
        egg->field_30 = random(0xfc) + 1 < ratio;
}

inline void Unk_787540_PickNature(Unk_787540_Egg* egg,
                                  const Unk_787540_Parents& parents,
                                  Unk_787540_Random random) {
    const u32 item0 = Unk_787540_GetItem(parents.field_0[0]);
    const u16 item1 = Unk_787540_GetItem(parents.field_0[1]);
    const u32 nature0 = Unk_7670b0_call(reinterpret_cast<const Unk_7670b0*>(parents.field_0[0]));
    const u32 nature1 = Unk_7670b0_call(reinterpret_cast<const Unk_7670b0*>(parents.field_0[1]));
    if (item0 == 0xe5 && item1 == 0xe5)
        egg->field_32 = random(2) == 0 ? nature0 : nature1;
    else if (item0 == 0xe5)
        egg->field_32 = nature0;
    else if (item1 == 0xe5)
        egg->field_32 = nature1;
}

inline void Unk_787540_PickAbility(Unk_787540_Egg* egg,
                                   const Unk_787540_Parents& parents,
                                   u32 value) {
    switch (Unk_7671b0(parents.Unk_Get())) {
        case 0:
            if (value < 0x50)
                egg->field_34 = 0;
            else
                egg->field_34 = 1;
            break;
        case 1:
            if (value < 0x14)
                egg->field_34 = 0;
            else
                egg->field_34 = 1;
            break;
        case 2:
            if (value < 0x14)
                egg->field_34 = 0;
            else if (value < 0x28)
                egg->field_34 = 1;
            else
                egg->field_34 = 2;
            break;
        default:
            if (value < 0x32)
                egg->field_34 = 0;
            else
                egg->field_34 = 1;
            break;
    }
}

// A Destiny Knot keeps two more.
inline void Unk_787540_PickKept(Unk_787540_Egg* egg,
                                const Unk_787540_Parents& parents,
                                Unk_787540_Random random) {
    while (egg->field_74 < egg->field_78) {
        const u32 index = random(6);
        if (egg->field_68[index] || egg->field_6e[index])
            continue;
        if (random(2) == 0)
            egg->field_68[index] = true;
        else
            egg->field_6e[index] = true;
        ++egg->field_74;
    }
}

inline void Unk_787540_PickValues(Unk_787540_Egg* egg, Unk_787540_Random random) {
    for (s16& value : egg->field_36)
        value = random(0x20);
}

inline void Unk_787540_PickBall(Unk_787540_Egg* egg,
                                const Unk_787540_Parents& parents,
                                Unk_787540_Random random) {
    const u32 species1 = Unk_787540_GetSpecies(parents.field_0[1]);
    const u32 species0 = Unk_787540_GetSpecies(parents.field_0[0]);
    const u32 ball1 = Unk_763380(const_cast<Unk_762930*>(parents.field_0[1]), 8);
    const u32 ball0 = Unk_763380(const_cast<Unk_762930*>(parents.field_0[0]), 8);
    if (species1 == 0x84)
        egg->field_64 = ball0;
    else if (species1 == species0)
        egg->field_64 = random(0x64) + 1 > 0x32 ? ball0 : ball1;
    else
        egg->field_64 = ball1;
    if (egg->field_64 == 0x10 || egg->field_64 == 1)
        egg->field_64 = 4;
}

inline void Unk_787540_PickSpecies(void* allocator,
                                   Unk_787540_Egg* egg,
                                   const Unk_787540_Parents& parents) {
    const Unk_762930* parent = parents.Unk_Get();
    const u32 species = Unk_787540_GetSpecies(parent);
    const u32 form = Unk_787540_GetForm(parent);
    egg->field_28 = Unk_787540_GetParam(species, form, 0x31);
}

inline void Unk_787540_PickForm(Unk_787540_Egg* egg, const Unk_787540_Parents& parents) {
    const Unk_762930* parent = parents.Unk_Get();
    const u32 species = Unk_787540_GetSpecies(parent);
    const u32 form = Unk_787540_GetForm(parent);
    Unk_23a79a8 table;
    Unk_76c4a0(&table, species, form);
    egg->field_2c = Unk_76c5e0(&table, 0x32);
}

// How many of the six are kept: more with a Destiny Knot.
inline void Unk_787540_PickKeptCount(Unk_787540_Egg* egg, const Unk_787540_Parents& parents) {
    const u32 item0 = Unk_787540_GetItem(parents.field_0[0]);
    const u16 item1 = Unk_787540_GetItem(parents.field_0[1]);
    egg->field_78 = item0 == 0x118 || item1 == 0x118 ? 5 : 3;
}

inline void Unk_787540_PickRandom(Unk_787540_Egg* egg,
                                  const Unk_787540_Parents& parents,
                                  bool more,
                                  Unk_787540_Random random) {
    u32 count = Unk_762fd0_call(reinterpret_cast<const Unk_762fd0*>(parents.field_0[0])) ==
                        Unk_762fd0_call(reinterpret_cast<const Unk_762fd0*>(parents.field_0[1]))
                    ? 0
                    : 6;
    if (more)
        count += 2;
    for (u32 i = 0; i < count; ++i) {
        const u32 value = random(0xffffffff);
        egg->field_18 = value;
        if (Unk_7803f0(egg->field_20, value))
            break;
    }
}

inline void Unk_787540_PickMoves(Unk_787540_Egg* egg, const Unk_787540_Parents& parents) {
    Unk_23a7b58 table;
    Unk_7829a0(&table, egg->field_28, egg->field_2c);
    Unk_788740(egg, parents.field_0[0], &table);
    Unk_788740(egg, parents.field_0[1], &table);
}

inline void Unk_787540_PickVoltTackle(Unk_787540_Egg* egg, const Unk_787540_Parents& parents) {
    if (egg->field_28 != 0xac)
        return;
    if (Unk_787540_GetItem(parents.field_0[0]) == 0xec ||
        Unk_787540_GetItem(parents.field_0[1]) == 0xec)
        egg->Unk_AddMove(0x158);
}

// 0x7100787540
void Unk_787540(void* allocator,
                Unk_787540_Egg* egg,
                const Unk_787540_Parents& parents,
                const Unk_7871c0_Arg& params) {
    egg->field_20 = params.field_0;
    egg->field_2e = 1;
    Unk_787540_PickSpecies(allocator, egg, parents);
    Unk_787540_PickNidoran(egg, parents, params.field_18);
    Unk_787540_PickVolbeat(egg, parents, params.field_18);
    Unk_787540_PickPhione(egg, parents);
    Unk_787540_PickForm(egg, parents);
    Unk_787dc0(egg, parents);
    Unk_787f90(egg, const_cast<Unk_787540_Parents*>(&parents),
               const_cast<Unk_7871c0_Arg*>(&params));
    Unk_788040(egg, const_cast<Unk_787540_Parents*>(&parents),
               reinterpret_cast<u64>(params.field_18));
    Unk_7880f0(egg, const_cast<Unk_787540_Parents*>(&parents));
    Unk_787540_PickGender(egg, params.field_18);
    egg->field_32 = params.field_18(0x19);
    Unk_787540_PickNature(egg, parents, params.field_18);
    Unk_787540_PickAbility(egg, parents, params.field_18(0x64));
    egg->field_44 = Unk_787540_GetPersonal(egg->field_28, egg->field_2c, 0x15);
    Unk_787540_PickKeptCount(egg, parents);
    Unk_7882f0(egg, parents, params.field_18);
    Unk_787540_PickKept(egg, parents, params.field_18);
    Unk_787540_PickValues(egg, params.field_18);
    Unk_788400(egg, parents);
    egg->field_10 = params.field_18(0xffffffff);
    Unk_787540_PickRandom(egg, parents, params.field_10, params.field_18);
    Unk_788530(egg);
    Unk_788600(egg, parents);
    Unk_787540_PickMoves(egg, parents);
    Unk_787540_PickVoltTackle(egg, parents);
    Unk_787540_PickBall(egg, parents, params.field_18);
}

// 0x7100787c10
void Unk_787c10(Unk_239a418_Allocator* allocator,
                Unk_23a7938* pokemon,
                const Unk_787540_Egg* egg,
                const Unk_787540_Parents& parents,
                const Unk_7871c0_Arg& params) {
    const bool was = Unk_7692e0(pokemon);
    Unk_767690(pokemon, params.field_8);
    Unk_239a4c0_Ref<Unk_23a0e68> name(Unk_New().Create<Unk_23a0e68>(allocator, 0xd));
    Unk_76bb10(name.m_ptr, 0x37b, Unk_76a5c0_get()->field_278);
    Unk_767570(pokemon, name.m_ptr);
    for (u32 i = 0; i < egg->field_50; ++i) {
        Unk_7664a0(pokemon, i, egg->field_54[i]);
        Unk_765ef0(pokemon, i, egg->field_54[i]);
    }
    Unk_7634d0(reinterpret_cast<u64>(pokemon), 8, egg->field_64);
    Unk_7679c0(pokemon);
    Unk_769330(pokemon, was);
}

inline u32 Unk_787540_GetSex(const Unk_762930* pokemon) {
    return Unk_7670a0_call(pokemon);
}

// 0x71007872d0
Unk_239a4c0_Ref<Unk_23a7938> Unk_7872d0(void* a0,
                                        Unk_762930* pokemon0,
                                        Unk_762930* pokemon1,
                                        const Unk_7871c0_Arg& params) {
    Unk_239a418_Allocator* allocator = static_cast<Unk_239a418_Allocator*>(a0);
    const bool was0 = Unk_7692e0(pokemon0);
    const bool was1 = Unk_7692e0(pokemon1);
    Unk_787540_Parents parents = {{pokemon0, pokemon1}};
    {
        const u32 sex0 = Unk_787540_GetSex(parents.field_0[0]);
        const u32 sex1 = Unk_787540_GetSex(parents.field_0[1]);
        if (sex0 == 1)
            std::swap(parents.field_0[0], parents.field_0[1]);
    }
    {
        const u32 sex0 = Unk_787540_GetSex(parents.field_0[0]);
        const u32 sex1 = Unk_787540_GetSex(parents.field_0[1]);
        if (sex1 == 0)
            std::swap(parents.field_0[0], parents.field_0[1]);
    }
    {
        const u32 species0 = Unk_787540_GetSpecies(parents.field_0[0]);
        const u32 sex1 = Unk_787540_GetSex(parents.field_0[1]);
        if (species0 == 0x84 && sex1 == 2)
            std::swap(parents.field_0[0], parents.field_0[1]);
    }
    Unk_787540_Egg egg;
    Unk_787540(allocator, &egg, parents, params);
    Unk_769330(pokemon0, was0);
    Unk_769330(pokemon1, was1);
    Unk_239a4c0_Ref<Unk_23a7938> pokemon(Unk_New().Create<Unk_23a7938>(
        allocator, static_cast<void*>(allocator), static_cast<void*>(&egg)));
    Unk_787c10(allocator, pokemon.m_ptr, &egg, parents, params);
    return pokemon;
}
