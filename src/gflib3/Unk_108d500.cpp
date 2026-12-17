// Scope: common
//
// Six classes on gflib3's object (src/gflib3/Unk_239a418.h) that
// Unk_New::Create (src/gflib3/Unk_New.h) makes in the TU of
// src/gflib3/families/Unk_1085320.cpp, with members of their own to destroy:
// a pointer the object owns, given back to the allocator it came from, or
// vectors of NEX objects. Neither the first five's destructor (implicit) nor
// their vf_type (inline) is a key function, so their vtable comes out where
// they're constructed, here, and with it the D2, the D0, vf_type's two thunks
// (bare `sub x0, x0, #N ; b <vf_type>`) and the destructor's four (the D2
// inlined into each). Unk_2408380's destructor has a body: it is the key
// function, defined here (in the original, in a TU of its own). tools/
// familygen.py, which writes such members as scalars, leaves a class claimed
// here to this file. Placeholder names: rename once the classes are known.
#include <memory>
#include <utility>
#include <vector>

#include "gflib3/Unk_New.h"
#include "unsorted/Unk_23f4660.h"

void Unk_15b9390(u64 p);
void* Unk_15b9340(size_t size);

namespace nn {
namespace nex {

// NEX's allocator, as lib/nex/include/nn/nex/qVector.h declares it (src/
// doesn't have NEX's include path): freed through 0x71015b9390.
template <class T>
class MemAllocator {
public:
    typedef T value_type;
    MemAllocator() {}
    template <class U>
    MemAllocator(const MemAllocator<U>&) {}
    T* allocate(size_t n) { return static_cast<T*>(Unk_15b9340(n * sizeof(T))); }
    void deallocate(T* p, size_t) { Unk_15b9390(reinterpret_cast<u64>(p)); }
    template <class U>
    bool operator==(const MemAllocator<U>&) const {
        return true;
    }
    template <class U>
    bool operator!=(const MemAllocator<U>&) const {
        return false;
    }
};

}  // namespace nex
}  // namespace nn

// A vector of NEX objects: each destroyed through its vtable (slot 0).
template <class T>
using Unk_108d500_Vector = std::vector<T, nn::nex::MemAllocator<T>>;

// What Unk_240e2a0's vector holds: 0x98 bytes, a virtual destructor first.
class Unk_240e2a0_Item {
public:
    virtual ~Unk_240e2a0_Item();

    u8 _8[0x90];
};
static_assert(sizeof(Unk_240e2a0_Item) == 0x98, "Unk_240e2a0_Item");

// 0x710108d500 (Create)
// claims Unk_240e2a0
class Unk_240e2a0 : public Unk_239a418 {
public:
    // Its type, whose parent is the object's.
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_239a418_GetType());
        return &type;
    }

    // 0x710108d880, its thunks 0x710108daf0 (+0x48) and 0x710108db00 (+0x50).
    // The D2 0x710108d700, the D0 0x710108d7c0, their thunks 0x710108d970,
    // 0x710108da30 (+0x48), 0x710108db10, 0x710108dbd0 (+0x50).
    const Unk_239a418_Type* vf_type() override { return Unk_GetType(); }

    u64 field_60 = 0;
    u32 field_68 = 0x1;
    u8 field_6c = 0;
    u8 field_6d;
    u16 field_6e;
    u32 field_70;
    u8 field_74 = 0;
    u8 field_75;
    u16 field_76;
    u32 field_78;
    u8 field_7c = 0;
    u8 field_7d;
    u16 field_7e;
    u32 field_80;
    u8 field_84 = 0;
    u8 field_85;
    u16 field_86;
    u32 field_88;
    u8 field_8c = 0;
    u8 field_8d;
    u16 field_8e;
    u32 field_90;
    u8 field_94 = 0;
    u8 field_95;
    u16 field_96;
    u32 field_98;
    u32 field_9c = 0;
    u32 field_a0 = 0xa;
    u32 field_a4;
    Unk_108d500_Vector<Unk_240e2a0_Item> field_a8;
};
static_assert(sizeof(Unk_240e2a0) == 0xc0, "Unk_240e2a0");
template Unk_240e2a0* Unk_New::Create<Unk_240e2a0>(Unk_239a418_Allocator*);

// What Unk_240f100's vectors hold: 0x20 and 0x70 bytes, a virtual destructor
// first.
class Unk_240f100_Item20 {
public:
    virtual ~Unk_240f100_Item20();

    u8 _8[0x18];
};
static_assert(sizeof(Unk_240f100_Item20) == 0x20, "Unk_240f100_Item20");

class Unk_240f100_Item70 {
public:
    virtual ~Unk_240f100_Item70();

    u8 _8[0x68];
};
static_assert(sizeof(Unk_240f100_Item70) == 0x70, "Unk_240f100_Item70");

// 0x71010960d0 (Create)
// claims Unk_240f100
class Unk_240f100 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_239a418_GetType());
        return &type;
    }

    // 0x7101096470, its thunks 0x7101096760 (+0x48) and 0x7101096770 (+0x50).
    // The D2 0x7101096270, the D0 0x7101096370, their thunks 0x7101096560,
    // 0x7101096660 (+0x48), 0x7101096780, 0x7101096880 (+0x50).
    const Unk_239a418_Type* vf_type() override { return Unk_GetType(); }

    u64 field_60 = 0;
    Unk_108d500_Vector<Unk_240f100_Item20> field_68;
    Unk_108d500_Vector<Unk_240f100_Item70> field_80;
};
static_assert(sizeof(Unk_240f100) == 0x98, "Unk_240f100");
template Unk_240f100* Unk_New::Create<Unk_240f100>(Unk_239a418_Allocator*);

// 0x71010d5500 (Create)
// claims Unk_2414c50
class Unk_2414c50 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_239a418_GetType());
        return &type;
    }

    // 0x71010d5860, its thunks 0x71010d5ad0 (+0x48) and 0x71010d5ae0 (+0x50).
    // The D2 0x71010d56e0, the D0 0x71010d57a0, their thunks 0x71010d5950,
    // 0x71010d5a10 (+0x48), 0x71010d5af0, 0x71010d5bb0 (+0x50).
    const Unk_239a418_Type* vf_type() override { return Unk_GetType(); }

    u64 field_60 = 0;
    u8 field_68 = 0;
    u8 field_69;
    u16 field_6a;
    u32 field_6c;
    u8 field_70 = 0;
    u8 field_71;
    u16 field_72;
    u32 field_74;
    u8 field_78 = 0;
    u8 field_79;
    u16 field_7a;
    u32 field_7c;
    u8 field_80 = 0;
    u8 field_81;
    u16 field_82;
    u32 field_84;
    u8 field_88 = 0;
    u8 field_89;
    u16 field_8a;
    u32 field_8c;
    u8 field_90 = 0;
    u8 field_91;
    u16 field_92;
    u32 field_94;
    // A vector of 4-byte values the object owns, on an allocator of its own.
    std::unique_ptr<std::vector<u32, Unk_239a418_StdAllocator<u32>>, Unk_23f4660_Deleter> field_98;
};
static_assert(sizeof(Unk_2414c50) == 0xb8, "Unk_2414c50");
template Unk_2414c50* Unk_New::Create<Unk_2414c50>(Unk_239a418_Allocator*);

// What Unk_2414f88 and Unk_2416f50 own: nothing to destroy in it.
struct Unk_2414f88_Data {
    u8 _0;
};

struct Unk_2416f50_Data {
    u8 _0;
};

// 0x71010d73e0 (Create)
// claims Unk_2414f88
class Unk_2414f88 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_239a418_GetType());
        return &type;
    }

    // 0x71010d76b0, its thunks 0x71010d78c0 (+0x48) and 0x71010d78d0 (+0x50).
    // The D2 0x71010d7590, the D0 0x71010d7620, their thunks 0x71010d77a0,
    // 0x71010d7830 (+0x48), 0x71010d78e0, 0x71010d7970 (+0x50).
    const Unk_239a418_Type* vf_type() override { return Unk_GetType(); }

    u64 field_60 = 0;
    u64 field_68 = 0;
    std::unique_ptr<Unk_2414f88_Data, Unk_23f4660_Deleter> field_70;
    u64 field_90 = 0;
    u32 field_98 = 0;
};
static_assert(sizeof(Unk_2414f88) == 0xa0, "Unk_2414f88");
template Unk_2414f88* Unk_New::Create<Unk_2414f88>(Unk_239a418_Allocator*);

// 0x71010ee020 (Create)
// claims Unk_2416f50
class Unk_2416f50 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_239a418_GetType());
        return &type;
    }

    // 0x71010ee2f0, its thunks 0x71010ee500 (+0x48) and 0x71010ee510 (+0x50).
    // The D2 0x71010ee1d0, the D0 0x71010ee260, their thunks 0x71010ee3e0,
    // 0x71010ee470 (+0x48), 0x71010ee520, 0x71010ee5b0 (+0x50).
    const Unk_239a418_Type* vf_type() override { return Unk_GetType(); }

    u64 field_60 = 0;
    u8 field_68 = 0;
    u8 field_69;
    u16 field_6a;
    u32 field_6c;
    std::unique_ptr<Unk_2416f50_Data, Unk_23f4660_Deleter> field_70;
    u64 field_90 = 0;
};
static_assert(sizeof(Unk_2416f50) == 0x98, "Unk_2416f50");
template Unk_2416f50* Unk_New::Create<Unk_2416f50>(Unk_239a418_Allocator*);

// The value of the global 0x71027d92e8 (src/unsorted/guards/Unk_c380c0.cpp
// registers its destructor): a system that keeps a reference
// (src/unsorted/net_request/Unk_1049bd0.cpp).
extern void* Unk_27d92e8;
void Unk_1049c20(void* system, Unk_239a418_Ref<Unk_239a418> ref);

// 0x7100f7c1a0 (Create)
// claims Unk_2408380
class Unk_2408380 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_239a418_GetType());
        return &type;
    }

    // The key function: the D2 0x710101a430, the D0 0x710101a670, their thunks
    // 0x710101a4f0, 0x710101a730 (+0x48), 0x710101a5b0, 0x710101a7f0 (+0x50).
    ~Unk_2408380() override;
    // 0x710101aa00, its thunks 0x710101aaf0 (+0x48) and 0x710101ab00 (+0x50).
    const Unk_239a418_Type* vf_type() override { return Unk_GetType(); }

    Unk_239a418_Ref<Unk_239a418> field_60;
};
static_assert(sizeof(Unk_2408380) == 0x68, "Unk_2408380");
template Unk_2408380* Unk_New::Create<Unk_2408380>(Unk_239a418_Allocator*);

// 0x710101a430
// It hands the system an empty reference when it holds one itself.
Unk_2408380::~Unk_2408380() {
    if (field_60.Get() != nullptr)
        Unk_1049c20(Unk_27d92e8, Unk_239a418_Ref<Unk_239a418>());
}
