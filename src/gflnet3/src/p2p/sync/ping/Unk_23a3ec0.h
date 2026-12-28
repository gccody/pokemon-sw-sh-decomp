#pragma once
// Scope: common
// Two lists of what gflnet3's sync ping thread is handed (Unk_6c2200.h),
// behind a mutex: one is filled while the other is read. Placeholder names:
// rename once the class is known.
#include <memory>

#include <nn/os.h>
#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "gflnet3/src/p2p/sync/ping/Unk_6c2200.h"
#include "unsorted/Unk_23a2cd8.h"
#include "unsorted/Unk_23f4660.h"

struct Unk_6c5640_Mutex {
    Unk_6c5640_Mutex() { nn::os::InitializeMutex(&field_0, false, 0); }
    ~Unk_6c5640_Mutex() { nn::os::FinalizeMutex(&field_0); }

    nn::os::MutexType field_0;
};
PKMN_SIZE_ASSERT(Unk_6c5640_Mutex, 0x20);
struct Unk_6c5640_Lock {
    explicit Unk_6c5640_Lock(Unk_6c5640_Mutex& mutex) : field_0(&mutex.field_0) {
        nn::os::LockMutex(field_0);
    }
    ~Unk_6c5640_Lock() { nn::os::UnlockMutex(field_0); }

    nn::os::MutexType* field_0;
};
PKMN_SIZE_ASSERT(Unk_6c5640_Lock, 0x8);

using Unk_6c5640_List = Unk_23a2cd8_Reserved<Unk_23a3d58>;
using Unk_6c5640_Pointer = std::unique_ptr<Unk_6c5640_List, Unk_23f4660_Deleter>;

class Unk_23a3ec0 : public Unk_239a4c0 {
public:
    explicit Unk_23a3ec0(const u64& count);
    ~Unk_23a3ec0() override;

    Unk_6c5640_List* Unk_6c57b0();
    void Unk_6c5860(const Unk_23a3d58_Base& data);

    u64 field_58;  // how many the lists have room for
    Unk_6c5640_Mutex field_60;
    Unk_6c5640_Pointer field_80;
    Unk_6c5640_Pointer field_a0;
};
PKMN_OFFSET_ASSERT(Unk_23a3ec0, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_23a3ec0, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_23a3ec0, field_a0, 0xa0);
PKMN_SIZE_ASSERT(Unk_23a3ec0, 0xc0);
