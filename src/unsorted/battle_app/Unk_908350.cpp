// Scope: common
//
// Fills in what the battle app shows of a battle: its party (an object for each pokemon, made
// from the battle's), what each move of theirs does to the one opposite, and the trainers.
// Placeholder names: rename once the classes are known.
#include "battle/battle_logic/source/netwatch/Unk_8a7f30.h"
#include "battle/battle_logic/source/netwatch/Unk_8a9b50.h"
#include "gflib3/Unk_New.h"
#include "unsorted/Unk_76f440.h"
#include "unsorted/battle_app/Unk_90e980.h"

struct Unk_7ee6b0;
struct Unk_762d90;
struct Unk_765ac0;
struct Unk_765d90;
struct Unk_7ef320;
struct Unk_7ef330;
struct Unk_7f09c0;
struct Unk_765dd0;
class Unk_7847d0;
struct Unk_7ee6c0;
struct Unk_7fc2e0;
struct Unk_8a8010;
u8 Unk_765de0(void* pokemon);
u32 Unk_765dd0_call(const Unk_765dd0* pokemon, u8 index);
u32 Unk_7847d0_getField88(const Unk_7847d0* party);
u8 Unk_7ee6b0_getField7d(const Unk_7ee6b0* poke);
bool Unk_7ee6c0_getField298(const Unk_7ee6c0* poke);
bool Unk_7ef630(void* poke);
u8 Unk_7fc2e0_getField30(const Unk_7fc2e0* party);
Unk_7ee6b0* Unk_7fc450(Unk_7fc430_Party* party, u8 index);
u8 Unk_8a8010_getField10(const Unk_8a8010* self);
bool Unk_8ebd00(void* battle, u32 index);
void Unk_907d60(void* self);
void Unk_907e50(void* self);
bool Unk_91ac30(void* query);
void Unk_762d90_call(const Unk_762d90* self, u16 value);
void Unk_7655b0(void* self, u32 value);
void Unk_765830(void* self, u32 value);
void Unk_765ac0_call(const Unk_765ac0* self, u32 value);
void Unk_765b00(void* self, u8 slot, u8 value);
u32 Unk_765d90_call(const Unk_765d90* self, u8 slot);
void Unk_765db0(void* self, u32 slot, u8 value);
void Unk_7664a0(void* self, u8 slot, u32 value);
void Unk_76f650(void* object, void* allocator, void* from);
u32 Unk_7eef50(const Unk_7ee6b0* poke, u32 kind);
u64 Unk_7ef320_getField60(const Unk_7ef320* poke);
u64 Unk_7ef330_getField60(const Unk_7ef330* poke);
u32 Unk_7ef6a0(const Unk_7ee6b0* poke);
u32 Unk_7efe10(void* poke);
u32 Unk_7eff10(const Unk_7ee6b0* poke, u8 slot);
u8 Unk_7f01b0(const Unk_7ee6b0* poke, u8 slot);
u16 Unk_7f09c0_getField76(const Unk_7f09c0* poke);

// The party the app shows (its count is at +0x88).
class Unk_7847d0 : public Unk_239a4c0 {
public:
    virtual void vf5(Unk_23a7aa8* poke);
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void* vf10(u32 index);
};

// Where the party's objects are allocated. It's handed on by reference: both what allocates and
// what's constructed read it.
struct Unk_908dd0_Heap {
    Unk_239a418_Allocator* field_0;
};

// One of the party: a copy of the battle's, or an empty one.
struct Unk_908dd0 {
    Unk_908dd0(const Unk_908dd0_Heap& heap, Unk_7ee6b0* poke);

    Unk_239a4c0_Ref<Unk_23a7aa8> field_0;
};

// What 0x710091ac30 is asked: how well a move of a pokemon works. It answers in field_14.
struct Unk_91ac30_Query {
    Unk_23b9048* field_0;
    u32 field_8 = 0;
    u32 field_c = 0;
    bool field_10 = false;
    u32 field_14 = 1;
};
PKMN_SIZE_ASSERT(Unk_91ac30_Query, 0x18);

// What the battle's slot 250 fills (Unk_8aa600_Out), holding the trainer's object.
struct Unk_908350_Out {
    Unk_2432540* field_0 = nullptr;
    Unk_239a418_Ref<Unk_239a418> field_8;
    bool field_10 = false;
    bool field_11 = true;
};
PKMN_SIZE_ASSERT(Unk_908350_Out, sizeof(Unk_8aa600_Out));
PKMN_OFFSET_ASSERT(Unk_908350_Out, field_11, 0x11);

inline Unk_7847d0* Unk_GetParty(Unk_23bdd98* self) {
    return reinterpret_cast<Unk_7847d0*>(self->field_70.m_ptr);
}
inline u32 Unk_GetCount(Unk_23bdd98* self) {
    return Unk_7847d0_getField88(Unk_GetParty(self));
}
inline s32& Unk_GetActive(Unk_23bdd98* self, s32 i) {
    return self->field_78.field_8[i];
}
inline Unk_242cf00_Moves& Unk_GetMoves(Unk_23bdd98* self, u32 i) {
    return self->field_78.field_58[i];
}

inline u8& Unk_GetId(Unk_23bdd98* self, u32 i) {
    return self->field_188[i];
}
inline bool& Unk_GetFlag(Unk_23bdd98* self, u32 i) {
    return self->field_78.field_fc[i];
}

inline Unk_23a7aa8* Unk_908dd0_Create(Unk_239a418_Allocator* allocator,
                                      Unk_239a418_Allocator* const& own,
                                      void* from) {
    Unk_2771620_Scope scope(allocator);
    void* p = allocator->vf2(sizeof(Unk_23a7aa8), 8);
    if (p == nullptr)
        allocator->vf23();
    Unk_76f650(p, own, from);
    Unk_23a7aa8* object = static_cast<Unk_23a7aa8*>(p);
    object->field_8 = allocator;
    object->field_10 = reinterpret_cast<u64>(object);
    object->field_18 = sizeof(Unk_23a7aa8);
    object->field_20 = 8;
    return object;
}
template <class T>
inline const T* Unk_As(const void* poke) {
    return static_cast<const T*>(poke);
}

// What the battle says of one trainer.
inline void Unk_AskTrainer(Unk_23b9048* battle, Unk_242cf00_Part& part, u8 client) {
    Unk_908350_Out out;
    out.field_8 = part.field_0;
    battle->vf250(reinterpret_cast<Unk_8aa600_Out*>(&out), client);
    part.field_9 = out.field_10;
    part.field_8 = out.field_11;
}

// 0x7100908350
void Unk_908350(void* p, bool remote) {
    Unk_23bdd98* self = static_cast<Unk_23bdd98*>(p);
    Unk_23b9048* battle = static_cast<Unk_23b9048*>(self->field_370);
    const u32 kind = battle->vf267();
    const bool two = Unk_8ebd00(battle, 0);
    Unk_239a418_Allocator* allocator = self->field_8;
    const bool singleTwo = kind == 1 && two;
    const Unk_8a7fc0* record =
        remote ? self->field_638.field_408 : self->field_638.field_430.field_20;
    Unk_907d60(self);
    Unk_907e50(self);
    const bool pairTwo = kind == 2 && two;
    self->field_78.field_54 = -1;
    self->field_78.field_f4 = -1;
    switch (kind) {
        case 1:
            self->field_68 = two ? 2 : 1;
            break;
        case 2:
            self->field_68 = two ? 3 : 1;
            break;
        default:
            self->field_68 = 1;
            break;
    }
    for (u32 i = 0; i < 6; ++i)
        self->field_188[i] = 0x1f;

    const Unk_908dd0_Heap heap = {allocator};
    Unk_7fc430_Party* party = const_cast<Unk_7fc430_Party*>(battle->vf256());
    const u32 count = Unk_7fc2e0_getField30(reinterpret_cast<const Unk_7fc2e0*>(party));
    s32 active = 0;
    for (u32 i = 0; i < count; ++i) {
        Unk_7ee6b0* poke = Unk_7fc450(party, i);
        Unk_GetParty(self)->vf5(Unk_908dd0(heap, poke).field_0.m_ptr);
        const u32 last = Unk_GetCount(self) - 1;
        Unk_GetId(self, last) = Unk_7ee6b0_getField7d(poke);
        if (Unk_7ee6c0_getField298(reinterpret_cast<const Unk_7ee6c0*>(poke)))
            self->field_78.field_54 = i;
        if (battle->vf230(Unk_7ee6b0_getField7d(poke)) != 0xff)
            Unk_GetActive(self, active++) = i;
        Unk_GetFlag(self, Unk_GetCount(self) - 1) = Unk_7ef630(poke);
    }
    self->field_78.field_f8 = count;

    if (singleTwo) {
        for (u32 i = Unk_GetCount(self); i < 3; ++i) {
            Unk_GetParty(self)->vf5(Unk_239a4c0_Ref<Unk_23a7aa8>(
                                        Unk_New().Create<Unk_23a7aa8>(heap.field_0, heap.field_0))
                                        .m_ptr);
        }
        // The original asks for the count here too, and before the loop, and doesn't use it.
        Unk_GetCount(self);
        Unk_7fc430_Party* other = const_cast<Unk_7fc430_Party*>(battle->vf257());
        const u8 otherCount = Unk_7fc2e0_getField30(reinterpret_cast<const Unk_7fc2e0*>(other));
        Unk_GetCount(self);
        for (u32 i = 0; i < otherCount; ++i) {
            Unk_7ee6b0* poke = Unk_7fc450(other, i);
            Unk_GetParty(self)->vf5(Unk_908dd0(heap, poke).field_0.m_ptr);
            const u32 last = Unk_GetCount(self) - 1;
            Unk_GetId(self, last) = Unk_7ee6b0_getField7d(poke);
            if (Unk_7ee6c0_getField298(reinterpret_cast<const Unk_7ee6c0*>(poke)))
                self->field_78.field_54 = Unk_GetCount(self) - 1;
            Unk_GetFlag(self, Unk_GetCount(self) - 1) = Unk_7ef630(poke);
        }
    } else if (pairTwo) {
        Unk_GetCount(self);  // not used either
        for (u32 i = 0; i < 3; ++i) {
            Unk_7ee6b0* poke = battle->vf253(i * 2 + 2);
            if (poke == nullptr)
                continue;
            Unk_GetParty(self)->vf5(Unk_908dd0(heap, poke).field_0.m_ptr);
            const u32 last = Unk_GetCount(self) - 1;
            Unk_GetId(self, last) = Unk_7ee6b0_getField7d(poke);
            if (Unk_7ee6c0_getField298(reinterpret_cast<const Unk_7ee6c0*>(poke)))
                self->field_78.field_54 = Unk_GetCount(self) - 1;
            Unk_GetFlag(self, Unk_GetCount(self) - 1) = Unk_7ef630(poke);
        }
    }

    {
        Unk_239a418_Ref<Unk_239a418> list = self->field_70;
        const u32 pokes = Unk_7847d0_getField88(reinterpret_cast<const Unk_7847d0*>(list.m_ptr));
        Unk_91ac30_Query query;
        query.field_0 = battle;
        for (u32 i = 0; i < pokes; ++i) {
            void* poke = reinterpret_cast<Unk_7847d0*>(list.m_ptr)->vf10(i);
            const u8 moves = Unk_765de0(poke);
            Unk_GetMoves(self, i) = Unk_242cf00_Moves();
            query.field_8 = Unk_GetId(self, i);
            query.field_10 = true;
            for (u32 j = 0; j < moves; ++j) {
                query.field_c = Unk_765dd0_call(static_cast<const Unk_765dd0*>(poke), j);
                const bool known = Unk_91ac30(&query);
                Unk_GetMoves(self, i).field_10[j] = known;
                if (known)
                    Unk_GetMoves(self, i).field_0[j] = query.field_14;
            }
        }
    }

    Unk_AskTrainer(battle, self->field_78.field_10[0], battle->vf276());
    if (singleTwo) {
        Unk_AskTrainer(battle, self->field_78.field_10[1], battle->vf277());
    } else if (pairTwo) {
        Unk_AskTrainer(battle, self->field_78.field_10[1], battle->vf282(2));
        Unk_AskTrainer(battle, self->field_78.field_10[2], battle->vf282(4));
        Unk_AskTrainer(battle, self->field_78.field_10[3], battle->vf282(6));
    }

    if (remote) {
        self->field_78.field_50 = self->field_638.field_410[12] ? 3 : 0;
        self->field_78.field_f0 = self->field_638.field_8.field_3c == 0;
        if (!two) {
            const u8 index = self->field_638.field_420->Unk_8a8140(0);
            self->field_78.field_f4 = index < 6 ? index : -1;
        }
    } else {
        if (self->field_638.field_430.field_2c)
            self->field_78.field_50 = 0;
        else
            self->field_78.field_50 =
                Unk_8a8010_getField10(reinterpret_cast<const Unk_8a8010*>(record)) > 1 ? 2 : 1;
        self->field_78.field_f0 = false;
    }
    self->field_78.field_0 = self->field_64;
    self->field_78.field_4 = 0;
    self->field_78.field_d0[0] = -1;
    self->field_78.field_d0[1] = -1;
}

// 0x7100908dd0
Unk_908dd0::Unk_908dd0(const Unk_908dd0_Heap& heap, Unk_7ee6b0* poke) {
    if (poke != nullptr) {
        Unk_23a7aa8* object = Unk_908dd0_Create(
            heap.field_0, heap.field_0,
            reinterpret_cast<void*>(Unk_7ef330_getField60(Unk_As<Unk_7ef330>(poke))));
        field_0 = Unk_239a4c0_Ref<Unk_23a7aa8>(object);
        Unk_7655b0(object, Unk_7eef50(poke, 13));
        Unk_765830(object, Unk_7eef50(poke, 0x17));
        Unk_765ac0_call(Unk_As<Unk_765ac0>(object), Unk_7ef6a0(poke));
        Unk_762d90_call(Unk_As<Unk_762d90>(object),
                        Unk_7f09c0_getField76(Unk_As<Unk_7f09c0>(poke)));
        for (u32 j = 0; j < static_cast<u8>(Unk_7efe10(poke)); ++j) {
            Unk_7664a0(object, j, Unk_7eff10(poke, j));
            Unk_765db0(object, j,
                       Unk_765d90_call(reinterpret_cast<const Unk_765d90*>(
                                           Unk_7ef320_getField60(Unk_As<Unk_7ef320>(poke))),
                                       j));
            Unk_765b00(object, j, Unk_7f01b0(poke, j));
        }
    } else {
        field_0 =
            Unk_239a4c0_Ref<Unk_23a7aa8>(Unk_New().Create<Unk_23a7aa8>(heap.field_0, heap.field_0));
    }
}
