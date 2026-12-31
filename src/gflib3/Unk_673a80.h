#pragma once
// gflib3's sound engine: the objects between it and Wwise. 0x71006733e0 makes them, 0x7100673a80
// lets them go. Placeholder names: rename once the classes are known.
#include <memory>

#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "gflib3/Unk_23a0d08.h"
#include "unsorted/Unk_2771620.h"

void Unk_6798d0(void* self, u64 allocator);
void Unk_67a1e0(void* self);

// The sounds' objects, banks and so on, each table with its lock.
class Unk_6798d0_Tables {
public:
    explicit Unk_6798d0_Tables(Unk_239a418_Allocator* allocator) {
        Unk_6798d0(this, reinterpret_cast<u64>(allocator));
    }
    ~Unk_6798d0_Tables() { Unk_67a1e0(this); }

    u64 field_0[0x5e];
};
PKMN_SIZE_ASSERT(Unk_6798d0_Tables, 0x2f0);

// What follows only hands its calls on to Wwise: the memory manager, the stream manager, the sound
// engine, the music engine, the device and what talks to the authoring tool.
class Unk_23a0a18 {
public:
    virtual ~Unk_23a0a18();
    virtual bool vf2();
    virtual void vf3();
    virtual u32 vf4(void* settings);
};
class Unk_23a0a50 {
public:
    virtual ~Unk_23a0a50();
    virtual u32 vf2(void* settings);
    virtual void vf3(void* settings);
    virtual void vf4();
};
class Unk_23a0a88 {
public:
    virtual ~Unk_23a0a88();
    virtual void vf2(void*);
    virtual bool vf3();
    virtual u32 vf4(void* settings, void* platform);
    virtual void vf5(void* settings);
    virtual void vf6(void* platform);
    virtual void vf7();
    virtual void vf8(bool value);
    virtual void vf9(u64);
    virtual u32 vf10(u64 id, const char* name);
    virtual void vf11(u64 id);
    virtual u32 vf12(u64 id, const void* placement);
    virtual void vf13(u64, u64, u32);
    virtual u32 vf14(const u64* ids, u32 count);
};
class Unk_23a0be0 {
public:
    virtual ~Unk_23a0be0();
    virtual u32 vf2(void* settings);
    virtual void vf3(u64, u64);
    virtual void vf4(u64);
    virtual u32 vf5(u64 id);
    virtual void vf6(u64 id);
};
class Unk_23a0c38 {
public:
    virtual void* vf0();
    virtual ~Unk_23a0c38();
    virtual void* vf3(void* settings);
    virtual void vf4(void* settings);
    virtual void vf5(void* settings);
};
class Unk_23a0c80 {
public:
    virtual ~Unk_23a0c80();
};

// Takes over a new object; the deleter is assigned a field at a time (the member is probably one of
// T's base class).
template <class T>
inline void Unk_673a80_Assign(std::unique_ptr<T, Unk_23f4660_Deleter>& to,
                              std::unique_ptr<T, Unk_23f4660_Deleter>&& from) {
    to.reset(from.release());
    to.get_deleter().field_0 = from.get_deleter().field_0;
    to.get_deleter().field_8 = from.get_deleter().field_8;
    to.get_deleter().field_10 = from.get_deleter().field_10;
}

class Unk_673a80 {
public:
    template <class T>
    using Ptr = std::unique_ptr<T, Unk_23f4660_Deleter>;

    explicit Unk_673a80(Unk_239a418_Allocator* allocator);
    ~Unk_673a80();

    // Starts Wwise with the sizes of its two pools. Whether everything started.
    bool Unk_673da0(u32 size, u32 lowerSize);

    Ptr<Unk_23a08f0> field_0;
    Ptr<Unk_6798d0_Tables> field_20;
    Ptr<Unk_23a0a18> field_40;
    Ptr<Unk_23a0a50> field_60;
    Ptr<Unk_23a0a88> field_80;
    Ptr<Unk_23a0be0> field_a0;
    Ptr<Unk_23a0c38> field_c0;
    Ptr<Unk_23a0c80> field_e0;
    bool field_100;
    bool field_101;
    bool field_102;
};
PKMN_OFFSET_ASSERT(Unk_673a80, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_673a80, field_100, 0x100);
PKMN_SIZE_ASSERT(Unk_673a80, 0x108);
