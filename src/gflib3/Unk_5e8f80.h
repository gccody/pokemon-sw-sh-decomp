#pragma once
// The graphics system (vtable 0x710239a7d0, the singleton Unk_24ba728): what
// the graphics driver and nn::gfx are set up with, the memory for both, the
// queue and what is run each frame. Placeholder names: rename once the classes
// are known.
#include <array>
#include <bitset>
#include <memory>
#include <vector>

#include <nn/os.h>
#include <types.h>

#include "gflib3/Unk_239a4c0.h"
#include "gflib3/Unk_239aa40.h"
#include "gflib3/Unk_239ad28.h"
#include "gflib3/Unk_239b070.h"
#include "gflib3/Unk_5ecfa0.h"
#include "gflib3/Unk_65f110.h"
#include "gflib3/Unk_Callable.h"
#include "gflib3/Unk_PointerTable.h"
#include "unsorted/Unk_2771620.h"
#include "unsorted/Unk_5faec0.h"

namespace nn {
namespace oe {
int GetPerformanceMode();
}  // namespace oe
}  // namespace nn

// The families' base (src/gflib3/families/Unk_7c20.cpp) with the root's fields.
extern bool Unk_2773ff8;
class Unk_7c20_Interface {
public:
    virtual void vf2();
    virtual void vf3();
};

// What it's made with.
struct Unk_5e8ef0_Desc {
    // 0x71005e8ef0
    Unk_5e8ef0_Desc();

    // A memory pool: its size and nn::gfx's flags for it.
    struct Pool {
        u64 field_0;
        u32 field_8;
        u32 field_c;
    };

    std::array<Pool, 2> field_0;
    u32 field_20 = 0;          // whether the console is docked
    u64 field_28 = 0x800000;   // the graphics driver's memory
    u64 field_30 = 0x1800000;  // its allocator's
    u64 field_38 = 0x2000000;
    u64 field_40 = 0x100000;  // the command buffers'
    u64 field_48 = 0x10000;   // the queue's command memory
    u64 field_50 = 0x2000;    // the queue's flush threshold
    u32 field_58 = 0x1000;
    bool field_5c = true;   // whether there's a screen
    bool field_5d = false;  // whether the driver uses the C library's heap
    u64 field_60 = 0;       // the screen's from here
    u32 field_68 = 1920;    // a size and a format
    u32 field_6c = 1080;
    u32 field_70 = 0xb01;
    u32 field_74 = 1280;  // another
    u32 field_78 = 720;
    u32 field_7c = 0xb01;
    u32 field_80 = 8;
    u32 field_84 = 8;
    u32 field_88 = 0xb01;
    u32 field_8c = 1;
    u32 field_90 = 1;
    bool field_94 = false;
    u32 field_98 = 0;
    u32 field_9c;  // not set
};
PKMN_OFFSET_ASSERT(Unk_5e8ef0_Desc, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_5e8ef0_Desc, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_5e8ef0_Desc, field_5d, 0x5d);
PKMN_OFFSET_ASSERT(Unk_5e8ef0_Desc, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_5e8ef0_Desc, field_98, 0x98);
PKMN_SIZE_ASSERT(Unk_5e8ef0_Desc, 0xa0);

// An abstract class whose objects are in a table (vtable 0x710239a898).
class Unk_239a898 {
public:
    Unk_239a898();
    ~Unk_239a898();
    virtual u32 vf0() = 0;
    virtual void* vf1(u64 index) = 0;
    virtual void vf2(u64 index, u32 arg) = 0;
};

// Two pools: memory for the CPU and the GPU both, and the GPU's own.
struct Unk_5f23c0 {
    Unk_5f23c0();
    void Unk_Finalize() {
        field_0.m_ptr->vf11();
        field_8.m_ptr->vf11();
    }

    Unk_239a4c0_Ref<Unk_239ad28> field_0;
    Unk_239a4c0_Ref<Unk_239ad28> field_8;
    u64 field_10;
};
PKMN_SIZE_ASSERT(Unk_5f23c0, 0x18);

// The graphics memory (vtable 0x710239a870): two pairs of pools.
class Unk_239a870 : public Unk_239a898 {
public:
    explicit Unk_239a870(Unk_239a418_Allocator* allocator);
    ~Unk_239a870();
    u32 vf0() override;
    void* vf1(u64 index) override;
    void vf2(u64 index, u32 arg) override;

    // Makes a pool of a pair's.
    void Unk_MakePool(u32 index,
                      Unk_239a4c0_Ref<Unk_239ad28> Unk_5f23c0::* pool,
                      Unk_239a418_Allocator* allocator,
                      const Unk_5e8ef0_Desc::Pool& desc);
    // Makes a pair's first from another pool.
    void Unk_MakePoolIn(u32 index,
                        Unk_239a418_Allocator* allocator,
                        Unk_239ad28* from,
                        const u64& size);

    Unk_239a418_Allocator* field_8;
    std::unique_ptr<Unk_5f23c0, Unk_23f4660_Deleter> field_10[2];
};
PKMN_OFFSET_ASSERT(Unk_239a870, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_239a870, field_10, 0x10);
PKMN_SIZE_ASSERT(Unk_239a870, 0x50);

// The one that is.
extern Unk_239a870* Unk_2773ff0;

// A listener (vtable 0x710239a820) that runs a callable: it takes itself out of
// the list it's in when it goes.
class Unk_239a820 : public Unk_5edec0 {
public:
    ~Unk_239a820();
    void vf0(Unk_239a418_Ref<Unk_239a418_Handle> handle) override;
    void vf1() override;

    Unk_Callable<> field_10;
    Unk_239a418_Ref<Unk_239a418_Handle> field_90;
};
PKMN_OFFSET_ASSERT(Unk_239a820, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_239a820, field_90, 0x90);
PKMN_SIZE_ASSERT(Unk_239a820, 0xa0);

// nn::gfx's queue data (0x710178df70, 0x710178df90) and a sync object
// (0x71017908a0, 0x71017908c0).
void Unk_178df70(void* self);
void Unk_178df90_update(u64 self);
struct Unk_178df70_Queue {
    Unk_178df70_Queue() { Unk_178df70(this); }
    ~Unk_178df70_Queue() { Unk_178df90_update(reinterpret_cast<u64>(this)); }

    alignas(8) u8 _0[0x2028];
};
PKMN_SIZE_ASSERT(Unk_178df70_Queue, 0x2028);
struct Unk_17908a0;
void Unk_17908a0_set(Unk_17908a0* self);
void Unk_17908c0_update(u64 self);
struct Unk_17908a0_Sync {
    Unk_17908a0_Sync() { Unk_17908a0_set(reinterpret_cast<Unk_17908a0*>(this)); }
    ~Unk_17908a0_Sync() { Unk_17908c0_update(reinterpret_cast<u64>(this)); }

    alignas(8) u8 _0[0x58];
};
PKMN_SIZE_ASSERT(Unk_17908a0_Sync, 0x58);

// Up to 0x1000 numbers that are handed out (Unk_617a20 takes one back) and a bit for each.
struct Unk_239a7d0_Numbers {
    // Takes one: the last that was given back, or the next.
    s32 Unk_Take() {
        field_4218.Lock();
        s32 number;
        if (field_4010 != 0) {
            number = field_10[field_4010 - 1];
            --field_4010;
        } else {
            number = field_8++;
        }
        field_4018[number - field_0] = true;
        ++field_c;
        field_4218.Unlock();
        return number;
    }

    s32 field_0 = 0;       // the first
    s32 field_4 = 0xfff;   // and the last
    s32 field_8 = 0;       // the next that hasn't been used yet
    s32 field_c = 0;       // how many are in use
    s32 field_10[0x1000];  // those that were given back,
    u64 field_4010 = 0;    // and how many
    std::bitset<0x1000> field_4018;
    Unk_2778770 field_4218;
};
PKMN_OFFSET_ASSERT(Unk_239a7d0_Numbers, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_239a7d0_Numbers, field_4018, 0x4018);
PKMN_OFFSET_ASSERT(Unk_239a7d0_Numbers, field_4218, 0x4218);
PKMN_SIZE_ASSERT(Unk_239a7d0_Numbers, 0x4230);

// The screen (vtable 0x710239aed8), made with what's in the settings from +0x60.
class Unk_239aed8 : public Unk_239b130 {
public:
    explicit Unk_239aed8(void* desc);  // 0x71005f1c60
    ~Unk_239aed8() override;

    alignas(8) u8 _58[0x40];
    f32 field_98[4];
    alignas(8) u8 _a8[0x800];
};
PKMN_OFFSET_ASSERT(Unk_239aed8, field_98, 0x98);
PKMN_SIZE_ASSERT(Unk_239aed8, 0x8a8);

class Unk_239a9d0 : public Unk_239aa40 {
public:
    Unk_239a9d0(u64 size, u32 count, void* memory);  // 0x71005ecc50
};

class Unk_239a7d0_Base : public Unk_236d378 {
public:
    Unk_239a7d0_Base() { Unk_2773ff8 = true; }
    virtual ~Unk_239a7d0_Base() {}
    virtual void vf2();
    virtual void vf3();

    static void operator delete(void*) {}
};

class alignas(16) Unk_239a7d0 : public Unk_239a7d0_Base, public Unk_7c20_Interface {
public:
    Unk_239a7d0();
    ~Unk_239a7d0() override;
    void vf2() override;
    void vf3() override;

    // Reads whether the console is docked again.
    void Unk_UpdateMode() {
        u32 docked = nn::oe::GetPerformanceMode() == 1;
        field_85a8 = docked;
        field_85b8 = docked;
    }

    Unk_5e8ef0_Desc field_50;
    Unk_239a870 field_f0{field_8};
    std::unique_ptr<void, Unk_5faec0_Deleter> field_140;
    Unk_239a4c0_Ref<Unk_239b070> field_160;
    Unk_239a4c0_Ref<Unk_239aed8> field_168;  // the screen
    std::vector<Unk_239a4c0_Ref<Unk_239a4c0>, Unk_2771620_Allocator<Unk_239a4c0_Ref<Unk_239a4c0>>>
        field_170;
    Unk_2778770 field_1a0;
    nn::TimeSpan field_1b8{0};  // when it started
    u64 field_1c0 = 0;
    struct Entry {
        u64 field_0 = 0;
        u64 field_8 = 0;
    } field_1c8[2];
    Unk_239a4c0_Ref<Unk_239a9d0> field_1e8;
    u8 field_1f0[0x2000];  // nvn's queue
    Unk_178df70_Queue field_21f0;
    Unk_17908a0_Sync field_4218[2];
    Unk_239a7d0_Numbers field_42c8;
    Unk_239a820 field_8500;
    Unk_239a418_Ref<Unk_239aab0> field_85a0;
    u32 field_85a8 = 0;
    Unk_239a418_Ref<Unk_239aab0> field_85b0;
    u32 field_85b8 = 0;
    u32 field_85bc = 0;
    f32 field_85c0 = 1.0f;
    f32 field_85c4 = 1.0f;
    bool field_85c8 = false;
    bool field_85c9 = false;
};
PKMN_OFFSET_ASSERT(Unk_239a7d0, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_239a7d0, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_239a7d0, field_140, 0x140);
PKMN_OFFSET_ASSERT(Unk_239a7d0, field_160, 0x160);
PKMN_OFFSET_ASSERT(Unk_239a7d0, field_168, 0x168);
PKMN_OFFSET_ASSERT(Unk_239a7d0, field_170, 0x170);
PKMN_OFFSET_ASSERT(Unk_239a7d0, field_1a0, 0x1a0);
PKMN_OFFSET_ASSERT(Unk_239a7d0, field_1b8, 0x1b8);
PKMN_OFFSET_ASSERT(Unk_239a7d0, field_1e8, 0x1e8);
PKMN_OFFSET_ASSERT(Unk_239a7d0, field_1f0, 0x1f0);
PKMN_OFFSET_ASSERT(Unk_239a7d0, field_21f0, 0x21f0);
PKMN_OFFSET_ASSERT(Unk_239a7d0, field_4218, 0x4218);
PKMN_OFFSET_ASSERT(Unk_239a7d0, field_42c8, 0x42c8);
PKMN_OFFSET_ASSERT(Unk_239a7d0, field_8500, 0x8500);
PKMN_OFFSET_ASSERT(Unk_239a7d0, field_85a0, 0x85a0);
PKMN_OFFSET_ASSERT(Unk_239a7d0, field_85a8, 0x85a8);
PKMN_OFFSET_ASSERT(Unk_239a7d0, field_85b0, 0x85b0);
PKMN_OFFSET_ASSERT(Unk_239a7d0, field_85c0, 0x85c0);
PKMN_OFFSET_ASSERT(Unk_239a7d0, field_85c8, 0x85c8);
PKMN_SIZE_ASSERT(Unk_239a7d0, 0x85d0);
