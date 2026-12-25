#pragma once
// The camp's object (vtable 0x710241a070): its pokemon and players, and what
// came for those that aren't there yet. Placeholder names: rename once the
// classes are known.
#include <list>
#include <vector>

#include <types.h>

#include "contents/pokecamp/source/Unk_113e530.h"
#include "gflib3/Unk_239a418.h"
#include "gflib3/Unk_65f110.h"
#include "kw_sync_data.pb.h"
#include "unsorted/Unk_2771620.h"

class Unk_27771c8;
struct Unk_1139f10_Self;
class Unk_1136910;
class Unk_115a6e0;

// The session's side of the camp: sends a message to its host, or to everyone.
class Unk_241a2a8 : public Unk_239a418 {
public:
    void Unk_1149550(const contents::pokecamp::pb::KwSyncData& data) const;
};

u32 Unk_1136910_getField368(const Unk_1136910* self);
u64 Unk_115a6e0_getField308(const Unk_115a6e0* self);

// A pokemon's status: which player it's with, why, and whether it's sick.
struct Unk_11434c0_Status {
    u32 field_0;
    u64 field_8;
    u32 field_10;
    u32 field_14;
};
PKMN_SIZE_ASSERT(Unk_11434c0_Status, 0x18);

// A player's status.
struct Unk_11428f0_Status {
    u64 field_0;
    u32 field_8;
};
PKMN_SIZE_ASSERT(Unk_11428f0_Status, 0x10);

// The last N of something, by what its first member names: one that's new
// takes the place of the oldest.
template <class T, size_t N>
struct Unk_1142ae0_Ring {
    T* Find(const T& value) {
        for (T& item : field_0) {
            if (item.field_0 == value.field_0)
                return &item;
        }
        return nullptr;
    }
    void Set(const T& value) {
        if (T* item = Find(value)) {
            *item = value;
            return;
        }
        field_0[next] = value;
        next = (next + 1) % N;
    }

    T field_0[N];
    u64 next;
};

// The lists' allocator: Unk_2771620_Allocator's, but a copy keeps only the
// allocator (0x7101143270 zeroes the rest).
template <class T>
class Unk_1142ae0_Allocator : public Unk_2771620_Allocator<T> {
public:
    template <class U>
    struct rebind {
        using other = Unk_1142ae0_Allocator<U>;
    };

    Unk_1142ae0_Allocator(const Unk_1142ae0_Allocator& other)
        : Unk_2771620_Allocator<T>(other.field_0) {}
    template <class U>
    Unk_1142ae0_Allocator(const Unk_1142ae0_Allocator<U>& other)
        : Unk_2771620_Allocator<T>(other.field_0) {}
    explicit Unk_1142ae0_Allocator(Unk_239a418_Allocator* allocator)
        : Unk_2771620_Allocator<T>(allocator) {}

    Unk_1142ae0_Allocator select_on_container_copy_construction() const { return *this; }
};
using Unk_1142ae0_Peers = std::list<u64, Unk_1142ae0_Allocator<u64>>;

// What's asked of a pokemon, and the peers that haven't answered yet.
struct Unk_113f6c0_Request {
    Unk_113f6c0_Request(u32 kind, u32 id, const Unk_1142ae0_Peers& peers)
        : field_0(kind), field_4(id), field_8(peers) {}

    u32 field_0;
    u32 field_4;
    Unk_1142ae0_Peers field_8;
};
PKMN_SIZE_ASSERT(Unk_113f6c0_Request, 0x38);

const Unk_239a418_Type* Unk_1146270();

class Unk_241a068 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType() { return Unk_1146270(); }

    // A player by its station. The places are filled from the first.
    void* FindPlayer(u64 station) const {
        for (void* player : field_3e8) {
            if (player == nullptr ||
                Unk_115a6e0_getField308(static_cast<const Unk_115a6e0*>(player)) == station)
                return player;
        }
        return nullptr;
    }

    u8 _60[0x8];
    bool field_68;
    Unk_239a418_Ref<Unk_241a2a8> field_70;
    u8 _78[0x10];
    void* field_88;
    bool field_90;
    bool field_91;
    bool field_92;
    u32 field_94;
    std::vector<u64, Unk_2771620_Allocator<u64>> field_98;
    u8 _c8[0x60];
    std::list<Unk_113f6c0_Request, Unk_1142ae0_Allocator<Unk_113f6c0_Request>> field_128;
    Unk_1142ae0_Ring<Unk_11434c0_Status, 18> field_158;
    Unk_1142ae0_Ring<Unk_11428f0_Status, 8> field_310;
    f32 field_398;
    void* field_3a0[9];
    void* field_3e8[4];
    Unk_2778770 field_408;
    Unk_2778770 field_420;
    Unk_2778770 field_438;
    Unk_2778770 field_450;
};
PKMN_OFFSET_ASSERT(Unk_241a068, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_241a068, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_241a068, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_241a068, field_94, 0x94);
PKMN_OFFSET_ASSERT(Unk_241a068, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_241a068, field_128, 0x128);
PKMN_OFFSET_ASSERT(Unk_241a068, field_158, 0x158);
PKMN_OFFSET_ASSERT(Unk_241a068, field_310, 0x310);
PKMN_OFFSET_ASSERT(Unk_241a068, field_3a0, 0x3a0);
PKMN_OFFSET_ASSERT(Unk_241a068, field_3e8, 0x3e8);
PKMN_OFFSET_ASSERT(Unk_241a068, field_438, 0x438);
PKMN_OFFSET_ASSERT(Unk_241a068, field_450, 0x450);

void* Unk_1142ae0(void* self, u32 id);
void Unk_11428f0(Unk_241a068* self, const contents::pokecamp::pb::KwSyncData_PlayerInfoData& info);
void Unk_11434c0(Unk_241a068* self, const Unk_11434c0_Status& status);
