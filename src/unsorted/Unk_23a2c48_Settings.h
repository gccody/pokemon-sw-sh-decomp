#pragma once
// What gflnet3's peer manager (src/unsorted/Unk_23a2c48.h) makes its sessions with. Placeholder
// names: rename once the classes are known.
#include <types.h>

#include "pia/common/Unk_23a2c98.h"
#include "unsorted/Unk_2771620.h"

// Pia's (lib/pia/transport/PacketHandler.h): a kind and 16 bytes.
struct Unk_1652940 {
    Unk_1652940();
    Unk_1652940& operator=(const Unk_1652940& other);

    u32 field_0;
    u8 field_4[0x10];
};
PKMN_SIZE_ASSERT(Unk_1652940, 0x14);

// An nn::account::Uid.
struct Unk_23a2c48_Uid {
    u64 field_0 = 0;
    u64 field_8 = 0;
};
PKMN_SIZE_ASSERT(Unk_23a2c48_Uid, 0x10);

// A player: a name, a number and the account's id.
struct Unk_23a2c48_Player {
    void Unk_Reset() {
        field_0.Unk_Clear();
        field_70 = 0xff;
        field_78 = Unk_23a2c48_Uid();
    }

    void Unk_Set(const Unk_23a2c48_Player& other) {
        field_0.vf2(&other.field_0);
        field_70 = other.field_70;
        field_78 = {other.field_78.field_0, other.field_78.field_8};
    }

    nn::pia::common::FixedString<20> field_0;
    u8 field_70 = 0xff;
    Unk_23a2c48_Uid field_78;
};
PKMN_OFFSET_ASSERT(Unk_23a2c48_Player, field_78, 0x78);
PKMN_SIZE_ASSERT(Unk_23a2c48_Player, 0x88);

// Who takes part: the account's id and the own group.
struct Unk_23a2c48_Id {
    u64 field_0;
    u64 field_8;
    u16 field_10;
    u64 field_18;
};
PKMN_OFFSET_ASSERT(Unk_23a2c48_Id, field_10, 0x10);
PKMN_SIZE_ASSERT(Unk_23a2c48_Id, 0x20);

struct Unk_23a2c48_Settings {
    u32 field_0 = 10000;
    u32 field_4 = 1000;
    Unk_23a2c48_Id* field_8 = nullptr;
};
PKMN_SIZE_ASSERT(Unk_23a2c48_Settings, 0x10);

// For a session of up to N players of this console.
template <u32 N>
struct Unk_23a2c48_LocalSettings : Unk_23a2c48_Settings {
    Unk_23a2c48_LocalSettings() {
        field_0 = 4000;
        field_4 = 400;
        field_94.field_0 = 1;
        for (u32 i = 0; i < 16; ++i)
            field_94.field_4[i] = 0;
    }

    Unk_23a2c48_Player field_10[N];
    bool field_90 = true;
    Unk_1652940 field_94;
};
PKMN_SIZE_ASSERT(Unk_23a2c48_LocalSettings<1>, 0xb0);
PKMN_SIZE_ASSERT(Unk_23a2c48_LocalSettings<4>, 0x248);

// For a session over the internet.
struct Unk_23a2c48_OnlineSettings : Unk_23a2c48_Settings {
    Unk_23a2c48_OnlineSettings() {
        for (u32 i = 0; i < 4; ++i) {
            field_18[i].Unk_Reset();
            field_240[i] = 0;
        }
    }

    u32 field_10 = 1240;
    Unk_23a2c48_Player field_18[4];
    bool field_238 = true;
    u64 field_240[4];
    bool field_260 = true;
    bool field_261 = false;
    s32 field_264 = -1;
    u32 field_268 = 1000;
    u32 field_26c = 0;
    bool field_270 = true;
};
PKMN_OFFSET_ASSERT(Unk_23a2c48_OnlineSettings, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_23a2c48_OnlineSettings, field_238, 0x238);
PKMN_OFFSET_ASSERT(Unk_23a2c48_OnlineSettings, field_240, 0x240);
PKMN_OFFSET_ASSERT(Unk_23a2c48_OnlineSettings, field_264, 0x264);
PKMN_SIZE_ASSERT(Unk_23a2c48_OnlineSettings, 0x278);

// What frees an owned T: Unk_23f4660_Deleter (src/unsorted/Unk_23f4660.h) for one type, which one
// of a class derived from T converts to.
template <class T>
struct Unk_23a2c48_Deleter {
    Unk_23a2c48_Deleter() = default;
    Unk_23a2c48_Deleter(Unk_239a418_Allocator* allocator, u64 size, u64 align)
        : field_0(allocator), field_8(size), field_10(align) {}
    template <class U>
    Unk_23a2c48_Deleter(const Unk_23a2c48_Deleter<U>& other)
        : field_0(other.field_0), field_8(other.field_8), field_10(other.field_10) {}

    void operator()(T* p) const {
        p->~T();
        field_0->Unk_Free(p, field_8, field_10);
    }

    Unk_239a418_Allocator* field_0 = nullptr;
    u64 field_8 = 0;
    u64 field_10 = 0;
};
PKMN_SIZE_ASSERT(Unk_23a2c48_Deleter<int>, 0x18);

template <class T>
using Unk_23a2c48_Owned = std::unique_ptr<T, Unk_23a2c48_Deleter<T>>;

// Makes a T from the allocator, as Unk_59e880_MakeUnique does (src/unsorted/Unk_59e880.h).
template <class T, class... Args>
Unk_23a2c48_Owned<T> Unk_23a2c48_Make(Unk_239a418_Allocator* allocator, Args&&... args) {
    void* p = allocator->vf2(sizeof(T), alignof(T));
    Unk_2771620_Scope scope(allocator);
    return Unk_23a2c48_Owned<T>(::new (p) T(std::forward<Args>(args)...),
                                Unk_23a2c48_Deleter<T>(allocator, sizeof(T), alignof(T)));
}
