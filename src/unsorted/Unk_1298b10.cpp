// Scope: common
//
// What the Poke Job app does with its jobs: puts those that can be done over and over back on
// the list (0x7101298840, 0x7101298b10), gives the Pokemon a job was done by back to the boxes
// (0x71012990b0) and decides how a job went (0x7101299900). Placeholder names: rename once the
// classes are known.
#include <algorithm>

#include "contents/common/framework.h"
#include "gflib3/Unk_New.h"
#include "unsorted/Unk_1298270.h"
#include "unsorted/Unk_1373180.h"

u32 Unk_129e260(void* self, u32 index);
s32 Unk_12985d0(u64 self);
void Unk_12986e0(void* self, u32 index);
s32 Unk_1298b10(Unk_1298270_Jobs* self, s32 group, s32 count);
s64 Unk_12a3c50();
u8 Unk_768f00(void* pokemon);  // its types
u8 Unk_768fa0(void* pokemon);

// 0x710134fcb0: puts a Pokemon in a free slot, and says which.
bool Unk_134fcb0(u64 boxes, void* pokemon, void* allocator, u64 box, void* slot);

struct Unk_24ba4e0_Boxes {
    u8 _0[0x220];
    Unk_239a418_Ref<Unk_239a418> field_220;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Boxes, field_220, 0x220);
PKMN_SIZE_ASSERT(Unk_24ba4e0_Boxes, 0x228);

using Unk_1298b10_Table = Unk_239a418_Ref<Unk_13736e0_Owner>;

inline Unk_2432938* Unk_Save(const Unk_1298b10_Table& table) {
    return reinterpret_cast<Unk_2432938*>(table.m_ptr);
}

// Whether a job isn't on the list.
inline bool Unk_IsOff(Unk_13736e0_Owner* table, s32 id) {
    const u8 state = Unk_13736e0(table, id)->field_0;
    return state == 0 || state == 4 || state == 5;
}

// Seconds since a job was done.
inline s64 Unk_SinceDone(s32 id) {
    Unk_1298b10_Table table = Unk_24ba4e0->field_268;
    return Unk_12a3c50() - Unk_13736e0(table.m_ptr, id)->field_10;
}

// Whether a job on the list leads to this one.
inline bool Unk_IsFollowUp(Unk_1298270_Jobs* self, u32 id) {
    Unk_1298b10_Table table = Unk_24ba4e0->field_268;
    for (u32 i = 0; i < 167; ++i) {
        if (Unk_IsOff(table.m_ptr, i))
            continue;
        if (self->Unk_129e800(i) - 1 == id)
            return true;
    }
    return false;
}

// How many jobs the level reached so far gives.
inline s32 Unk_JobCount(Unk_1298270_Jobs* self) {
    Unk_1298b10_Table table = Unk_24ba4e0->field_268;
    return self->Unk_129f310(Unk_Save(table)->Unk_1373fb0());
}

// 0x7101298840 (Shield 0x7101298870)
// Puts as many jobs back on the list as the level gives, each from one of the last
// three groups at random, or from the highest group that has one. A job of this kind that was only
// waiting is taken off first; if it comes back, it loses its flag and isn't counted. How many are
// new.
u32 Unk_1298840(Unk_1298270_Jobs* self) {
    Unk_1298b10_Table table = Unk_24ba4e0->field_268;
    const u32 due = Unk_Save(table)->Unk_1373f60();
    Unk_Save(table)->Unk_1373f50();
    u32 count = Unk_JobCount(self);
    if (due == 0)
        count = 0;
    const s32 rank = Unk_12985d0(reinterpret_cast<u64>(self));
    if (count == 0 || rank == 0)
        return 0;
    s32 ids[167];
    s32 id_count = 0;
    for (s32 i = 0; i < self->field_3dc; ++i) {
        const s32& job = self->field_140[i];
        if (Unk_129e260(self, job) != 3)
            continue;
        if (!Unk_Save(table)->field_52bd0.field_550 && job == Unk_129f550(self) - 1) {
            --count;
            continue;
        }
        if (Unk_13736e0(table.m_ptr, job)->field_0 == 1) {
            const s32 id = job;
            ids[id_count++] = id;
            Unk_Save(table)->Unk_1373710(id, 0);
        }
    }
    if (count == 0)
        return 0;
    const s32 lowest = std::max(rank - 3, 0);
    u32 added = 0;
    while (added < count) {
        const s32 back = Unk_Save(table)->Unk_1373fe0(rank - lowest - 1);
        if (Unk_1298b10(self, rank - back, 1) <= 0) {
            s32 group = rank;
            for (; group > lowest; --group) {
                if (Unk_1298b10(self, group, 1) > 0)
                    break;
            }
            if (group <= lowest)
                break;
        }
        ++added;
    }
    if (added == 0)
        return 0;
    for (s32 i = 0; i < id_count; ++i) {
        const s32 id = ids[i];
        if (Unk_13736e0(table.m_ptr, id)->field_0 == 1) {
            Unk_Save(table)->Unk_1373fc0(id, false);
            --added;
        }
    }
    self->Unk_1298270(true);
    return added;
}

// 0x7101298b10: takes up to `count` jobs of a group, done two days ago or more, at random; how
// many.
s32 Unk_1298b10(Unk_1298270_Jobs* self, s32 group, s32 count) {
    Unk_1298b10_Table table = Unk_24ba4e0->field_268;
    s32 ids[167];
    u32 i = 0;
    s32 id_count = 0;
    for (; i < 167; ++i) {
        if (!Unk_IsOff(table.m_ptr, i))
            continue;
        if (Unk_129e260(self, i) != 3)
            continue;
        if (self->Unk_129e420(i) != group)
            continue;
        if (Unk_SinceDone(i) <= 172800)
            continue;
        if (Unk_IsFollowUp(self, i))
            continue;
        ids[id_count++] = i;
    }
    if (id_count == 0)
        return 0;
    s32 added = 0;
    while (added < id_count && added < count) {
        s32 at = Unk_Save(table)->Unk_1373fe0(id_count - 1);
        s32 id = ids[at];
        if (id < 0) {
            s32 step = 1;
            for (; step < id_count; ++step) {
                const s32 next = (at + step) % id_count;
                id = ids[next];
                if (id >= 0) {
                    at = next;
                    break;
                }
            }
            if (step >= id_count)
                break;
        }
        Unk_12986e0(self, id);
        ++added;
        ids[at] = -1;
    }
    return added;
}

using Unk_12990b0_Pokemon = Unk_239a418_Ref2<Unk_23a7aa8>;

// Takes the next Pokemon out of a list; false when there's none.
inline bool Unk_Take(Unk_2432938* save, s32 list, Unk_12990b0_Pokemon to) {
    return save->Unk_13737c0(list, reinterpret_cast<void* const&>(to));
}

inline bool Unk_Put(Unk_239a418* boxes,
                    Unk_12990b0_Pokemon from,
                    void* allocator,
                    u32& box,
                    u32& slot) {
    return Unk_134fcb0(reinterpret_cast<u64>(boxes), &from, allocator, reinterpret_cast<u64>(&box),
                       &slot);
}

// 0x71012990b0
void Unk_12990b0(void*, u32 job, void* allocator) {
    Unk_239a418_Ref<Unk_13736e0_Owner> table = Unk_24ba4e0->field_268;
    Unk_239a418_Ref<Unk_239a418> boxes =
        reinterpret_cast<const Unk_24ba4e0_Boxes*>(Unk_24ba4e0)->field_220;
    Unk_2432938* save = reinterpret_cast<Unk_2432938*>(table.m_ptr);
    const u32 list = Unk_13736e0(table.m_ptr, job)->field_2;
    Unk_239a418_Allocator* heap = static_cast<Unk_239a418_Allocator*>(allocator);
    Unk_12990b0_Pokemon pokemon(Unk_New().Create<Unk_23a7aa8>(heap, heap));
    u32 box = 0;
    u32 slot = 0;
    while (Unk_Take(save, list, pokemon))
        Unk_Put(boxes.m_ptr, pokemon, allocator, box, slot);
}

using Unk_1299900_Pokemon = Unk_239a418_Ref<Unk_23a7aa8>;

// Whether one of a Pokemon's types is one of the three a job asks for.
inline bool Unk_IsWanted(Unk_1298270_Jobs* jobs, s32 job, Unk_1299900_Pokemon pokemon) {
    const u8 wanted0 = jobs->Unk_129ecd0(job, 0);
    const u8 wanted1 = jobs->Unk_129ecd0(job, 1);
    const u8 wanted2 = jobs->Unk_129ecd0(job, 2);
    const u8 type0 = Unk_768f00(pokemon.m_ptr);
    const u8 type1 = Unk_768fa0(pokemon.m_ptr);
    const bool first = type0 == wanted0 || type0 == wanted1 || type0 == wanted2;
    const bool second = type1 == wanted0 || type1 == wanted1 || type1 == wanted2;
    return first || second;
}

// 2, 1 or 0: the more of those sent are wanted, the better.
static u32 Unk_Judge(Unk_1298270_Jobs* jobs,
                     Unk_13736e0_Owner* table,
                     s32 job,
                     Unk_239a418_Allocator* allocator) {
    Unk_2432938* save = reinterpret_cast<Unk_2432938*>(table);
    const Unk_13736e0_Entry* entry = Unk_13736e0(table, job);
    const Unk_2432938_List* list = save->Unk_13736f0(entry->field_2);
    Unk_1299900_Pokemon pokemon;
    s32 wanted = 0;
    for (u32 i = 0; i < list->field_0; ++i) {
        pokemon = save->Unk_1373860(entry->field_2, i, allocator);
        if (Unk_IsWanted(jobs, job, pokemon))
            ++wanted;
    }
    const f32 count = wanted;
    const s32 needed = jobs->Unk_129e610(job);
    UNK_CHECK(needed > 0);
    const f32 ratio = count / needed;
    s32 good;
    s32 fair;
    if (ratio >= 1.0f) {
        good = 0;
        fair = 0;
    } else if (ratio >= 0.8f) {
        good = 50;
        fair = 30;
    } else if (ratio > 0.6f) {
        good = 60;
        fair = 40;
    } else if (ratio > 0.4f) {
        good = 70;
        fair = 40;
    } else if (ratio > 0.2f) {
        good = 80;
        fair = 30;
    } else if (ratio > 0.0f) {
        good = 90;
        fair = 20;
    } else {
        good = 100;
        fair = 0;
    }
    const s32 roll = save->Unk_1374180(job, 99);
    if (roll >= good)
        return 2;
    return roll >= good - fair ? 1 : 0;
}

// 0x7101299900
u32 Unk_1299900(void* a0, u32 job, u64 allocator) {
    Unk_1298270_Jobs* self = static_cast<Unk_1298270_Jobs*>(a0);
    Unk_239a418_Ref<Unk_13736e0_Owner> table = Unk_24ba4e0->field_268;
    Unk_2432938* save = reinterpret_cast<Unk_2432938*>(table.m_ptr);
    u32 result = 1;
    if (self->Unk_129e870(job) != 1)
        result =
            Unk_Judge(self, table.m_ptr, job, reinterpret_cast<Unk_239a418_Allocator*>(allocator));
    switch (result) {
        case 2:
            save->Unk_1373760(job, 2);
            break;
        case 1:
            save->Unk_1373760(job, 1);
            break;
        case 0:
            save->Unk_1373760(job, 0);
            break;
    }
    return result;
}
