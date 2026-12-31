#pragma once
// The files that the camp has loaded (vtable 0x710241cc38): lists of holders of one kind of file
// each, its own and those for cooking. Placeholder names: rename once the classes are known.
#include <array>
#include <utility>

#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "gflib3/Unk_5cf870.h"
#include "gflib3/Unk_5e2bc0.h"
#include "unsorted/Unk_1119500_Lock.h"
#include "unsorted/Unk_236d3d8.h"
#include "unsorted/Unk_23a2c48_Settings.h"
#include "unsorted/Unk_23c1a68.h"
#include "unsorted/Unk_add740_Callable.h"

// A holder of a file, which lets go of it when it goes. The classes that are made derive from it
// and have the same functions, so that each has two vtables. The reference is swapped with an empty
// one: the loops over many holders compute their addresses otherwise.
class Unk_23c1460 {
public:
    virtual void vf0();
    virtual void vf1();
    ~Unk_23c1460() { Unk_Drop(*this); }

    template <class Holder>
    static void Unk_Drop(Holder& holder) {
        if (holder.field_8.m_ptr)
            Unk_5e2bc0(holder.field_8.m_ptr, &holder);
        Unk_239a418_Ref<Unk_239a418> none;
        std::swap(none.m_ptr, holder.field_8.m_ptr);
    }

    Unk_239a418_Ref<Unk_239a418> field_8;
    Unk_add740_Callable field_10;
    Unk_add740_Callable field_90;
};
PKMN_SIZE_ASSERT(Unk_23c1460, 0x110);
class Unk_23c1440 : public Unk_23c1460 {};

// The same for another kind of file.
class Unk_23c1f90 {
public:
    virtual void vf0();
    virtual void vf1();
    ~Unk_23c1f90() { Unk_23c1460::Unk_Drop(*this); }

    Unk_239a418_Ref<Unk_239a418> field_8;
    Unk_add740_Callable field_10;
    Unk_add740_Callable field_90;
};
PKMN_SIZE_ASSERT(Unk_23c1f90, 0x110);
class Unk_23983c0 : public Unk_23c1f90 {};

// And another.
class Unk_23c14c0 {
public:
    virtual void vf0();
    virtual void vf1();
    ~Unk_23c14c0() { Unk_23c1460::Unk_Drop(*this); }

    Unk_239a418_Ref<Unk_239a418> field_8;
    Unk_add740_Callable field_10;
    Unk_add740_Callable field_90;
};
PKMN_SIZE_ASSERT(Unk_23c14c0, 0x110);
class Unk_23c14a0 : public Unk_23c14c0 {};

// Files of one kind, and the heap they're loaded into.
template <class Holder, size_t N>
struct Unk_1211c20_Files {
    explicit Unk_1211c20_Files(Unk_239a418_Allocator* heap) : field_0(heap) {}

    Unk_239a418_Allocator* field_0;
    alignas(16) std::array<Holder, N> field_10;
};
template <class Holder, size_t N>
using Unk_1211c20_Owned = Unk_23a2c48_Owned<Unk_1211c20_Files<Holder, N>>;

// The archives' holder (vtable 0x71023c1480).
class Unk_23c1480 : public Unk_236d3d8 {
public:
    void vf0() override;
    void vf1() override;
};

// A lock of its own.
struct Unk_241cc28_Lock : Unk_1119500_Lock {
    Unk_241cc28_Lock() {
        Unk_5cf8c0(&m_event, static_cast<nn::os::EventClearMode>(1), false);
        m_owner.store(nullptr, std::memory_order_relaxed);
    }
    ~Unk_241cc28_Lock() { Unk_5cf8d0(&m_event); }
};
PKMN_SIZE_ASSERT(Unk_241cc28_Lock, 0x18);

class Unk_241cc28 : public Unk_23c1a68 {
public:
    ~Unk_241cc28() override;
    const Unk_239a418_Type* vf_type() override;

    Unk_239a418_Allocator* field_188 = nullptr;
    Unk_239a418_Ref<Unk_239a418> field_190;
    Unk_239a418_Ref<Unk_239a418> field_198;
    Unk_23c1480 field_1a0;  // the archive of the camp's files
    Unk_23c1480 field_2b0;  // the archive of the cooking's
    Unk_241cc28_Lock field_3c0;
    Unk_241cc28_Lock field_3d8;
    bool field_3f0 = false;  // whether the camp's files are there
    bool field_3f1 = false;  // whether the cooking's are
    Unk_1211c20_Owned<Unk_23c1440, 3> field_3f8;
    Unk_1211c20_Owned<Unk_23c1440, 4> field_418;
    Unk_1211c20_Owned<Unk_23983c0, 1> field_438;
    Unk_1211c20_Owned<Unk_23c14a0, 22> field_458;
    Unk_1211c20_Owned<Unk_23c14a0, 1> field_478;
    Unk_1211c20_Owned<Unk_23c1440, 9> field_498;
    Unk_1211c20_Owned<Unk_23983c0, 9> field_4b8;
    Unk_239a418_Ref<Unk_239a418> field_4d8;
    Unk_239a418_Ref<Unk_239a418> field_4e0;
};
PKMN_OFFSET_ASSERT(Unk_241cc28, field_1a0, 0x1a0);
PKMN_OFFSET_ASSERT(Unk_241cc28, field_3c0, 0x3c0);
PKMN_OFFSET_ASSERT(Unk_241cc28, field_3f1, 0x3f1);
PKMN_OFFSET_ASSERT(Unk_241cc28, field_418, 0x418);
PKMN_OFFSET_ASSERT(Unk_241cc28, field_4e0, 0x4e0);
PKMN_SIZE_ASSERT(Unk_241cc28, 0x4f0);
