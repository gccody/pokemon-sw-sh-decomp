#pragma once
// Scope: common
//
// The registry of gflib3's nodes (Unk_2399590, gflib3/Unk_2399590.h) and the
// threads that run them (Unk_23997c8, vtable 0x71023997c8). The nodes made
// are waiting in one list until their parents' run them, those that go in two
// (one while the other is being emptied); a run counts up, hands the root node
// to the first thread and returns when all three are done. Placeholder names:
// rename once the classes are known.
#include <atomic>

#include <nn/os.h>
#include <types.h>

#include "gflib3/Unk_23994d8.h"
#include "gflib3/Unk_2399590.h"
#include "gflib3/Unk_5d5980.h"

struct Unk_5d3890;
class Unk_2399648;

// A mutex, initialised when it's made.
struct Unk_5d3890_Mutex {
    Unk_5d3890_Mutex() { nn::os::InitializeMutex(&field_0, false, 0); }

    void lock() { nn::os::LockMutex(&field_0); }
    void unlock() { nn::os::UnlockMutex(&field_0); }

    nn::os::MutexType field_0;
};

struct Unk_5d3890_MutexLock {
    explicit Unk_5d3890_MutexLock(Unk_5d3890_Mutex& mutex) : field_0(mutex) { field_0.lock(); }
    ~Unk_5d3890_MutexLock() { field_0.unlock(); }

    Unk_5d3890_Mutex& field_0;
};

using Unk_5d3890_Nodes = std::vector<Unk_2399590*, Unk_2771620_Allocator<Unk_2399590*>>;

// A thread that runs nodes, or stands for the one the registry was made on.
class Unk_23997c8 : public Unk_23994d8 {
public:
    Unk_23997c8(u64 registry, void* allocator);
    Unk_23997c8(u32 index, u64 registry, u64 stackSize, void* allocator);
    ~Unk_23997c8() override;
    const Unk_239a418_Type* vf5() override;
    void vf7() override;
    void vf8() override;
    void vf9() override;

    // Takes the first of its nodes out that the thread `arg` names may run.
    Unk_2399590* Pop(const Unk_2399590_Arg& arg) {
        for (Unk_2399590*& node : field_300) {
            if (arg.field_c == 0 || !(node->field_130 & 2)) {
                Unk_2399590* taken = node;
                field_300.erase(field_300.begin() + (&node - field_300.data()));
                return taken;
            }
        }
        return nullptr;
    }

    Unk_2399590* Take(const Unk_2399590_Arg& arg) {
        Unk_5d3890_MutexLock lock(field_330);
        return Pop(arg);
    }
    // 0x71005d6a70 (not decompiled yet): runs what it has to.
    void Unk_5d6a70();
    void SetRun(void* arg, u32 run) {
        field_360.field_8 = run;
        *reinterpret_cast<void**>(field_360._0) = arg;
    }

    Unk_5d3890_Nodes field_300;
    Unk_5d3890_Mutex field_330;
    nn::os::ConditionVariableType field_350;
    Unk_239a4c0_Ref<Unk_2399880> field_358;  // signalled when it's done
    Unk_2399590_Arg field_360;
    Unk_5d3890* field_370;
    bool field_378;
    std::atomic<u32> field_37c;
    Unk_2399590* field_380;  // the node to run next
};
PKMN_OFFSET_ASSERT(Unk_23997c8, field_300, 0x300);
PKMN_OFFSET_ASSERT(Unk_23997c8, field_330, 0x330);
PKMN_OFFSET_ASSERT(Unk_23997c8, field_358, 0x358);
PKMN_OFFSET_ASSERT(Unk_23997c8, field_360, 0x360);
PKMN_OFFSET_ASSERT(Unk_23997c8, field_370, 0x370);
PKMN_OFFSET_ASSERT(Unk_23997c8, field_380, 0x380);
static_assert(sizeof(Unk_23997c8) == 0x388, "Unk_23997c8");

struct Unk_5d3890_Config {
    u64 field_0;          // the size of the threads' stacks
    bool field_8 = true;  // whether the thread that makes it is one of them
};
PKMN_OFFSET_ASSERT(Unk_5d3890_Config, field_8, 0x8);

// What a run is given: the nodes get the first word (Unk_2399590_Arg).
struct Unk_5d3890_Run {
    void* field_0;
    u64 field_8;
};

struct Unk_5d3890 {
    // What the thread `index` runs next.
    void SetRun(u64 index, void* arg, u32 run) { field_10[index].m_ptr->SetRun(arg, run); }
    explicit Unk_5d3890(const Unk_5d3890_Config& config);

    void Unk_5d40d0();
    void Unk_5d4370(const Unk_5d3890_Run& run);
    void Unk_5d4530();

    Unk_239a418_Ref<Unk_2399590> field_0;  // the root
    Unk_239a418_Ref<Unk_2399648> field_8;  // what ends a run
    Unk_239a4c0_Ref<Unk_23997c8> field_10[3];
    Unk_5d3890_Mutex field_28;
    Unk_2399590_Lock field_48;
    Unk_5d5980 field_60;
    Unk_5d3890_Nodes field_c0;   // new nodes
    Unk_5d3890_Nodes field_f0;   // nodes that go
    Unk_5d3890_Nodes field_120;  // those that came while the others went
    u64 field_150;
    s32 field_158;  // how many threads
    u32 field_15c;  // the run
    bool field_160;
    bool field_161;
};
PKMN_OFFSET_ASSERT(Unk_5d3890, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_5d3890, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_5d3890, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_5d3890, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_5d3890, field_150, 0x150);
PKMN_OFFSET_ASSERT(Unk_5d3890, field_161, 0x161);
