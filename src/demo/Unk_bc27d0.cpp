// Scope: common
// The demo player's commands (bin/demo/..., bin/archive/demo/%s.gfpak: the strings of this
// TU, Sword 0x7100bba3d0-0x7100c23050) are classes on Unk_23d4470. 0x7100bc27d0 makes one
// from its description: a switch on the description's hash (96 cases, none of their names
// in the executable) picks the class, and a Creator<T> allocates and constructs it. Most
// classes are declared by tools/vtables.py in src/unsorted/virtual/Unk_bbbff0.cpp, with
// the virtual functions it writes; here they are declared again with the members their
// constructors set (they inherit Unk_23d4470's constructor, so the owner the Creator moves
// into it outlives the whole construction). Placeholder names: rename once the classes are
// known.
#include <string.h>
#include <types.h>

#include <arm_neon.h>
#include <new>
#include <unordered_map>
#include <utility>

#include "demo/Unk_23d4298.h"
#include "gflib3/Unk_Lock.h"
#include "gflib3/Unk_New.h"
#include "unsorted/Unk_23c1a68.h"
#include "unsorted/Unk_23d4470.h"
#include "unsorted/Unk_23f2df0.h"
#include "unsorted/Unk_23f4660.h"
#include "unsorted/Unk_2771620.h"
#include "unsorted/Unk_5e7640.h"
#include "unsorted/Unk_678410.h"

// Allocates a T from `allocator` with the allocator current, constructs it and records
// the allocation in it (Unk_239a418_Base's field_8..field_20), the way an object frees
// itself (vf3). The object operator() belongs to is empty: the switch passes a stack
// address it never reads.
template <class T>
struct Unk_bc27d0_Creator {
    T* operator()(Unk_239a418_Allocator* allocator,
                  Unk_239a418_Ref<Unk_239a418_Handle>&& owner,
                  const Unk_23d4470_Desc& desc) const {
        Unk_2771620_Scope scope(allocator);
        void* p = allocator->vf2(sizeof(T), alignof(T));
        if (p == nullptr)
            allocator->vf23();
        T* command = new (p) T(std::move(owner), desc);
        command->field_8 = allocator;
        command->field_10 = reinterpret_cast<u64>(command);
        command->field_18 = sizeof(T);
        command->field_20 = alignof(T);
        return command;
    }
};

// A base of commands with timing fields (field_368 starts at -1) and a reference. It has no
// vtable of its own in the executable (abstract, its constructor always inlined), so it is
// named after vf9 (0x7100c02310), the first virtual function it adds; vf12 and vf13
// (0x7100c02330, 0x7100c02340) return field_378 and field_379.
class Unk_c02310 : public Unk_23d4470 {
public:
    using Unk_23d4470::Unk_23d4470;

    virtual Unk_239a418_Ref<Unk_239a418> vf9();
    virtual void vf10();
    virtual void vf11();
    virtual bool vf12();
    virtual bool vf13();

    u64 field_348 = 0;
    u64 field_350 = 0;
    u64 field_358 = 0;
    u64 field_360 = 0;
    s32 field_368 = -1;
    u32 field_36c = 1;
    Unk_239a418_Ref<Unk_239a418> field_370;
    bool field_378 = false;
    bool field_379 = false;
    u8 field_37a = 0;
    u8 field_37b = 0;
    u8 field_37c = 0;
};
PKMN_OFFSET_ASSERT(Unk_c02310, field_368, 0x368);
PKMN_OFFSET_ASSERT(Unk_c02310, field_370, 0x370);
PKMN_OFFSET_ASSERT(Unk_c02310, field_37c, 0x37c);

// A text of up to 0x80 characters and its name: vf7 of Unk_23d7950 (0x7100bfe1b0) reads
// the text, then hashes it (64-bit FNV-1a) into field_80 with its length, and drops the
// reference.
struct Unk_23d4470_Name {
    u64 field_0 = 0xcbf29ce484222645;  // the hash of ""
    const char* field_8 = "";
    u64 field_10 = 0;
    Unk_239a418_Ref<Unk_239a418> field_18;
};
static_assert(sizeof(Unk_23d4470_Name) == 0x20, "Unk_23d4470_Name");

struct Unk_23d4470_Text {
    char field_0[0x80];
    Unk_23d4470_Name field_80;
};
static_assert(sizeof(Unk_23d4470_Text) == 0xa0, "Unk_23d4470_Text");

// 0x71007910a0, out of line (called from several TUs): zeroes field_0..field_e and field_10.
struct Unk_7910a0 {
    Unk_7910a0();

    u64 field_0;
    u8 field_8[0x7];
    u32 field_10;
};
static_assert(sizeof(Unk_7910a0) == 0x18, "Unk_7910a0");

// Two callables and a reference, Unk_23dba98's shape (src/unsorted/Unk_23f2df0.h), each
// named after its vtable. The classes the commands hold are on them without functions of
// their own (the same slots), so their vptrs are stored after the members.
class Unk_23c1460 {
public:
    virtual void vf0();
    virtual void vf1();

    Unk_239a418_Ref<Unk_239a418> field_8;
    Unk_23d4470_Callable field_10;
    Unk_23d4470_Callable field_90;
};
static_assert(sizeof(Unk_23c1460) == 0x110, "Unk_23c1460");

class Unk_236d3d8 {
public:
    virtual void vf0();
    virtual void vf1();

    Unk_239a418_Ref<Unk_239a418> field_8;
    Unk_23d4470_Callable field_10;
    Unk_23d4470_Callable field_90;
};
static_assert(sizeof(Unk_236d3d8) == 0x110, "Unk_236d3d8");

class Unk_23c1f90 {
public:
    virtual void vf0();
    virtual void vf1();

    Unk_239a418_Ref<Unk_239a418> field_8;
    Unk_23d4470_Callable field_10;
    Unk_23d4470_Callable field_90;
};
static_assert(sizeof(Unk_23c1f90) == 0x110, "Unk_23c1f90");

class Unk_23d95b0 {
public:
    virtual void vf0();
    virtual void vf1();

    Unk_239a418_Ref<Unk_239a418> field_8;
    Unk_23d4470_Callable field_10;
    Unk_23d4470_Callable field_90;
};
static_assert(sizeof(Unk_23d95b0) == 0x110, "Unk_23d95b0");

class Unk_23c1440 : public Unk_23c1460 {};
class Unk_23c1480 : public Unk_236d3d8 {};
class Unk_23c2620 : public Unk_236d3d8 {};
class Unk_23d4c18 : public Unk_236d3d8 {};
class Unk_23983c0 : public Unk_23c1f90 {};
class Unk_23d4b30 : public Unk_23d95b0 {};

class Unk_23c4708 {
public:
    virtual void vf0();
    virtual void vf1();

    Unk_239a418_Ref<Unk_239a418> field_8;
    Unk_23d4470_Callable field_10;
    Unk_23d4470_Callable field_90;
};
static_assert(sizeof(Unk_23c4708) == 0x110, "Unk_23c4708");

class Unk_23c46e8 : public Unk_236d3d8 {};
class Unk_23c4840 : public Unk_23c4708 {};

// A map whose allocators take the allocator current when the map is made (two TLS
// lookups: the buckets' and the nodes'). What it maps isn't known.
using Unk_23d4470_Map = std::unordered_map<u64,
                                           u64,
                                           std::hash<u64>,
                                           std::equal_to<u64>,
                                           Unk_2771620_Allocator<std::pair<const u64, u64>>>;
static_assert(sizeof(Unk_23d4470_Map) == 0x58, "Unk_23d4470_Map");

// Unk_23c14a0's base: it has no vtable of its own in the executable, so it is named after
// its vf0 (0x7100967200, which Unk_23c14a0 and Unk_23c14c0 share).
class Unk_967200 {
public:
    virtual void vf0();
    virtual void vf1();

    Unk_239a418_Ref<Unk_239a418> field_8;
    Unk_23d4470_Callable field_10;
    Unk_23d4470_Callable field_90;
};
static_assert(sizeof(Unk_967200) == 0x110, "Unk_967200");

class Unk_23c14a0 : public Unk_967200 {};

// Created by 0x7100bc8af0
class Unk_23d6a30 : public Unk_23d4470 {
public:
    using Unk_23d4470::Unk_23d4470;
    const Unk_239a418_Type* vf_type() override;
    Unk_23f4660_Name field_348;
    u64 field_378 = 0;
    Unk_23c1440 field_380;
    u64 field_490 = 0;
    u8 field_498 = 0;
    u8 field_499 = 0;
    u8 field_49a = 0;
    u32 field_49c = 1;
    Unk_23c1480 field_4a0;
    u8 field_5b0 = 0;
};
static_assert(sizeof(Unk_23d6a30) == 0x5c0, "Unk_23d6a30");
PKMN_OFFSET_ASSERT(Unk_23d6a30, field_348, 0x348);
PKMN_OFFSET_ASSERT(Unk_23d6a30, field_378, 0x378);
PKMN_OFFSET_ASSERT(Unk_23d6a30, field_380, 0x380);
PKMN_OFFSET_ASSERT(Unk_23d6a30, field_490, 0x490);
PKMN_OFFSET_ASSERT(Unk_23d6a30, field_498, 0x498);
PKMN_OFFSET_ASSERT(Unk_23d6a30, field_499, 0x499);
PKMN_OFFSET_ASSERT(Unk_23d6a30, field_49a, 0x49a);
PKMN_OFFSET_ASSERT(Unk_23d6a30, field_49c, 0x49c);
PKMN_OFFSET_ASSERT(Unk_23d6a30, field_4a0, 0x4a0);
PKMN_OFFSET_ASSERT(Unk_23d6a30, field_5b0, 0x5b0);

// Created by 0x7100bc8cb0
class Unk_23d7e00 : public Unk_23d4470 {
public:
    using Unk_23d4470::Unk_23d4470;

    const Unk_239a418_Type* vf_type() override;
    virtual Unk_239a418_Ref<Unk_239a418> vf9();
    virtual void vf10();
    virtual void vf11();
    virtual bool vf12();
    virtual bool vf13();

    u64 field_348 = 0;
    u64 field_350 = 0;
    u64 field_358 = 0;
    u64 field_360 = 0;
    s32 field_368 = -1;
    u32 field_36c = 1;
    Unk_239a418_Ref<Unk_239a418> field_370;
    bool field_378 = false;
    bool field_379 = false;
    u8 field_37a = 0;
    u8 field_37b = 0;
    u8 field_37c = 0;
};
static_assert(sizeof(Unk_23d7e00) == 0x380, "Unk_23d7e00");
PKMN_OFFSET_ASSERT(Unk_23d7e00, field_348, 0x348);
PKMN_OFFSET_ASSERT(Unk_23d7e00, field_350, 0x350);
PKMN_OFFSET_ASSERT(Unk_23d7e00, field_358, 0x358);
PKMN_OFFSET_ASSERT(Unk_23d7e00, field_360, 0x360);
PKMN_OFFSET_ASSERT(Unk_23d7e00, field_368, 0x368);
PKMN_OFFSET_ASSERT(Unk_23d7e00, field_36c, 0x36c);
PKMN_OFFSET_ASSERT(Unk_23d7e00, field_370, 0x370);
PKMN_OFFSET_ASSERT(Unk_23d7e00, field_378, 0x378);
PKMN_OFFSET_ASSERT(Unk_23d7e00, field_379, 0x379);
PKMN_OFFSET_ASSERT(Unk_23d7e00, field_37a, 0x37a);
PKMN_OFFSET_ASSERT(Unk_23d7e00, field_37b, 0x37b);
PKMN_OFFSET_ASSERT(Unk_23d7e00, field_37c, 0x37c);

// Created by 0x7100bc8de0
class Unk_23d8e98 : public Unk_c02310 {
public:
    using Unk_c02310::Unk_c02310;

    const Unk_239a418_Type* vf_type() override;

    u32 field_380 = 0;
    u16 field_384 = 0;
    u32 field_388 = 0;
    u16 field_38c = 0;
    u64 field_390 = 0;
    s32 field_398 = -1;
    u32 field_39c = 0;
    u32 field_3a0 = 0;
    s32 field_3a4 = -100;
    s32 field_3a8 = -100;
    u32 field_3ac = 0;
};
static_assert(sizeof(Unk_23d8e98) == 0x3b0, "Unk_23d8e98");
PKMN_OFFSET_ASSERT(Unk_23d8e98, field_380, 0x380);
PKMN_OFFSET_ASSERT(Unk_23d8e98, field_384, 0x384);
PKMN_OFFSET_ASSERT(Unk_23d8e98, field_388, 0x388);
PKMN_OFFSET_ASSERT(Unk_23d8e98, field_38c, 0x38c);
PKMN_OFFSET_ASSERT(Unk_23d8e98, field_390, 0x390);
PKMN_OFFSET_ASSERT(Unk_23d8e98, field_398, 0x398);
PKMN_OFFSET_ASSERT(Unk_23d8e98, field_39c, 0x39c);
PKMN_OFFSET_ASSERT(Unk_23d8e98, field_3a0, 0x3a0);
PKMN_OFFSET_ASSERT(Unk_23d8e98, field_3a4, 0x3a4);
PKMN_OFFSET_ASSERT(Unk_23d8e98, field_3a8, 0x3a8);
PKMN_OFFSET_ASSERT(Unk_23d8e98, field_3ac, 0x3ac);

// Created by 0x7100bc8f40
class Unk_23d8db0 : public Unk_c02310 {
public:
    using Unk_c02310::Unk_c02310;

    const Unk_239a418_Type* vf_type() override;

    u32 field_380 = 0;
    s32 field_384 = -100;
    s32 field_388 = -100;
    u32 field_38c = 0;
};
static_assert(sizeof(Unk_23d8db0) == 0x390, "Unk_23d8db0");
PKMN_OFFSET_ASSERT(Unk_23d8db0, field_380, 0x380);
PKMN_OFFSET_ASSERT(Unk_23d8db0, field_384, 0x384);
PKMN_OFFSET_ASSERT(Unk_23d8db0, field_388, 0x388);
PKMN_OFFSET_ASSERT(Unk_23d8db0, field_38c, 0x38c);

// Created by 0x7100bc9080
class Unk_23d9048 : public Unk_c02310 {
public:
    using Unk_c02310::Unk_c02310;
    const Unk_239a418_Type* vf_type() override;
    Unk_23d4470_Map field_380;
    u32 field_3d8 = 0;
};
static_assert(sizeof(Unk_23d9048) == 0x3e0, "Unk_23d9048");
PKMN_OFFSET_ASSERT(Unk_23d9048, field_380, 0x380);
PKMN_OFFSET_ASSERT(Unk_23d9048, field_3d8, 0x3d8);

// Created by 0x7100bc9230
class Unk_23d7360 : public Unk_23d6a30 {
public:
    using Unk_23d6a30::Unk_23d6a30;
    const Unk_239a418_Type* vf_type() override;
    Unk_23c1480 field_5c0;
    u64 field_6d0 = 0;
    Unk_23c2620 field_6e0;
    u64 field_7f0 = 0;
    u64 field_7f8 = 0;
};
static_assert(sizeof(Unk_23d7360) == 0x800, "Unk_23d7360");
PKMN_OFFSET_ASSERT(Unk_23d7360, field_5c0, 0x5c0);
PKMN_OFFSET_ASSERT(Unk_23d7360, field_6d0, 0x6d0);
PKMN_OFFSET_ASSERT(Unk_23d7360, field_6e0, 0x6e0);
PKMN_OFFSET_ASSERT(Unk_23d7360, field_7f0, 0x7f0);
PKMN_OFFSET_ASSERT(Unk_23d7360, field_7f8, 0x7f8);

// Created by 0x7100bc9460
class Unk_23d87b8 : public Unk_23d4470 {
public:
    using Unk_23d4470::Unk_23d4470;
    const Unk_239a418_Type* vf_type() override;
    Unk_23f4660_Name field_348;
    u64 field_378 = 0;
    Unk_23983c0 field_380;
    u64 field_490 = 0;
    u8 _498[0x8];
    Unk_23c1480 field_4a0;
    char field_5b0[0x101] = {};
};
static_assert(sizeof(Unk_23d87b8) == 0x6c0, "Unk_23d87b8");
PKMN_OFFSET_ASSERT(Unk_23d87b8, field_348, 0x348);
PKMN_OFFSET_ASSERT(Unk_23d87b8, field_378, 0x378);
PKMN_OFFSET_ASSERT(Unk_23d87b8, field_380, 0x380);
PKMN_OFFSET_ASSERT(Unk_23d87b8, field_490, 0x490);
PKMN_OFFSET_ASSERT(Unk_23d87b8, field_4a0, 0x4a0);
PKMN_OFFSET_ASSERT(Unk_23d87b8, field_5b0, 0x5b0);

// Created by 0x7100bc9620
class Unk_23d8278 : public Unk_23d4470 {
public:
    using Unk_23d4470::Unk_23d4470;

    const Unk_239a418_Type* vf_type() override;

    u8 _348[0x20];
    u8 field_368 = 0;
};
static_assert(sizeof(Unk_23d8278) == 0x370, "Unk_23d8278");
PKMN_OFFSET_ASSERT(Unk_23d8278, field_368, 0x368);

// Created by 0x7100bc9730
class Unk_23d84b8 : public Unk_23d4470 {
public:
    using Unk_23d4470::Unk_23d4470;

    const Unk_239a418_Type* vf_type() override;

    u8 _348[0x20];
    u32 field_368 = 0;
    u8 field_36c = 0;
};
static_assert(sizeof(Unk_23d84b8) == 0x370, "Unk_23d84b8");
PKMN_OFFSET_ASSERT(Unk_23d84b8, field_368, 0x368);
PKMN_OFFSET_ASSERT(Unk_23d84b8, field_36c, 0x36c);

// Created by 0x7100bc9840
class Unk_23d86f8 : public Unk_23d4470 {
public:
    using Unk_23d4470::Unk_23d4470;

    const Unk_239a418_Type* vf_type() override;

    u8 _348[0x20];
    u32 field_368 = 0;
    u8 field_36c = 0;
};
static_assert(sizeof(Unk_23d86f8) == 0x370, "Unk_23d86f8");
PKMN_OFFSET_ASSERT(Unk_23d86f8, field_368, 0x368);
PKMN_OFFSET_ASSERT(Unk_23d86f8, field_36c, 0x36c);

// Created by 0x7100bc9950
class Unk_23d8638 : public Unk_23d4470 {
public:
    using Unk_23d4470::Unk_23d4470;

    const Unk_239a418_Type* vf_type() override;

    u8 _348[0x20];
    u16 field_368 = 0;
};
static_assert(sizeof(Unk_23d8638) == 0x370, "Unk_23d8638");
PKMN_OFFSET_ASSERT(Unk_23d8638, field_368, 0x368);

// Created by 0x7100bc9a60
class Unk_23d43b0 : public Unk_23d4470 {
public:
    using Unk_23d4470::Unk_23d4470;

    const Unk_239a418_Type* vf_type() override;

    f32 field_348 = 1.0f;
};
static_assert(sizeof(Unk_23d43b0) == 0x350, "Unk_23d43b0");
PKMN_OFFSET_ASSERT(Unk_23d43b0, field_348, 0x348);

// Created by 0x7100bca070
class Unk_23d7030 : public Unk_23d4470 {
public:
    using Unk_23d4470::Unk_23d4470;

    const Unk_239a418_Type* vf_type() override;

    u8 _348[0x28];
};
static_assert(sizeof(Unk_23d7030) == 0x370, "Unk_23d7030");

// Created by 0x7100bcaaa0
class Unk_23d45f0 : public Unk_23d4470 {
public:
    using Unk_23d4470::Unk_23d4470;

    const Unk_239a418_Type* vf_type() override;

    u8 _348[0x28];
    u8 field_370 = 0;
};
static_assert(sizeof(Unk_23d45f0) == 0x380, "Unk_23d45f0");
PKMN_OFFSET_ASSERT(Unk_23d45f0, field_370, 0x370);

// Created by 0x7100bcb1c0
class Unk_23d6728 : public Unk_23d4470 {
public:
    using Unk_23d4470::Unk_23d4470;

    const Unk_239a418_Type* vf_type() override;
    virtual void vf9();

    u8 _348[0x28];
    u64 field_370 = 0;
    u64 field_378 = 0;
    u8 field_380 = 0;
};
static_assert(sizeof(Unk_23d6728) == 0x390, "Unk_23d6728");
PKMN_OFFSET_ASSERT(Unk_23d6728, field_370, 0x370);
PKMN_OFFSET_ASSERT(Unk_23d6728, field_378, 0x378);
PKMN_OFFSET_ASSERT(Unk_23d6728, field_380, 0x380);

// Created by 0x7100bcb2e0
class Unk_23d46b0 : public Unk_23d4470 {
public:
    using Unk_23d4470::Unk_23d4470;

    const Unk_239a418_Type* vf_type() override;

    u8 _348[0x8];
    float32x4_t field_350 = {1.0f, 1.0f, 1.0f, 0.0f};
    u64 field_360 = 0;
    u64 field_368 = 0;
    u8 field_370 = 0;
};
static_assert(sizeof(Unk_23d46b0) == 0x380, "Unk_23d46b0");
PKMN_OFFSET_ASSERT(Unk_23d46b0, field_350, 0x350);
PKMN_OFFSET_ASSERT(Unk_23d46b0, field_360, 0x360);
PKMN_OFFSET_ASSERT(Unk_23d46b0, field_368, 0x368);
PKMN_OFFSET_ASSERT(Unk_23d46b0, field_370, 0x370);

// Created by 0x7100bcb970
class Unk_23d8338 : public Unk_23d4470 {
public:
    using Unk_23d4470::Unk_23d4470;

    const Unk_239a418_Type* vf_type() override;

    u8 field_348 = 1;
};
static_assert(sizeof(Unk_23d8338) == 0x350, "Unk_23d8338");
PKMN_OFFSET_ASSERT(Unk_23d8338, field_348, 0x348);

// Created by 0x7100bcd170
class Unk_23d4830 : public Unk_23d4470 {
public:
    using Unk_23d4470::Unk_23d4470;

    const Unk_239a418_Type* vf_type() override;

    u8 _348[0x18];
};
static_assert(sizeof(Unk_23d4830) == 0x360, "Unk_23d4830");

// Created by 0x7100bcd730
class Unk_23d48f0 : public Unk_23d4470 {
public:
    using Unk_23d4470::Unk_23d4470;

    const Unk_239a418_Type* vf_type() override;

    u64 field_348 = 0;
    u64 field_350 = 0;
    u32 field_358 = 0;
};
static_assert(sizeof(Unk_23d48f0) == 0x360, "Unk_23d48f0");
PKMN_OFFSET_ASSERT(Unk_23d48f0, field_348, 0x348);
PKMN_OFFSET_ASSERT(Unk_23d48f0, field_350, 0x350);
PKMN_OFFSET_ASSERT(Unk_23d48f0, field_358, 0x358);

// Created by 0x7100bcf620
class Unk_23d83f8 : public Unk_23d4470 {
public:
    using Unk_23d4470::Unk_23d4470;

    const Unk_239a418_Type* vf_type() override;

    u64 field_348 = 0;
    u64 field_350 = 0;
    u64 field_358 = 0;
    u64 field_360 = 0;
    u64 field_368 = 0;
    u8 field_370 = 0;
};
static_assert(sizeof(Unk_23d83f8) == 0x380, "Unk_23d83f8");
PKMN_OFFSET_ASSERT(Unk_23d83f8, field_348, 0x348);
PKMN_OFFSET_ASSERT(Unk_23d83f8, field_350, 0x350);
PKMN_OFFSET_ASSERT(Unk_23d83f8, field_358, 0x358);
PKMN_OFFSET_ASSERT(Unk_23d83f8, field_360, 0x360);
PKMN_OFFSET_ASSERT(Unk_23d83f8, field_368, 0x368);
PKMN_OFFSET_ASSERT(Unk_23d83f8, field_370, 0x370);

// Created by 0x7100bcf740
class Unk_23d8578 : public Unk_23d4470 {
public:
    using Unk_23d4470::Unk_23d4470;

    const Unk_239a418_Type* vf_type() override;

    u32 field_348 = 0;
    u8 field_34c = 0;
};
static_assert(sizeof(Unk_23d8578) == 0x350, "Unk_23d8578");
PKMN_OFFSET_ASSERT(Unk_23d8578, field_348, 0x348);
PKMN_OFFSET_ASSERT(Unk_23d8578, field_34c, 0x34c);

// Created by 0x7100bcf850
class Unk_23d6af0 : public Unk_23d4470 {
public:
    using Unk_23d4470::Unk_23d4470;

    const Unk_239a418_Type* vf_type() override;

    u32 field_348 = 0;
    u8 field_34c = 0;
};
static_assert(sizeof(Unk_23d6af0) == 0x350, "Unk_23d6af0");
PKMN_OFFSET_ASSERT(Unk_23d6af0, field_348, 0x348);
PKMN_OFFSET_ASSERT(Unk_23d6af0, field_34c, 0x34c);

// Created by 0x7100bcf960
class Unk_23d94f0 : public Unk_23d4470 {
public:
    using Unk_23d4470::Unk_23d4470;
    const Unk_239a418_Type* vf_type() override;
    u32 field_348 = 0;
    Unk_23f4660_Name field_350;
    Unk_23f4660_Name field_380;
    Unk_23d4b30 field_3b0;
    Unk_23d4b30 field_4c0;
    u64 field_5d0 = 0;
    u64 field_5d8 = 0;
    u64 field_5e0 = 0;
    u64 field_5e8 = 0;
    u64 field_5f0 = 0;
    u8 _5f8[0x8];
    u64 field_600 = 0;
    u64 field_608 = 0;
    u8 field_610 = 0;
    s32 field_614 = -1;
};
static_assert(sizeof(Unk_23d94f0) == 0x620, "Unk_23d94f0");
PKMN_OFFSET_ASSERT(Unk_23d94f0, field_348, 0x348);
PKMN_OFFSET_ASSERT(Unk_23d94f0, field_350, 0x350);
PKMN_OFFSET_ASSERT(Unk_23d94f0, field_380, 0x380);
PKMN_OFFSET_ASSERT(Unk_23d94f0, field_3b0, 0x3b0);
PKMN_OFFSET_ASSERT(Unk_23d94f0, field_4c0, 0x4c0);
PKMN_OFFSET_ASSERT(Unk_23d94f0, field_5d0, 0x5d0);
PKMN_OFFSET_ASSERT(Unk_23d94f0, field_5d8, 0x5d8);
PKMN_OFFSET_ASSERT(Unk_23d94f0, field_5e0, 0x5e0);
PKMN_OFFSET_ASSERT(Unk_23d94f0, field_5e8, 0x5e8);
PKMN_OFFSET_ASSERT(Unk_23d94f0, field_5f0, 0x5f0);
PKMN_OFFSET_ASSERT(Unk_23d94f0, field_600, 0x600);
PKMN_OFFSET_ASSERT(Unk_23d94f0, field_608, 0x608);
PKMN_OFFSET_ASSERT(Unk_23d94f0, field_610, 0x610);
PKMN_OFFSET_ASSERT(Unk_23d94f0, field_614, 0x614);

// Created by 0x7100bcfb80
class Unk_23d4b50 : public Unk_23d6728 {
public:
    using Unk_23d6728::Unk_23d6728;

    const Unk_239a418_Type* vf_type() override;

    s32 field_384 = -1;
    u8 field_388 = 0;
};
static_assert(sizeof(Unk_23d4b50) == 0x390, "Unk_23d4b50");
PKMN_OFFSET_ASSERT(Unk_23d4b50, field_384, 0x384);
PKMN_OFFSET_ASSERT(Unk_23d4b50, field_388, 0x388);

// Created by 0x7100bd05a0
class Unk_23d7778 : public Unk_23d4470 {
public:
    using Unk_23d4470::Unk_23d4470;
    const Unk_239a418_Type* vf_type() override;
    s32 field_348 = -1;
    u16 field_34c = 0;
    u8 field_34e = 0;
    Unk_23f4660_Name field_350;
    Unk_23f4660_Name field_380;
    Unk_23d4c18 field_3b0;
    Unk_23d4c18 field_4c0;
    u64 field_5d0 = 0;
    u64 field_5d8 = 0;
    u64 field_5e0 = 0;
    u64 field_5e8 = 0;
};
static_assert(sizeof(Unk_23d7778) == 0x5f0, "Unk_23d7778");
PKMN_OFFSET_ASSERT(Unk_23d7778, field_348, 0x348);
PKMN_OFFSET_ASSERT(Unk_23d7778, field_34c, 0x34c);
PKMN_OFFSET_ASSERT(Unk_23d7778, field_34e, 0x34e);
PKMN_OFFSET_ASSERT(Unk_23d7778, field_350, 0x350);
PKMN_OFFSET_ASSERT(Unk_23d7778, field_380, 0x380);
PKMN_OFFSET_ASSERT(Unk_23d7778, field_3b0, 0x3b0);
PKMN_OFFSET_ASSERT(Unk_23d7778, field_4c0, 0x4c0);
PKMN_OFFSET_ASSERT(Unk_23d7778, field_5d0, 0x5d0);
PKMN_OFFSET_ASSERT(Unk_23d7778, field_5d8, 0x5d8);
PKMN_OFFSET_ASSERT(Unk_23d7778, field_5e0, 0x5e0);
PKMN_OFFSET_ASSERT(Unk_23d7778, field_5e8, 0x5e8);

// Created by 0x7100bd0770. No virtual function of its own (its vtable,
// 0x71023d4c48, is Unk_23d4470's but for the D0 and the destructor thunks),
// so its vtable, its D0 (0x7100bd09e0) and the destructor thunks
// (0x7100bd09f0, 0x7100bd0a00 at +0x48, 0x7100bd0a10, 0x7100bd0a20 at +0x50)
// come with its constructor, here.
class Unk_23d4c38 : public Unk_23d4470 {
public:
    using Unk_23d4470::Unk_23d4470;
};
static_assert(sizeof(Unk_23d4c38) == 0x350, "Unk_23d4c38");

// Created by 0x7100bd0a30
class Unk_23d6bb0 : public Unk_23d4470 {
public:
    using Unk_23d4470::Unk_23d4470;
    const Unk_239a418_Type* vf_type() override;
    u64 field_348 = 0;
    Unk_23f4660_Name field_350;
    Unk_23c4840 field_380;
    u64 field_490 = 0;
    u64 field_498 = 0;
    u32 field_4a0 = 0x7f;
};
static_assert(sizeof(Unk_23d6bb0) == 0x4b0, "Unk_23d6bb0");
PKMN_OFFSET_ASSERT(Unk_23d6bb0, field_348, 0x348);
PKMN_OFFSET_ASSERT(Unk_23d6bb0, field_350, 0x350);
PKMN_OFFSET_ASSERT(Unk_23d6bb0, field_380, 0x380);
PKMN_OFFSET_ASSERT(Unk_23d6bb0, field_490, 0x490);
PKMN_OFFSET_ASSERT(Unk_23d6bb0, field_498, 0x498);
PKMN_OFFSET_ASSERT(Unk_23d6bb0, field_4a0, 0x4a0);

// Created by 0x7100bd0bb0
class Unk_23d8038 : public Unk_23d4470 {
public:
    using Unk_23d4470::Unk_23d4470;
    const Unk_239a418_Type* vf_type() override;
    Unk_23f4660_Name field_348;
    u64 field_378 = 0;
    Unk_23c46e8 field_380;
    u64 field_490 = 0;
};
static_assert(sizeof(Unk_23d8038) == 0x4a0, "Unk_23d8038");
PKMN_OFFSET_ASSERT(Unk_23d8038, field_348, 0x348);
PKMN_OFFSET_ASSERT(Unk_23d8038, field_378, 0x378);
PKMN_OFFSET_ASSERT(Unk_23d8038, field_380, 0x380);
PKMN_OFFSET_ASSERT(Unk_23d8038, field_490, 0x490);

// Created by 0x7100bd0d30
class Unk_23d4cf8 : public Unk_23d4470 {
public:
    using Unk_23d4470::Unk_23d4470;

    const Unk_239a418_Type* vf_type() override;

    f32 field_348 = -1.0f;
    f32 field_34c = 1.0f;
};
static_assert(sizeof(Unk_23d4cf8) == 0x350, "Unk_23d4cf8");
PKMN_OFFSET_ASSERT(Unk_23d4cf8, field_348, 0x348);
PKMN_OFFSET_ASSERT(Unk_23d4cf8, field_34c, 0x34c);

// Created by 0x7100bd11b0
class Unk_23d72a0 : public Unk_23d4470 {
public:
    using Unk_23d4470::Unk_23d4470;
    const Unk_239a418_Type* vf_type() override;
    Unk_23f4660_Name field_348;
    u8 field_378 = 0;
    u32 field_37c = 0;
    u32 field_380 = 0;
    u32 field_384 = 0;
    u32 field_388 = 0;
    u32 field_38c = 0;
    Unk_23c14a0 field_390;
    s32 field_4a0 = -1;
};
static_assert(sizeof(Unk_23d72a0) == 0x4b0, "Unk_23d72a0");
PKMN_OFFSET_ASSERT(Unk_23d72a0, field_348, 0x348);
PKMN_OFFSET_ASSERT(Unk_23d72a0, field_378, 0x378);
PKMN_OFFSET_ASSERT(Unk_23d72a0, field_37c, 0x37c);
PKMN_OFFSET_ASSERT(Unk_23d72a0, field_380, 0x380);
PKMN_OFFSET_ASSERT(Unk_23d72a0, field_384, 0x384);
PKMN_OFFSET_ASSERT(Unk_23d72a0, field_388, 0x388);
PKMN_OFFSET_ASSERT(Unk_23d72a0, field_38c, 0x38c);
PKMN_OFFSET_ASSERT(Unk_23d72a0, field_390, 0x390);
PKMN_OFFSET_ASSERT(Unk_23d72a0, field_4a0, 0x4a0);

// Created by 0x7100bd1750
class Unk_23d4e78 : public Unk_23d4470 {
public:
    using Unk_23d4470::Unk_23d4470;

    const Unk_239a418_Type* vf_type() override;

    u8 _348[0x18];
};
static_assert(sizeof(Unk_23d4e78) == 0x360, "Unk_23d4e78");

// Created by 0x7100bd1db0
class Unk_23d4f38 : public Unk_23d4470 {
public:
    using Unk_23d4470::Unk_23d4470;

    const Unk_239a418_Type* vf_type() override;

    u64 field_348 = 0;
    u64 field_350 = 0;
    u32 field_358 = 0;
};
static_assert(sizeof(Unk_23d4f38) == 0x360, "Unk_23d4f38");
PKMN_OFFSET_ASSERT(Unk_23d4f38, field_348, 0x348);
PKMN_OFFSET_ASSERT(Unk_23d4f38, field_350, 0x350);
PKMN_OFFSET_ASSERT(Unk_23d4f38, field_358, 0x358);

// Created by 0x7100bd24a0
class Unk_23d6c70 : public Unk_23d4470 {
public:
    using Unk_23d4470::Unk_23d4470;
    const Unk_239a418_Type* vf_type() override;
    Unk_23f4660_Name field_348;
    u64 field_378 = 0;
    u64 field_380 = 0;
    u8 _388[0x8];
    Unk_23dba78 field_390;
    Unk_23f2df0_1e0 field_4a0;
    s32 field_580 = -1;
};
static_assert(sizeof(Unk_23d6c70) == 0x590, "Unk_23d6c70");
PKMN_OFFSET_ASSERT(Unk_23d6c70, field_348, 0x348);
PKMN_OFFSET_ASSERT(Unk_23d6c70, field_378, 0x378);
PKMN_OFFSET_ASSERT(Unk_23d6c70, field_380, 0x380);
PKMN_OFFSET_ASSERT(Unk_23d6c70, field_390, 0x390);
PKMN_OFFSET_ASSERT(Unk_23d6c70, field_4a0, 0x4a0);
PKMN_OFFSET_ASSERT(Unk_23d6c70, field_580, 0x580);

// Created by 0x7100bd2630
class Unk_23d81b8 : public Unk_23d4470 {
public:
    using Unk_23d4470::Unk_23d4470;

    const Unk_239a418_Type* vf_type() override;

    u8 _348[0x28];
};
static_assert(sizeof(Unk_23d81b8) == 0x370, "Unk_23d81b8");

// Created by 0x7100bd2740
class Unk_23d68b0 : public Unk_23d4470 {
public:
    using Unk_23d4470::Unk_23d4470;

    const Unk_239a418_Type* vf_type() override;

    u8 _348[0x20];
    s32 field_368 = -1;
};
static_assert(sizeof(Unk_23d68b0) == 0x370, "Unk_23d68b0");
PKMN_OFFSET_ASSERT(Unk_23d68b0, field_368, 0x368);

// Created by 0x7100bd2850
class Unk_23d9130 : public Unk_23d4470 {
public:
    using Unk_23d4470::Unk_23d4470;

    const Unk_239a418_Type* vf_type() override;

    u32 field_348 = 0;
    u8 _34c[0x64];
};
static_assert(sizeof(Unk_23d9130) == 0x3b0, "Unk_23d9130");
PKMN_OFFSET_ASSERT(Unk_23d9130, field_348, 0x348);

// Created by 0x7100bd2960
class Unk_23d71e0 : public Unk_23d4470 {
public:
    using Unk_23d4470::Unk_23d4470;
    const Unk_239a418_Type* vf_type() override;
    Unk_23d4470_Text field_348;
    Unk_7910a0 field_3e8;
    bool field_400 = false;
};
static_assert(sizeof(Unk_23d71e0) == 0x410, "Unk_23d71e0");
PKMN_OFFSET_ASSERT(Unk_23d71e0, field_348, 0x348);
PKMN_OFFSET_ASSERT(Unk_23d71e0, field_3e8, 0x3e8);
PKMN_OFFSET_ASSERT(Unk_23d71e0, field_400, 0x400);

// Created by 0x7100bd2aa0
class Unk_23d7950 : public Unk_23d4470 {
public:
    using Unk_23d4470::Unk_23d4470;
    const Unk_239a418_Type* vf_type() override;
    Unk_23d4470_Text field_348;
    bool field_3e8 = false;
    s32 field_3ec = -1;
};
static_assert(sizeof(Unk_23d7950) == 0x3f0, "Unk_23d7950");
PKMN_OFFSET_ASSERT(Unk_23d7950, field_348, 0x348);
PKMN_OFFSET_ASSERT(Unk_23d7950, field_3e8, 0x3e8);
PKMN_OFFSET_ASSERT(Unk_23d7950, field_3ec, 0x3ec);

// Created by 0x7100bd2be0
class Unk_23d7a10 : public Unk_23d4470 {
public:
    using Unk_23d4470::Unk_23d4470;

    const Unk_239a418_Type* vf_type() override;
    virtual void vf9();

    u32 field_348 = 0;
    u8 field_34c = 0;
    u8 _34d[0x3];
    u32 field_350 = 0;
};
static_assert(sizeof(Unk_23d7a10) == 0x360, "Unk_23d7a10");
PKMN_OFFSET_ASSERT(Unk_23d7a10, field_348, 0x348);
PKMN_OFFSET_ASSERT(Unk_23d7a10, field_34c, 0x34c);
PKMN_OFFSET_ASSERT(Unk_23d7a10, field_350, 0x350);

// Created by 0x7100bd2d00
class Unk_23d8f80 : public Unk_23d7a10 {
public:
    using Unk_23d7a10::Unk_23d7a10;

    const Unk_239a418_Type* vf_type() override;

    u32 field_354 = 0;
    u16 field_358 = 0;
    u32 field_35c = 0;
    u16 field_360 = 0;
    u32 field_364 = 0;
    u32 field_368 = 0;
    s32 field_36c = -1;
    u32 field_370 = 0;
    u32 field_374 = 0;
};
static_assert(sizeof(Unk_23d8f80) == 0x380, "Unk_23d8f80");
PKMN_OFFSET_ASSERT(Unk_23d8f80, field_354, 0x354);
PKMN_OFFSET_ASSERT(Unk_23d8f80, field_358, 0x358);
PKMN_OFFSET_ASSERT(Unk_23d8f80, field_35c, 0x35c);
PKMN_OFFSET_ASSERT(Unk_23d8f80, field_360, 0x360);
PKMN_OFFSET_ASSERT(Unk_23d8f80, field_364, 0x364);
PKMN_OFFSET_ASSERT(Unk_23d8f80, field_368, 0x368);
PKMN_OFFSET_ASSERT(Unk_23d8f80, field_36c, 0x36c);
PKMN_OFFSET_ASSERT(Unk_23d8f80, field_370, 0x370);
PKMN_OFFSET_ASSERT(Unk_23d8f80, field_374, 0x374);

// Created by 0x7100bd2e40
class Unk_23d7f78 : public Unk_23d4470 {
public:
    using Unk_23d4470::Unk_23d4470;
    const Unk_239a418_Type* vf_type() override;
    Unk_23d4470_Text field_348;
    Unk_23d4470_Text field_3e8;
};
static_assert(sizeof(Unk_23d7f78) == 0x490, "Unk_23d7f78");
PKMN_OFFSET_ASSERT(Unk_23d7f78, field_348, 0x348);
PKMN_OFFSET_ASSERT(Unk_23d7f78, field_3e8, 0x3e8);

// Created by 0x7100bd2f80
class Unk_23d9430 : public Unk_23d4470 {
public:
    using Unk_23d4470::Unk_23d4470;

    const Unk_239a418_Type* vf_type() override;

    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23d4470::Unk_GetType());
        return &type;
    }

    u32 field_348 = 0;
    u8 _34c[0x14];
    float32x4_t field_360;
    u16 field_370 = 0;
};
PKMN_OFFSET_ASSERT(Unk_23d9430, field_360, 0x360);
static_assert(sizeof(Unk_23d9430) == 0x380, "Unk_23d9430");
PKMN_OFFSET_ASSERT(Unk_23d9430, field_348, 0x348);
PKMN_OFFSET_ASSERT(Unk_23d9430, field_370, 0x370);

// Created by 0x7100bd31a0
class Unk_23d92b0 : public Unk_23d4470 {
public:
    using Unk_23d4470::Unk_23d4470;

    const Unk_239a418_Type* vf_type() override;

    u64 field_348 = 0;
    u64 field_350 = 0;
    f32 field_358 = 1.0f;
    f32 field_35c = 1.0f;
    u32 field_360 = 0;
    u8 field_364 = 0;
    u8 _365[0x3];
    u32 field_368 = 0;
};
static_assert(sizeof(Unk_23d92b0) == 0x370, "Unk_23d92b0");
PKMN_OFFSET_ASSERT(Unk_23d92b0, field_348, 0x348);
PKMN_OFFSET_ASSERT(Unk_23d92b0, field_350, 0x350);
PKMN_OFFSET_ASSERT(Unk_23d92b0, field_358, 0x358);
PKMN_OFFSET_ASSERT(Unk_23d92b0, field_35c, 0x35c);
PKMN_OFFSET_ASSERT(Unk_23d92b0, field_360, 0x360);
PKMN_OFFSET_ASSERT(Unk_23d92b0, field_364, 0x364);
PKMN_OFFSET_ASSERT(Unk_23d92b0, field_368, 0x368);

// Created by 0x7100bd32d0
class Unk_23d4ff8 : public Unk_23d4470 {
public:
    using Unk_23d4470::Unk_23d4470;

    const Unk_239a418_Type* vf_type() override;

    u8 _348[0x8];
    u64 field_350 = 0;
    u64 field_358 = 0;
    u64 field_360 = 0;
    u64 field_368 = 0;
};
static_assert(sizeof(Unk_23d4ff8) == 0x370, "Unk_23d4ff8");
PKMN_OFFSET_ASSERT(Unk_23d4ff8, field_350, 0x350);
PKMN_OFFSET_ASSERT(Unk_23d4ff8, field_358, 0x358);
PKMN_OFFSET_ASSERT(Unk_23d4ff8, field_360, 0x360);
PKMN_OFFSET_ASSERT(Unk_23d4ff8, field_368, 0x368);

// Created by 0x7100bd3620
class Unk_23d50b8 : public Unk_23d4470 {
public:
    using Unk_23d4470::Unk_23d4470;
    const Unk_239a418_Type* vf_type() override;
    u8 _348[0x38];
    Unk_23d4470_Map field_380;
};
static_assert(sizeof(Unk_23d50b8) == 0x3e0, "Unk_23d50b8");
PKMN_OFFSET_ASSERT(Unk_23d50b8, field_380, 0x380);

// Created by 0x7100bd4c40
class Unk_23d5178 : public Unk_23d4470 {
public:
    using Unk_23d4470::Unk_23d4470;
    const Unk_239a418_Type* vf_type() override;
    u8 _348[0x20];
    u32 field_368 = 0;
    Unk_23d4470_Map field_370;
};
static_assert(sizeof(Unk_23d5178) == 0x3d0, "Unk_23d5178");
PKMN_OFFSET_ASSERT(Unk_23d5178, field_368, 0x368);
PKMN_OFFSET_ASSERT(Unk_23d5178, field_370, 0x370);

// Created by 0x7100bd5f50
class Unk_23d5238 : public Unk_23d4470 {
public:
    using Unk_23d4470::Unk_23d4470;

    const Unk_239a418_Type* vf_type() override;

    u8 _348[0x20];
    u8 field_368 = 0;
};
static_assert(sizeof(Unk_23d5238) == 0x370, "Unk_23d5238");
PKMN_OFFSET_ASSERT(Unk_23d5238, field_368, 0x368);

// Created by 0x7100bd6550
class Unk_23d91f0 : public Unk_23d4470 {
public:
    using Unk_23d4470::Unk_23d4470;
    const Unk_239a418_Type* vf_type() override;
    f32 field_348 = 0.18f;
    f32 field_34c = 0.5f;
    f32 field_350 = -16.0f;
    f32 field_354 = 16.0f;
    f32 field_358 = 1.0f;
    f32 field_35c = 1.0f;
    u64 field_360 = 0;
    f32 field_368 = 0.5f;
    f32 field_36c = 0.85f;
    f32 field_370 = 8.0f;
    f32 field_374 = 0.5f;
    f32 field_378 = 0.85f;
    f32 field_37c = 8.0f;
    u64 field_380 = 0;
    u32 field_388 = 0;
};
static_assert(sizeof(Unk_23d91f0) == 0x390, "Unk_23d91f0");
PKMN_OFFSET_ASSERT(Unk_23d91f0, field_348, 0x348);
PKMN_OFFSET_ASSERT(Unk_23d91f0, field_34c, 0x34c);
PKMN_OFFSET_ASSERT(Unk_23d91f0, field_350, 0x350);
PKMN_OFFSET_ASSERT(Unk_23d91f0, field_354, 0x354);
PKMN_OFFSET_ASSERT(Unk_23d91f0, field_358, 0x358);
PKMN_OFFSET_ASSERT(Unk_23d91f0, field_35c, 0x35c);
PKMN_OFFSET_ASSERT(Unk_23d91f0, field_360, 0x360);
PKMN_OFFSET_ASSERT(Unk_23d91f0, field_368, 0x368);
PKMN_OFFSET_ASSERT(Unk_23d91f0, field_36c, 0x36c);
PKMN_OFFSET_ASSERT(Unk_23d91f0, field_370, 0x370);
PKMN_OFFSET_ASSERT(Unk_23d91f0, field_374, 0x374);
PKMN_OFFSET_ASSERT(Unk_23d91f0, field_378, 0x378);
PKMN_OFFSET_ASSERT(Unk_23d91f0, field_37c, 0x37c);
PKMN_OFFSET_ASSERT(Unk_23d91f0, field_380, 0x380);
PKMN_OFFSET_ASSERT(Unk_23d91f0, field_388, 0x388);

// Created by 0x7100bd66c0
class Unk_23d80f8 : public Unk_23d4470 {
public:
    using Unk_23d4470::Unk_23d4470;
    const Unk_239a418_Type* vf_type() override;
    f32 field_348 = 0.0f;
    f32 field_34c = 1.0f;
    f32 field_350 = 1.0f;
    f32 field_354 = 1.0f;
    f32 field_358 = 0.0f;
    f32 field_35c = 6500.0f;
    f32 field_360 = 6500.0f;
    u32 field_364 = 0;
    u32 field_368 = 0;
    u32 field_36c = 0;
    u32 field_370 = 0;
    u32 field_374 = 0;
    f32 field_378 = 1.0f;
    f32 field_37c = 1.0f;
    f32 field_380 = 1.0f;
    f32 field_384 = 0.0f;
    f32 field_388 = 6500.0f;
    f32 field_38c = 6500.0f;
    u64 field_390 = 0;
    u64 field_398 = 0;
};
static_assert(sizeof(Unk_23d80f8) == 0x3a0, "Unk_23d80f8");
PKMN_OFFSET_ASSERT(Unk_23d80f8, field_348, 0x348);
PKMN_OFFSET_ASSERT(Unk_23d80f8, field_34c, 0x34c);
PKMN_OFFSET_ASSERT(Unk_23d80f8, field_350, 0x350);
PKMN_OFFSET_ASSERT(Unk_23d80f8, field_354, 0x354);
PKMN_OFFSET_ASSERT(Unk_23d80f8, field_358, 0x358);
PKMN_OFFSET_ASSERT(Unk_23d80f8, field_35c, 0x35c);
PKMN_OFFSET_ASSERT(Unk_23d80f8, field_360, 0x360);
PKMN_OFFSET_ASSERT(Unk_23d80f8, field_364, 0x364);
PKMN_OFFSET_ASSERT(Unk_23d80f8, field_368, 0x368);
PKMN_OFFSET_ASSERT(Unk_23d80f8, field_36c, 0x36c);
PKMN_OFFSET_ASSERT(Unk_23d80f8, field_370, 0x370);
PKMN_OFFSET_ASSERT(Unk_23d80f8, field_374, 0x374);
PKMN_OFFSET_ASSERT(Unk_23d80f8, field_378, 0x378);
PKMN_OFFSET_ASSERT(Unk_23d80f8, field_37c, 0x37c);
PKMN_OFFSET_ASSERT(Unk_23d80f8, field_380, 0x380);
PKMN_OFFSET_ASSERT(Unk_23d80f8, field_384, 0x384);
PKMN_OFFSET_ASSERT(Unk_23d80f8, field_388, 0x388);
PKMN_OFFSET_ASSERT(Unk_23d80f8, field_38c, 0x38c);
PKMN_OFFSET_ASSERT(Unk_23d80f8, field_390, 0x390);
PKMN_OFFSET_ASSERT(Unk_23d80f8, field_398, 0x398);

// Created by 0x7100bd6830
class Unk_23d6d30 : public Unk_23d4470 {
public:
    using Unk_23d4470::Unk_23d4470;

    const Unk_239a418_Type* vf_type() override;

    u8 field_348 = 0;
    u8 _349[0x3];
    f32 field_34c = 20.0f;
    f32 field_350 = 100.0f;
    f32 field_354 = 20.0f;
    f32 field_358 = 100.0f;
    u8 field_35c = 0;
};
static_assert(sizeof(Unk_23d6d30) == 0x360, "Unk_23d6d30");
PKMN_OFFSET_ASSERT(Unk_23d6d30, field_348, 0x348);
PKMN_OFFSET_ASSERT(Unk_23d6d30, field_34c, 0x34c);
PKMN_OFFSET_ASSERT(Unk_23d6d30, field_350, 0x350);
PKMN_OFFSET_ASSERT(Unk_23d6d30, field_354, 0x354);
PKMN_OFFSET_ASSERT(Unk_23d6d30, field_358, 0x358);
PKMN_OFFSET_ASSERT(Unk_23d6d30, field_35c, 0x35c);

// Created by 0x7100bd6960
class Unk_23d6970 : public Unk_23d4470 {
public:
    using Unk_23d4470::Unk_23d4470;

    const Unk_239a418_Type* vf_type() override;

    u64 field_348 = 0;
    f32 field_350 = 0.2f;
    f32 field_354 = 1.0f;
    s32 field_358 = -1;
    f32 field_35c = 0.0f;
    f32 field_360 = 0.0f;
    f32 field_364 = 0.2f;
    f32 field_368 = 1.0f;
};
static_assert(sizeof(Unk_23d6970) == 0x370, "Unk_23d6970");
PKMN_OFFSET_ASSERT(Unk_23d6970, field_348, 0x348);
PKMN_OFFSET_ASSERT(Unk_23d6970, field_350, 0x350);
PKMN_OFFSET_ASSERT(Unk_23d6970, field_354, 0x354);
PKMN_OFFSET_ASSERT(Unk_23d6970, field_358, 0x358);
PKMN_OFFSET_ASSERT(Unk_23d6970, field_35c, 0x35c);
PKMN_OFFSET_ASSERT(Unk_23d6970, field_360, 0x360);
PKMN_OFFSET_ASSERT(Unk_23d6970, field_364, 0x364);
PKMN_OFFSET_ASSERT(Unk_23d6970, field_368, 0x368);

// Created by 0x7100bd6aa0
class Unk_23d75f8 : public Unk_23d4470 {
public:
    using Unk_23d4470::Unk_23d4470;

    const Unk_239a418_Type* vf_type() override;

    u64 field_348 = 0;
    f32 field_350 = 1.0f;
    f32 field_354 = 0.0f;
    f32 field_358 = 1.0f;
    f32 field_35c = 1.0f;
    f32 field_360 = 1.0f;
    f32 field_364 = 0.0f;
    f32 field_368 = 0.0f;
    f32 field_36c = 1.0f;
    f32 field_370 = 0.0f;
    f32 field_374 = 1.0f;
    f32 field_378 = 1.0f;
    f32 field_37c = 1.0f;
};
static_assert(sizeof(Unk_23d75f8) == 0x380, "Unk_23d75f8");
PKMN_OFFSET_ASSERT(Unk_23d75f8, field_348, 0x348);
PKMN_OFFSET_ASSERT(Unk_23d75f8, field_350, 0x350);
PKMN_OFFSET_ASSERT(Unk_23d75f8, field_354, 0x354);
PKMN_OFFSET_ASSERT(Unk_23d75f8, field_358, 0x358);
PKMN_OFFSET_ASSERT(Unk_23d75f8, field_35c, 0x35c);
PKMN_OFFSET_ASSERT(Unk_23d75f8, field_360, 0x360);
PKMN_OFFSET_ASSERT(Unk_23d75f8, field_364, 0x364);
PKMN_OFFSET_ASSERT(Unk_23d75f8, field_368, 0x368);
PKMN_OFFSET_ASSERT(Unk_23d75f8, field_36c, 0x36c);
PKMN_OFFSET_ASSERT(Unk_23d75f8, field_370, 0x370);
PKMN_OFFSET_ASSERT(Unk_23d75f8, field_374, 0x374);
PKMN_OFFSET_ASSERT(Unk_23d75f8, field_378, 0x378);
PKMN_OFFSET_ASSERT(Unk_23d75f8, field_37c, 0x37c);

// Created by 0x7100bd6bd0
class Unk_23d6f70 : public Unk_23d4470 {
public:
    using Unk_23d4470::Unk_23d4470;

    const Unk_239a418_Type* vf_type() override;

    u64 field_348 = 0;
    u64 field_350 = 0;
    f32 field_358 = 0.005f;
    bool field_35c = true;
    bool field_35d = true;
    u8 _35e[0x12];
    f32 field_370 = 0.005f;
};
static_assert(sizeof(Unk_23d6f70) == 0x380, "Unk_23d6f70");
PKMN_OFFSET_ASSERT(Unk_23d6f70, field_348, 0x348);
PKMN_OFFSET_ASSERT(Unk_23d6f70, field_350, 0x350);
PKMN_OFFSET_ASSERT(Unk_23d6f70, field_358, 0x358);
PKMN_OFFSET_ASSERT(Unk_23d6f70, field_35c, 0x35c);
PKMN_OFFSET_ASSERT(Unk_23d6f70, field_35d, 0x35d);
PKMN_OFFSET_ASSERT(Unk_23d6f70, field_370, 0x370);

// Created by 0x7100bd6d00
class Unk_23d76b8 : public Unk_23d4470 {
public:
    using Unk_23d4470::Unk_23d4470;

    const Unk_239a418_Type* vf_type() override;

    f32 field_348 = 0.0f;
    f32 field_34c = 1.0f;
    f32 field_350 = 30.0f;
    f32 field_354 = 20.0f;
};
static_assert(sizeof(Unk_23d76b8) == 0x360, "Unk_23d76b8");
PKMN_OFFSET_ASSERT(Unk_23d76b8, field_348, 0x348);
PKMN_OFFSET_ASSERT(Unk_23d76b8, field_34c, 0x34c);
PKMN_OFFSET_ASSERT(Unk_23d76b8, field_350, 0x350);
PKMN_OFFSET_ASSERT(Unk_23d76b8, field_354, 0x354);

// Created by 0x7100bd7030
class Unk_23d52f8 : public Unk_23d4470 {
public:
    using Unk_23d4470::Unk_23d4470;

    const Unk_239a418_Type* vf_type() override;

    u8 field_348 = 1;
};
static_assert(sizeof(Unk_23d52f8) == 0x350, "Unk_23d52f8");
PKMN_OFFSET_ASSERT(Unk_23d52f8, field_348, 0x348);

// Created by 0x7100bd77a0
class Unk_23d53b8 : public Unk_23d4470 {
public:
    using Unk_23d4470::Unk_23d4470;

    const Unk_239a418_Type* vf_type() override;

    bool field_348 = true;
    bool field_349 = true;
    bool field_34a = true;
    bool field_34b = true;
    bool field_34c = true;
};
static_assert(sizeof(Unk_23d53b8) == 0x350, "Unk_23d53b8");
PKMN_OFFSET_ASSERT(Unk_23d53b8, field_348, 0x348);
PKMN_OFFSET_ASSERT(Unk_23d53b8, field_349, 0x349);
PKMN_OFFSET_ASSERT(Unk_23d53b8, field_34a, 0x34a);
PKMN_OFFSET_ASSERT(Unk_23d53b8, field_34b, 0x34b);
PKMN_OFFSET_ASSERT(Unk_23d53b8, field_34c, 0x34c);

// Created by 0x7100bd7cc0
class Unk_23d5478 : public Unk_23d4470 {
public:
    using Unk_23d4470::Unk_23d4470;

    const Unk_239a418_Type* vf_type() override;

    u32 field_348 = 1;
    u32 field_34c = 1;
    u32 field_350 = 0;
};
static_assert(sizeof(Unk_23d5478) == 0x360, "Unk_23d5478");
PKMN_OFFSET_ASSERT(Unk_23d5478, field_348, 0x348);
PKMN_OFFSET_ASSERT(Unk_23d5478, field_34c, 0x34c);
PKMN_OFFSET_ASSERT(Unk_23d5478, field_350, 0x350);

// Created by 0x7100bd8320
class Unk_23d5538 : public Unk_23d4470 {
public:
    using Unk_23d4470::Unk_23d4470;

    const Unk_239a418_Type* vf_type() override;

    u16 field_348 = 0;
};
static_assert(sizeof(Unk_23d5538) == 0x350, "Unk_23d5538");
PKMN_OFFSET_ASSERT(Unk_23d5538, field_348, 0x348);

// Created by 0x7100bd8a40
class Unk_23d67f0 : public Unk_23d4470 {
public:
    using Unk_23d4470::Unk_23d4470;

    const Unk_239a418_Type* vf_type() override;

    char field_348[0x20];
    u32 field_368 = 0;
    Unk_239a418_Ref<Unk_239a418> field_370;
    u32 field_378 = 30;
    u32 field_37c = 1;
    bool field_380 = false;
    bool field_381 = false;
    bool field_382 = false;
    bool field_383 = false;
    bool field_384 = false;
    bool field_385 = false;
    bool field_386 = false;
};
static_assert(sizeof(Unk_23d67f0) == 0x390, "Unk_23d67f0");
PKMN_OFFSET_ASSERT(Unk_23d67f0, field_348, 0x348);
PKMN_OFFSET_ASSERT(Unk_23d67f0, field_368, 0x368);
PKMN_OFFSET_ASSERT(Unk_23d67f0, field_370, 0x370);
PKMN_OFFSET_ASSERT(Unk_23d67f0, field_378, 0x378);
PKMN_OFFSET_ASSERT(Unk_23d67f0, field_37c, 0x37c);
PKMN_OFFSET_ASSERT(Unk_23d67f0, field_380, 0x380);
PKMN_OFFSET_ASSERT(Unk_23d67f0, field_381, 0x381);
PKMN_OFFSET_ASSERT(Unk_23d67f0, field_382, 0x382);
PKMN_OFFSET_ASSERT(Unk_23d67f0, field_383, 0x383);
PKMN_OFFSET_ASSERT(Unk_23d67f0, field_384, 0x384);
PKMN_OFFSET_ASSERT(Unk_23d67f0, field_385, 0x385);
PKMN_OFFSET_ASSERT(Unk_23d67f0, field_386, 0x386);

// Created by 0x7100bd8b70
class Unk_23d55f8 : public Unk_23d4470 {
public:
    using Unk_23d4470::Unk_23d4470;

    const Unk_239a418_Type* vf_type() override;

    u64 field_348 = 0;
};
static_assert(sizeof(Unk_23d55f8) == 0x350, "Unk_23d55f8");
PKMN_OFFSET_ASSERT(Unk_23d55f8, field_348, 0x348);

// Created by 0x7100bd9100
class Unk_23d8950 : public Unk_23d4470 {
public:
    using Unk_23d4470::Unk_23d4470;

    const Unk_239a418_Type* vf_type() override;

    s32 field_348 = -1;
};
static_assert(sizeof(Unk_23d8950) == 0x350, "Unk_23d8950");
PKMN_OFFSET_ASSERT(Unk_23d8950, field_348, 0x348);

// Created by 0x7100bd9210
class Unk_23d56b8 : public Unk_23d4470 {
public:
    using Unk_23d4470::Unk_23d4470;

    const Unk_239a418_Type* vf_type() override;

    u64 field_348 = 0;
    u64 field_350 = 0;
    u64 field_358 = 0;
    u64 field_360 = 0;
    u64 field_368 = 0;
    u64 field_370 = 0;
    u64 field_378 = 0;
    u32 field_380 = 0;
};
static_assert(sizeof(Unk_23d56b8) == 0x390, "Unk_23d56b8");
PKMN_OFFSET_ASSERT(Unk_23d56b8, field_348, 0x348);
PKMN_OFFSET_ASSERT(Unk_23d56b8, field_350, 0x350);
PKMN_OFFSET_ASSERT(Unk_23d56b8, field_358, 0x358);
PKMN_OFFSET_ASSERT(Unk_23d56b8, field_360, 0x360);
PKMN_OFFSET_ASSERT(Unk_23d56b8, field_368, 0x368);
PKMN_OFFSET_ASSERT(Unk_23d56b8, field_370, 0x370);
PKMN_OFFSET_ASSERT(Unk_23d56b8, field_378, 0x378);
PKMN_OFFSET_ASSERT(Unk_23d56b8, field_380, 0x380);

// Created by 0x7100bd9f60
class Unk_23d5778 : public Unk_23d4470 {
public:
    using Unk_23d4470::Unk_23d4470;

    const Unk_239a418_Type* vf_type() override;

    u64 field_348 = 0;
};
static_assert(sizeof(Unk_23d5778) == 0x350, "Unk_23d5778");
PKMN_OFFSET_ASSERT(Unk_23d5778, field_348, 0x348);

// Created by 0x7100bda870
class Unk_23d5838 : public Unk_23d4470 {
public:
    using Unk_23d4470::Unk_23d4470;

    const Unk_239a418_Type* vf_type() override;

    u64 field_348 = 0;
    u64 field_350 = 0;
    u64 field_358 = 0;
};
static_assert(sizeof(Unk_23d5838) == 0x360, "Unk_23d5838");
PKMN_OFFSET_ASSERT(Unk_23d5838, field_348, 0x348);
PKMN_OFFSET_ASSERT(Unk_23d5838, field_350, 0x350);
PKMN_OFFSET_ASSERT(Unk_23d5838, field_358, 0x358);

// Created by 0x7100bdb500
class Unk_23d58f8 : public Unk_23d4470 {
public:
    using Unk_23d4470::Unk_23d4470;

    const Unk_239a418_Type* vf_type() override;

    u64 field_348 = 0;
};
static_assert(sizeof(Unk_23d58f8) == 0x350, "Unk_23d58f8");
PKMN_OFFSET_ASSERT(Unk_23d58f8, field_348, 0x348);

// Created by 0x7100bdbe10
class Unk_23d59b8 : public Unk_23d4470 {
public:
    using Unk_23d4470::Unk_23d4470;

    const Unk_239a418_Type* vf_type() override;

    u64 field_348 = 0;
    u8 field_350 = 0;
};
static_assert(sizeof(Unk_23d59b8) == 0x360, "Unk_23d59b8");
PKMN_OFFSET_ASSERT(Unk_23d59b8, field_348, 0x348);
PKMN_OFFSET_ASSERT(Unk_23d59b8, field_350, 0x350);

// Created by 0x7100bdc7d0
class Unk_23d5a78 : public Unk_23d4470 {
public:
    using Unk_23d4470::Unk_23d4470;

    const Unk_239a418_Type* vf_type() override;

    u64 field_348 = 0;
};
static_assert(sizeof(Unk_23d5a78) == 0x350, "Unk_23d5a78");
PKMN_OFFSET_ASSERT(Unk_23d5a78, field_348, 0x348);

// Created by 0x7100bdd0e0
class Unk_23d5b38 : public Unk_23d4470 {
public:
    using Unk_23d4470::Unk_23d4470;

    const Unk_239a418_Type* vf_type() override;

    u8 field_348 = 0;
};
static_assert(sizeof(Unk_23d5b38) == 0x350, "Unk_23d5b38");
PKMN_OFFSET_ASSERT(Unk_23d5b38, field_348, 0x348);

// Created by 0x7100bdd630
class Unk_23d5bf8 : public Unk_23d4470 {
public:
    using Unk_23d4470::Unk_23d4470;

    const Unk_239a418_Type* vf_type() override;

    u8 _348[0x8];
    float32x4_t field_350 = {1.0f, 1.0f, 1.0f, 0.0f};
    u64 field_360 = 0;
    u64 field_368 = 0;
    u64 field_370 = 0;
    u64 field_378 = 0;
    u64 field_380 = 0;
    u64 field_388 = 0;
    u16 field_390 = 0;
};
static_assert(sizeof(Unk_23d5bf8) == 0x3a0, "Unk_23d5bf8");
PKMN_OFFSET_ASSERT(Unk_23d5bf8, field_350, 0x350);
PKMN_OFFSET_ASSERT(Unk_23d5bf8, field_360, 0x360);
PKMN_OFFSET_ASSERT(Unk_23d5bf8, field_368, 0x368);
PKMN_OFFSET_ASSERT(Unk_23d5bf8, field_370, 0x370);
PKMN_OFFSET_ASSERT(Unk_23d5bf8, field_378, 0x378);
PKMN_OFFSET_ASSERT(Unk_23d5bf8, field_380, 0x380);
PKMN_OFFSET_ASSERT(Unk_23d5bf8, field_388, 0x388);
PKMN_OFFSET_ASSERT(Unk_23d5bf8, field_390, 0x390);

// Created by 0x7100bde090
class Unk_23d5cb8 : public Unk_23d4470 {
public:
    using Unk_23d4470::Unk_23d4470;

    const Unk_239a418_Type* vf_type() override;

    s32 field_348 = -1;
};
static_assert(sizeof(Unk_23d5cb8) == 0x350, "Unk_23d5cb8");
PKMN_OFFSET_ASSERT(Unk_23d5cb8, field_348, 0x348);

// Created by 0x7100bdedb0
class Unk_23d5d78 : public Unk_23d4470 {
public:
    using Unk_23d4470::Unk_23d4470;

    const Unk_239a418_Type* vf_type() override;

    u32 field_348 = 0;
};
static_assert(sizeof(Unk_23d5d78) == 0x350, "Unk_23d5d78");
PKMN_OFFSET_ASSERT(Unk_23d5d78, field_348, 0x348);

// Created by 0x7100bdf410
class Unk_23d5e38 : public Unk_23d4470 {
public:
    using Unk_23d4470::Unk_23d4470;

    const Unk_239a418_Type* vf_type() override;

    u64 field_348 = 0xcbf29ce484222645;  // the hash (64-bit FNV-1a) of ""
};
static_assert(sizeof(Unk_23d5e38) == 0x350, "Unk_23d5e38");
PKMN_OFFSET_ASSERT(Unk_23d5e38, field_348, 0x348);

// Created by 0x7100be0ca0
class Unk_23d61f8 : public Unk_23d4470 {
public:
    using Unk_23d4470::Unk_23d4470;

    const Unk_239a418_Type* vf_type() override;

    u32 field_348 = 0;
    u32 field_34c = -1;
};
static_assert(sizeof(Unk_23d61f8) == 0x350, "Unk_23d61f8");
PKMN_OFFSET_ASSERT(Unk_23d61f8, field_348, 0x348);
PKMN_OFFSET_ASSERT(Unk_23d61f8, field_34c, 0x34c);

// Created by 0x7100be14a0
class Unk_23d6378 : public Unk_23d4470 {
public:
    using Unk_23d4470::Unk_23d4470;

    const Unk_239a418_Type* vf_type() override;

    u16 field_348 = 0x101;
};
static_assert(sizeof(Unk_23d6378) == 0x350, "Unk_23d6378");
PKMN_OFFSET_ASSERT(Unk_23d6378, field_348, 0x348);

// Created by 0x7100be2090
class Unk_23d95d0 : public Unk_23d4470 {
public:
    using Unk_23d4470::Unk_23d4470;

    const Unk_239a418_Type* vf_type() override;

    u64 field_348 = 0;
    u8 field_350 = 0;
};
static_assert(sizeof(Unk_23d95d0) == 0x360, "Unk_23d95d0");
PKMN_OFFSET_ASSERT(Unk_23d95d0, field_348, 0x348);
PKMN_OFFSET_ASSERT(Unk_23d95d0, field_350, 0x350);

// Created by 0x7100be21a0
class Unk_23d8a10 : public Unk_c02310 {
public:
    using Unk_c02310::Unk_c02310;

    const Unk_239a418_Type* vf_type() override;

    u32 field_380 = 0;
    u64 field_388 = 0;
};
static_assert(sizeof(Unk_23d8a10) == 0x390, "Unk_23d8a10");
PKMN_OFFSET_ASSERT(Unk_23d8a10, field_380, 0x380);
PKMN_OFFSET_ASSERT(Unk_23d8a10, field_388, 0x388);

// Created by 0x7100be22e0
class Unk_23d7ad8 : public Unk_c02310 {
public:
    using Unk_c02310::Unk_c02310;

    const Unk_239a418_Type* vf_type() override;

    u32 field_380 = 0;
    u64 field_388 = 0;
};
static_assert(sizeof(Unk_23d7ad8) == 0x390, "Unk_23d7ad8");
PKMN_OFFSET_ASSERT(Unk_23d7ad8, field_380, 0x380);
PKMN_OFFSET_ASSERT(Unk_23d7ad8, field_388, 0x388);

// Created by 0x7100be2420
class Unk_23d70f0 : public Unk_23d4470 {
public:
    using Unk_23d4470::Unk_23d4470;

    const Unk_239a418_Type* vf_type() override;

    u8 _348[0x20];
    s32 field_368 = -1;
    u8 _36c[0x4];
    u64 field_370 = 0;
    u64 field_378 = 0;
    u64 field_380 = 0;
    u64 field_388 = 0;
};
static_assert(sizeof(Unk_23d70f0) == 0x390, "Unk_23d70f0");
PKMN_OFFSET_ASSERT(Unk_23d70f0, field_368, 0x368);
PKMN_OFFSET_ASSERT(Unk_23d70f0, field_370, 0x370);
PKMN_OFFSET_ASSERT(Unk_23d70f0, field_378, 0x378);
PKMN_OFFSET_ASSERT(Unk_23d70f0, field_380, 0x380);
PKMN_OFFSET_ASSERT(Unk_23d70f0, field_388, 0x388);

// Created by 0x7100be2640
class Unk_23d6438 : public Unk_23d4470 {
public:
    using Unk_23d4470::Unk_23d4470;

    const Unk_239a418_Type* vf_type() override;

    u64 field_348 = 0;
    u8 _350[0x20];
};
static_assert(sizeof(Unk_23d6438) == 0x370, "Unk_23d6438");
PKMN_OFFSET_ASSERT(Unk_23d6438, field_348, 0x348);

// Created by 0x7100be3b10
class Unk_23d64f8 : public Unk_23d4470 {
public:
    using Unk_23d4470::Unk_23d4470;

    const Unk_239a418_Type* vf_type() override;

    u32 field_348 = 0;
    u8 field_34c = 0;
    u8 _34d[0x13];
};
static_assert(sizeof(Unk_23d64f8) == 0x360, "Unk_23d64f8");
PKMN_OFFSET_ASSERT(Unk_23d64f8, field_348, 0x348);
PKMN_OFFSET_ASSERT(Unk_23d64f8, field_34c, 0x34c);

// Created by 0x7100be4b40
class Unk_23d6eb0 : public Unk_23d4470 {
public:
    using Unk_23d4470::Unk_23d4470;
    const Unk_239a418_Type* vf_type() override;
    u64 field_348 = 0;
    Unk_23f4660_Name field_350;
    Unk_23c4840 field_380;
    u64 field_490 = 0;
    u64 field_498 = 0;
    u32 field_4a0 = 0x7f;
    u8 _4a4[0x2c];
    u32 field_4d0 = 0;
    u8 _4d4[0x1c];
    f32 field_4f0 = 1.0f;
};
static_assert(sizeof(Unk_23d6eb0) == 0x500, "Unk_23d6eb0");
PKMN_OFFSET_ASSERT(Unk_23d6eb0, field_348, 0x348);
PKMN_OFFSET_ASSERT(Unk_23d6eb0, field_350, 0x350);
PKMN_OFFSET_ASSERT(Unk_23d6eb0, field_380, 0x380);
PKMN_OFFSET_ASSERT(Unk_23d6eb0, field_490, 0x490);
PKMN_OFFSET_ASSERT(Unk_23d6eb0, field_498, 0x498);
PKMN_OFFSET_ASSERT(Unk_23d6eb0, field_4a0, 0x4a0);
PKMN_OFFSET_ASSERT(Unk_23d6eb0, field_4d0, 0x4d0);
PKMN_OFFSET_ASSERT(Unk_23d6eb0, field_4f0, 0x4f0);

// Created by 0x7100be4cd0
class Unk_23d8cf0 : public Unk_23d4470 {
public:
    using Unk_23d4470::Unk_23d4470;

    const Unk_239a418_Type* vf_type() override;

    u32 field_348 = 0;
};
static_assert(sizeof(Unk_23d8cf0) == 0x350, "Unk_23d8cf0");
PKMN_OFFSET_ASSERT(Unk_23d8cf0, field_348, 0x348);

// Created by 0x7100bca180
class Unk_23d4530 : public Unk_23d4470 {
public:
    using Unk_23d4470::Unk_23d4470;

    const Unk_239a418_Type* vf_type() override;
};
static_assert(sizeof(Unk_23d4530) == 0x350, "Unk_23d4530");

// A vector (its value: (0, 0, 0, 1)), copied as two words.
struct Unk_23d4770_Vector {
    u64 field_0;
    u64 field_8;
};

// Created by 0x7100bcba80
class Unk_23d4770 : public Unk_23d4470 {
public:
    using Unk_23d4470::Unk_23d4470;

    const Unk_239a418_Type* vf_type() override;

    u32 field_348 = 0;
    u8 _34c[0x24];
    Unk_5e7640_String field_370 = Unk_5e7640_String::Empty();
    u32 field_378 = 0;
    u64 field_380 = 0;
    u64 field_388 = 0;
    u64 field_390 = 0;
    u64 field_398 = 0;
    Unk_23d4770_Vector field_3a0 = Unk_ConstantAs<Unk_23d4770_Vector>(Unk_1f07af0);
    u64 field_3b0 = 0;
};
static_assert(sizeof(Unk_23d4770) == 0x3c0, "Unk_23d4770");
PKMN_OFFSET_ASSERT(Unk_23d4770, field_348, 0x348);
PKMN_OFFSET_ASSERT(Unk_23d4770, field_370, 0x370);
PKMN_OFFSET_ASSERT(Unk_23d4770, field_378, 0x378);
PKMN_OFFSET_ASSERT(Unk_23d4770, field_380, 0x380);
PKMN_OFFSET_ASSERT(Unk_23d4770, field_388, 0x388);
PKMN_OFFSET_ASSERT(Unk_23d4770, field_390, 0x390);
PKMN_OFFSET_ASSERT(Unk_23d4770, field_398, 0x398);
PKMN_OFFSET_ASSERT(Unk_23d4770, field_3a0, 0x3a0);
PKMN_OFFSET_ASSERT(Unk_23d4770, field_3b0, 0x3b0);

// Created by 0x7100bcde40
class Unk_23d49b0 : public Unk_23d4470 {
public:
    using Unk_23d4470::Unk_23d4470;

    const Unk_239a418_Type* vf_type() override;

    u8 _348[0x20];
    Unk_5e7640_String field_368 = Unk_5e7640_String::Empty();
    s32 field_370 = -1;
};
static_assert(sizeof(Unk_23d49b0) == 0x380, "Unk_23d49b0");
PKMN_OFFSET_ASSERT(Unk_23d49b0, field_368, 0x368);
PKMN_OFFSET_ASSERT(Unk_23d49b0, field_370, 0x370);

// Created by 0x7100bce7e0
class Unk_23d4a70 : public Unk_23d4470 {
public:
    using Unk_23d4470::Unk_23d4470;

    const Unk_239a418_Type* vf_type() override;

    u8 _348[0x20];
    Unk_5e7640_String field_368 = Unk_5e7640_String::Empty();
};
static_assert(sizeof(Unk_23d4a70) == 0x370, "Unk_23d4a70");
PKMN_OFFSET_ASSERT(Unk_23d4a70, field_368, 0x368);

// Created by 0x7100bd1340
class Unk_23d4db8 : public Unk_23d4470 {
public:
    using Unk_23d4470::Unk_23d4470;

    const Unk_239a418_Type* vf_type() override;
};
static_assert(sizeof(Unk_23d4db8) == 0x350, "Unk_23d4db8");

// Created by 0x7100bd3090
class Unk_23d9370 : public Unk_23d4470 {
public:
    using Unk_23d4470::Unk_23d4470;

    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23d4470::Unk_GetType());
        return &type;
    }

    const Unk_239a418_Type* vf_type() override;
};
static_assert(sizeof(Unk_23d9370) == 0x350, "Unk_23d9370");

// Unk_236d3d8's shape again (vtables 0x710236d1d8 and 0x710236d308; src/unsorted/Unk_611bd0.h
// has the two with their destructor).
class Unk_236d1d8 {
public:
    virtual void vf0();
    virtual void vf1();

    Unk_239a418_Ref<Unk_239a418> field_8;
    Unk_23d4470_Callable field_10;
    Unk_23d4470_Callable field_90;
};
static_assert(sizeof(Unk_236d1d8) == 0x110, "Unk_236d1d8");

class Unk_236d308 : public Unk_236d1d8 {};

// A record (src/unsorted/Unk_611bd0.h).
struct alignas(16) Unk_611bd0_Fields {
    Unk_611bd0_Fields();  // 0x71005fc550

    u8 _0[0x1f0];
};
struct Unk_611bd0_Record : Unk_611bd0_Fields {};

// Callbacks and a record.
struct Unk_23d7538_Record {
    Unk_236d308 field_0;
    Unk_611bd0_Record field_110;
};
static_assert(sizeof(Unk_23d7538_Record) == 0x300, "Unk_23d7538_Record");

// Created by 0x7100bd6e20
class Unk_23d7538 : public Unk_23d4470 {
public:
    using Unk_23d4470::Unk_23d4470;

    const Unk_239a418_Type* vf_type() override;

    u32 field_348 = 0;
    Unk_23c1480 field_350;
    Unk_23d7538_Record field_460;
    Unk_23d7538_Record field_760;
    Unk_23c1480 field_a60;
    Unk_23c1440 field_b70;
    u64 field_c80 = 0;
};
static_assert(sizeof(Unk_23d7538) == 0xc90, "Unk_23d7538");
PKMN_OFFSET_ASSERT(Unk_23d7538, field_348, 0x348);
PKMN_OFFSET_ASSERT(Unk_23d7538, field_350, 0x350);
PKMN_OFFSET_ASSERT(Unk_23d7538, field_460, 0x460);
PKMN_OFFSET_ASSERT(Unk_23d7538, field_760, 0x760);
PKMN_OFFSET_ASSERT(Unk_23d7538, field_a60, 0xa60);
PKMN_OFFSET_ASSERT(Unk_23d7538, field_b70, 0xb70);
PKMN_OFFSET_ASSERT(Unk_23d7538, field_c80, 0xc80);

// Created by 0x7100bdf830
class Unk_23d5ef8 : public Unk_23d4470 {
public:
    using Unk_23d4470::Unk_23d4470;

    const Unk_239a418_Type* vf_type() override;
};
static_assert(sizeof(Unk_23d5ef8) == 0x350, "Unk_23d5ef8");

// Created by 0x7100bdfe00
class Unk_23d5fb8 : public Unk_23d4470 {
public:
    using Unk_23d4470::Unk_23d4470;

    const Unk_239a418_Type* vf_type() override;
};
static_assert(sizeof(Unk_23d5fb8) == 0x350, "Unk_23d5fb8");

// Created by 0x7100be03d0
class Unk_23d6078 : public Unk_23d4470 {
public:
    using Unk_23d4470::Unk_23d4470;

    const Unk_239a418_Type* vf_type() override;
};
static_assert(sizeof(Unk_23d6078) == 0x350, "Unk_23d6078");

// Created by 0x7100be09d0
class Unk_23d6138 : public Unk_23d4470 {
public:
    using Unk_23d4470::Unk_23d4470;

    const Unk_239a418_Type* vf_type() override;
};
static_assert(sizeof(Unk_23d6138) == 0x350, "Unk_23d6138");

// Created by 0x7100be11b0
class Unk_23d62b8 : public Unk_23d4470 {
public:
    using Unk_23d4470::Unk_23d4470;

    const Unk_239a418_Type* vf_type() override;
};
static_assert(sizeof(Unk_23d62b8) == 0x350, "Unk_23d62b8");

// Created by 0x7100be2540
class Unk_23d6df0 : public Unk_23d4470 {
public:
    using Unk_23d4470::Unk_23d4470;

    const Unk_239a418_Type* vf_type() override;

    u32 field_348 = 0;
    u32 field_34c = 0;
    u8 _350[0x20];
    Unk_5e7640_String field_370 = Unk_5e7640_String::Empty();
    u32 field_378 = 0;
    bool field_37c = false;
    u8 _37d[0x23];
    bool field_3a0 = false;
    u32 field_3a4 = 0;
    bool field_3a8 = false;
    u8 _3a9[0x17];
    bool field_3c0 = false;
    u32 field_3c4 = 0;
    u8 _3c8[0x48];
    u32 field_410 = 0;
    u64 field_418 = 0;
    u32 field_420 = 0;
};
static_assert(sizeof(Unk_23d6df0) == 0x430, "Unk_23d6df0");
PKMN_OFFSET_ASSERT(Unk_23d6df0, field_348, 0x348);
PKMN_OFFSET_ASSERT(Unk_23d6df0, field_34c, 0x34c);
PKMN_OFFSET_ASSERT(Unk_23d6df0, field_370, 0x370);
PKMN_OFFSET_ASSERT(Unk_23d6df0, field_378, 0x378);
PKMN_OFFSET_ASSERT(Unk_23d6df0, field_37c, 0x37c);
PKMN_OFFSET_ASSERT(Unk_23d6df0, field_3a0, 0x3a0);
PKMN_OFFSET_ASSERT(Unk_23d6df0, field_3a4, 0x3a4);
PKMN_OFFSET_ASSERT(Unk_23d6df0, field_3a8, 0x3a8);
PKMN_OFFSET_ASSERT(Unk_23d6df0, field_3c0, 0x3c0);
PKMN_OFFSET_ASSERT(Unk_23d6df0, field_3c4, 0x3c4);
PKMN_OFFSET_ASSERT(Unk_23d6df0, field_410, 0x410);
PKMN_OFFSET_ASSERT(Unk_23d6df0, field_418, 0x418);
PKMN_OFFSET_ASSERT(Unk_23d6df0, field_420, 0x420);

// Created by 0x7100be4de0
class Unk_23d65b8 : public Unk_23d4470 {
public:
    using Unk_23d4470::Unk_23d4470;

    const Unk_239a418_Type* vf_type() override;
};
static_assert(sizeof(Unk_23d65b8) == 0x350, "Unk_23d65b8");

struct Unk_bc80f0 {
    bool field_0;
};
extern template Unk_bc80f0& Unk_2771620_AlignedMap<s32, Unk_bc80f0, 4>::operator[](const s32&);

class Unk_27771c8 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_27771d8::Unk_GetType());
        return &type;
    }
};
template <typename>
struct Unk_59bee0_Tag {};
template <class T>
T* Unk_59bee0(Unk_27771c8*, const Unk_59bee0_Tag<T>&);
void Unk_5d99d0(Unk_239a418*, const Unk_239a418_Ref<Unk_23c1b18>&);

// What the stage's maps at +0xa0 and +0xf8 hold (their __rehashes are 0x7100bc6eb0 and
// 0x7100bc7280).
class Unk_bc6eb0 : public Unk_27771c8 {};
class Unk_bc7280 : public Unk_239a418 {};
extern template Unk_23c1a68* Unk_New::Create<Unk_23c1a68>(Unk_239a418_Allocator*);

// The stage: what the owner's commands read their fields from is its field_98.
class Unk_bc27d0_Source : public Unk_239a418 {
public:
    u8 _60[0x90 - 0x60];
    Unk_239a418_Allocator* field_90;
    u64 field_98;
    Unk_2771620_Map<s32, Unk_239a418_Ref<Unk_bc6eb0>> field_a0;
    u8 _c8[0xf8 - 0xa0 - sizeof(Unk_2771620_Map<s32, Unk_239a418_Ref<Unk_bc6eb0>>)];
    Unk_2771620_Map<s32, Unk_239a418_Ref<Unk_bc7280>> field_f8;
    u8 _120[0x598 - 0xf8 - sizeof(Unk_2771620_Map<s32, Unk_239a418_Ref<Unk_bc7280>>)];
    Unk_239a418_Ref<Unk_239a418_Handle> field_598[20];
    u8 _638[0x700 - 0x638];
    bool field_700;
    float32x4_t field_710;
    s32 field_720;
};
PKMN_OFFSET_ASSERT(Unk_bc27d0_Source, field_700, 0x700);
PKMN_OFFSET_ASSERT(Unk_bc27d0_Source, field_710, 0x710);
PKMN_OFFSET_ASSERT(Unk_bc27d0_Source, field_720, 0x720);
PKMN_OFFSET_ASSERT(Unk_bc27d0_Source, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_bc27d0_Source, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_bc27d0_Source, field_f8, 0xf8);
PKMN_OFFSET_ASSERT(Unk_bc27d0_Source, field_598, 0x598);
void Unk_c18300(void* self, void* object);
inline void Unk_Give(Unk_bc27d0_Source* self, Unk_239a418_Ref<Unk_bc6eb0> object) {
    Unk_c18300(self, &object);
}
extern template Unk_23d4298* Unk_New::Create<Unk_23d4298, const u32&>(Unk_239a418_Allocator*,
                                                                      const u32&);

struct Unk_bc1c90_Value {
    s32 field_0;
};
// A command's description, with its fields by their names' hashes.
struct Unk_bc1c90_Desc : Unk_23d4470_Desc {
    s32 Unk_Get(u64 name) const { return field_18->at(name).field_0; }

    Unk_2771620_Map<u64, Unk_bc1c90_Value>* field_18;
    u64 field_20;
};
PKMN_OFFSET_ASSERT(Unk_bc1c90_Desc, field_18, 0x18);
PKMN_SIZE_ASSERT(Unk_bc1c90_Desc, 0x28);

// The demo player.
class Unk_bc27d0_Owner : public Unk_239a418 {
public:
    bool Unk_bc1c90(const Unk_bc1c90_Desc& desc);
    Unk_239a418_Ref<Unk_23d4470> Unk_bc27d0(Unk_239a418_Ref<Unk_239a418_Handle>,
                                            const Unk_23d4470_Desc& desc);

    u8 _60[0x2b8 - 0x60];
    Unk_bc27d0_Source* field_2b8;
    u8 _2c0[8];
    Unk_2771620_AlignedMap<s32, Unk_bc80f0, 4> field_2c8;
    u8 _2f0[0x330 - 0x2c8 - sizeof(Unk_2771620_AlignedMap<s32, Unk_bc80f0, 4>)];
    bool field_330;
};
PKMN_OFFSET_ASSERT(Unk_bc27d0_Owner, field_2b8, 0x2b8);
PKMN_OFFSET_ASSERT(Unk_bc27d0_Owner, field_2c8, 0x2c8);
PKMN_OFFSET_ASSERT(Unk_bc27d0_Owner, field_330, 0x330);
void Unk_bc4b30(Unk_bc27d0_Owner* self, Unk_23d4298* part, Unk_239a418_Ref<Unk_23d4470> command);
void Unk_bc4dd0(Unk_bc27d0_Owner* self, Unk_bc1c90_Desc desc, Unk_239a418_Ref<Unk_23d4470> command);

template <class T>
inline T& Unk_Lvalue(T&& value) {
    return value;
}
inline bool Unk_IsGone(const Unk_239a418_Ref<Unk_239a418_Handle>& weak) {
    return weak.m_ptr == nullptr || weak.m_ptr->field_54.load() == 0;
}

// Makes a part with room for `capacity` commands and gives it to the object.
inline Unk_23d4298* Unk_MakePart(Unk_239a418* object, const u32& capacity) {
    Unk_23d4298* part = Unk_New().Create<Unk_23d4298>(object->field_8, capacity);
    Unk_239a418_Ref<Unk_23c1b18> held(part);
    Unk_5d99d0(object, Unk_239a418_Ref<Unk_23c1b18>(std::move(held)));
    return part;
}

// 0x7100bc17c0: runs a command from its description: makes the object it's for if the stage
// hasn't one yet, then the command, and adds that to the object's list.
void Unk_bc17c0(u64 a0, u64, u64 a2, u32) {
    Unk_bc27d0_Owner* self = reinterpret_cast<Unk_bc27d0_Owner*>(a0);
    const Unk_bc1c90_Desc& desc = *reinterpret_cast<const Unk_bc1c90_Desc*>(a2);
    if (!self->Unk_bc1c90(desc))
        return;
    Unk_bc27d0_Source* stage = self->field_2b8;
    const s32& key = reinterpret_cast<const s32&>(desc.field_10);
    if (stage->field_a0.find(key) == stage->field_a0.end()) {
        if (key < 20 && self->field_330) {
            if (Unk_IsGone(self->field_2b8->field_598[key]))
                return;
            Unk_239a418_Handle* handle = self->field_2b8->field_598[key].m_ptr;
            self->field_2b8->field_a0[key] =
                handle != nullptr ? Unk_Lock<Unk_bc6eb0>(handle) : Unk_239a418_Ref<Unk_bc6eb0>();
        } else {
            Unk_239a418_Ref<Unk_bc6eb0> object(reinterpret_cast<Unk_bc6eb0*>(
                Unk_New().Create<Unk_23c1a68>(self->field_2b8->field_90)));
            self->field_2b8->field_a0[key] = std::move(object);
            Unk_Give(self->field_2b8,
                     Unk_239a418_Ref<Unk_bc6eb0>(self->field_2b8->field_a0[key].m_ptr));
        }
        Unk_bc6eb0* object = self->field_2b8->field_a0[key].m_ptr;
        Unk_23d4298* part = Unk_MakePart(object, 0x19);
        self->field_2b8->field_f8[key].m_ptr = reinterpret_cast<Unk_bc7280*>(part);
    }
    Unk_23d4298* part = Unk_59bee0<Unk_23d4298>(
        reinterpret_cast<Unk_27771c8*>(self->field_2b8->field_a0[key].m_ptr), {});
    Unk_239a418_Ref<Unk_23d4470> command = self->Unk_bc27d0(
        Unk_239a418_Ref<Unk_239a418_Handle>(std::move(Unk_Lvalue(self->vf2()))), desc);
    Unk_bc4b30(self, part, command);
    Unk_bc4dd0(self, desc, Unk_239a418_Ref<Unk_23d4470>(command.m_ptr));
}

inline bool Unk_IsOn(Unk_bc27d0_Owner* self, const s32& flag) {
    if (self->field_2c8.find(flag) == self->field_2c8.end() && flag < 2000)
        return false;
    return self->field_2c8[flag].field_0;
}

// 0x7100bc1c90: whether the four flags the description names are on.
bool Unk_bc27d0_Owner::Unk_bc1c90(const Unk_bc1c90_Desc& desc) {
    s32 flags[4] = {};
    flags[0] = desc.Unk_Get(0xb4642176e7fe47f5);
    flags[1] = desc.Unk_Get(0x594a94886f7f651d);
    flags[2] = desc.Unk_Get(0xdd6f3eaad6c1c49f);
    flags[3] = desc.Unk_Get(0x1bf997af3ad6bee5);
    for (s32 i = 0; i < 4; ++i) {
        if (!Unk_IsOn(this, flags[i]))
            return false;
    }
    return true;
}

// Makes a T and has it read its fields. Static: each is called once, so all of them are
// inlined, also the one for Unk_23d6df0, whose Creator is inlined too.
template <class T>
static Unk_239a418_Ref<T> Unk_Make(Unk_bc27d0_Owner* self, const Unk_23d4470_Desc& desc) {
    Unk_239a418_Ref<T> command(
        Unk_bc27d0_Creator<T>()(self->field_8, self->field_2b8->vf2(), desc));
    command.m_ptr->vf7(self->field_2b8->field_98, desc);
    return command;
}

// A reference to a command, taken over as one to its base.
template <class T>
inline Unk_239a418_Ref<Unk_23d4470> Unk_Taken(Unk_239a418_Ref<T>&& command) {
    Unk_239a418_Ref<Unk_23d4470> taken;
    taken.m_ptr = command.Release();
    return taken;
}

// 0x7100bc27d0: makes the command a description asks for, and has it read its fields. Its
// first argument isn't used. The Creators are emitted in the order of the cases, which is
// theirs here.
Unk_239a418_Ref<Unk_23d4470> Unk_bc27d0_Owner::Unk_bc27d0(Unk_239a418_Ref<Unk_239a418_Handle>,
                                                          const Unk_23d4470_Desc& desc) {
    switch (desc.field_0) {
        case 0xd72313dcea8f6312:
            return Unk_Taken(Unk_Make<Unk_23d6a30>(this, desc));  // 0x7100bc8af0
        case 0xe1d36aa725f23d19:
            return Unk_Taken(Unk_Make<Unk_23d7e00>(this, desc));  // 0x7100bc8cb0
        case 0x1e19569da7eac823:
            return Unk_Taken(Unk_Make<Unk_23d8e98>(this, desc));  // 0x7100bc8de0
        case 0xbd3efb2fda3b8a06:
            return Unk_Taken(Unk_Make<Unk_23d8db0>(this, desc));  // 0x7100bc8f40
        case 0xeda37dbadd952c54:
            return Unk_Taken(Unk_Make<Unk_23d9048>(this, desc));  // 0x7100bc9080
        case 0x4c285f103793b30b:
            return Unk_Taken(Unk_Make<Unk_23d7360>(this, desc));  // 0x7100bc9230
        case 0xf78744ce3ad97ce0:
            return Unk_Taken(Unk_Make<Unk_23d87b8>(this, desc));  // 0x7100bc9460
        case 0xe7375b751ceca83b:
            return Unk_Taken(Unk_Make<Unk_23d8278>(this, desc));  // 0x7100bc9620
        case 0x54bad945bc6b9693:
            return Unk_Taken(Unk_Make<Unk_23d84b8>(this, desc));  // 0x7100bc9730
        case 0x940c3add5239b478:
            return Unk_Taken(Unk_Make<Unk_23d86f8>(this, desc));  // 0x7100bc9840
        case 0x8df9e5a8df0e4706:
            return Unk_Taken(Unk_Make<Unk_23d8638>(this, desc));  // 0x7100bc9950
        case 0xca73cce351a9e728:
            return Unk_Taken(Unk_Make<Unk_23d43b0>(this, desc));  // 0x7100bc9a60
        case 0x406c6c7dbb649ae8:
            return Unk_Taken(Unk_Make<Unk_23d7030>(this, desc));  // 0x7100bca070
        case 0xc8d0c9aa1964af06:
            return Unk_Taken(Unk_Make<Unk_23d4530>(this, desc));  // 0x7100bca180
        case 0x81a7916cbc68a487:
            return Unk_Taken(Unk_Make<Unk_23d45f0>(this, desc));  // 0x7100bcaaa0
        case 0x67b8cdd06d2ec6c1:
            return Unk_Taken(Unk_Make<Unk_23d6728>(this, desc));  // 0x7100bcb1c0
        case 0x2c19f3517dbe93ee:
            return Unk_Taken(Unk_Make<Unk_23d46b0>(this, desc));  // 0x7100bcb2e0
        case 0xe3079b3941e544c2:
            return Unk_Taken(Unk_Make<Unk_23d8338>(this, desc));  // 0x7100bcb970
        case 0xe71175ff88181673:
            return Unk_Taken(Unk_Make<Unk_23d4770>(this, desc));  // 0x7100bcba80
        case 0x1bd045d7cbfc5e99:
            return Unk_Taken(Unk_Make<Unk_23d4830>(this, desc));  // 0x7100bcd170
        case 0x97c348bde47b233c:
            return Unk_Taken(Unk_Make<Unk_23d48f0>(this, desc));  // 0x7100bcd730
        case 0x58b1c312546f66f2:
            return Unk_Taken(Unk_Make<Unk_23d49b0>(this, desc));  // 0x7100bcde40
        case 0x46ec6a928b00f335:
            return Unk_Taken(Unk_Make<Unk_23d4a70>(this, desc));  // 0x7100bce7e0
        case 0xc22468c436db13f1:
            return Unk_Taken(Unk_Make<Unk_23d83f8>(this, desc));  // 0x7100bcf620
        case 0x4c43b60dce5b0cd0:
            return Unk_Taken(Unk_Make<Unk_23d8578>(this, desc));  // 0x7100bcf740
        case 0x25ce36df9afdb8a4:
            return Unk_Taken(Unk_Make<Unk_23d6af0>(this, desc));  // 0x7100bcf850
        case 0x698e29d2b1ef26f3:
            return Unk_Taken(Unk_Make<Unk_23d94f0>(this, desc));  // 0x7100bcf960
        case 0x2e447ecb1d577f6e:
            return Unk_Taken(Unk_Make<Unk_23d4b50>(this, desc));  // 0x7100bcfb80
        case 0x165f3588ba95ea07:
            return Unk_Taken(Unk_Make<Unk_23d7778>(this, desc));  // 0x7100bd05a0
        case 0xdb1015efce318ac7:
            return Unk_Taken(Unk_Make<Unk_23d4c38>(this, desc));  // 0x7100bd0770
        case 0x80bcb397ffc8d8b6:
            return Unk_Taken(Unk_Make<Unk_23d6bb0>(this, desc));  // 0x7100bd0a30
        case 0xaf8d93f685c2ff1c:
            return Unk_Taken(Unk_Make<Unk_23d8038>(this, desc));  // 0x7100bd0bb0
        case 0x5c4b5703041308a9:
            return Unk_Taken(Unk_Make<Unk_23d4cf8>(this, desc));  // 0x7100bd0d30
        case 0xee8dec500dbf01f7:
            return Unk_Taken(Unk_Make<Unk_23d72a0>(this, desc));  // 0x7100bd11b0
        case 0xc33710a726f7afbf:
            return Unk_Taken(Unk_Make<Unk_23d4db8>(this, desc));  // 0x7100bd1340
        case 0x590026590767b61c:
            return Unk_Taken(Unk_Make<Unk_23d4e78>(this, desc));  // 0x7100bd1750
        case 0xb4698fe816d88aa1:
            return Unk_Taken(Unk_Make<Unk_23d4f38>(this, desc));  // 0x7100bd1db0
        case 0x59d1161f0bed3107:
            return Unk_Taken(Unk_Make<Unk_23d6c70>(this, desc));  // 0x7100bd24a0
        case 0x1e15848319bb2d97:
            return Unk_Taken(Unk_Make<Unk_23d81b8>(this, desc));  // 0x7100bd2630
        case 0xbe363c94505edaa8:
            return Unk_Taken(Unk_Make<Unk_23d68b0>(this, desc));  // 0x7100bd2740
        case 0x5dbb8f8182496856:
            return Unk_Taken(Unk_Make<Unk_23d9130>(this, desc));  // 0x7100bd2850
        case 0xa4d50d3f564accde:
            return Unk_Taken(Unk_Make<Unk_23d71e0>(this, desc));  // 0x7100bd2960
        case 0x4a49e6dd6a9d5e7e:
            return Unk_Taken(Unk_Make<Unk_23d7950>(this, desc));  // 0x7100bd2aa0
        case 0x2a371c45d0149a54:
            return Unk_Taken(Unk_Make<Unk_23d7a10>(this, desc));  // 0x7100bd2be0
        case 0x4e371497b954f55c:
            return Unk_Taken(Unk_Make<Unk_23d8f80>(this, desc));  // 0x7100bd2d00
        case 0x151ed45e6dc9d7ea:
            return Unk_Taken(Unk_Make<Unk_23d7f78>(this, desc));  // 0x7100bd2e40
        case 0x218e2a14a790d265:
            return Unk_Taken(Unk_Make<Unk_23d9430>(this, desc));  // 0x7100bd2f80
        case 0x2d4f4bc40511b560:
            return Unk_Taken(Unk_Make<Unk_23d9370>(this, desc));  // 0x7100bd3090
        case 0x812bcf8124b7f398:
            return Unk_Taken(Unk_Make<Unk_23d92b0>(this, desc));  // 0x7100bd31a0
        case 0x81ac52b1aeae76be:
            return Unk_Taken(Unk_Make<Unk_23d4ff8>(this, desc));  // 0x7100bd32d0
        case 0x2a951fbbd0ca650f:
            return Unk_Taken(Unk_Make<Unk_23d50b8>(this, desc));  // 0x7100bd3620
        case 0xd4db6fac083ca701:
            return Unk_Taken(Unk_Make<Unk_23d5178>(this, desc));  // 0x7100bd4c40
        case 0xfdcc6c1e02af3569:
            return Unk_Taken(Unk_Make<Unk_23d5238>(this, desc));  // 0x7100bd5f50
        case 0x41867b579e0940a7:
            return Unk_Taken(Unk_Make<Unk_23d91f0>(this, desc));  // 0x7100bd6550
        case 0xac2b2345046ff628:
            return Unk_Taken(Unk_Make<Unk_23d80f8>(this, desc));  // 0x7100bd66c0
        case 0xa4cc032d75d8a0e5:
            return Unk_Taken(Unk_Make<Unk_23d6d30>(this, desc));  // 0x7100bd6830
        case 0xbba17002b6fff8ff:
            return Unk_Taken(Unk_Make<Unk_23d6970>(this, desc));  // 0x7100bd6960
        case 0x792eff5ea8d6c7ef:
            return Unk_Taken(Unk_Make<Unk_23d75f8>(this, desc));  // 0x7100bd6aa0
        case 0x19826616f9fb0f17:
            return Unk_Taken(Unk_Make<Unk_23d6f70>(this, desc));  // 0x7100bd6bd0
        case 0xaa588f0b5c1295e2:
            return Unk_Taken(Unk_Make<Unk_23d76b8>(this, desc));  // 0x7100bd6d00
        case 0xee85d96d2789708a:
            return Unk_Taken(Unk_Make<Unk_23d7538>(this, desc));  // 0x7100bd6e20
        case 0xcb36f4dbca0de5e7:
            return Unk_Taken(Unk_Make<Unk_23d52f8>(this, desc));  // 0x7100bd7030
        case 0xb200ecc99ba75b2d:
            return Unk_Taken(Unk_Make<Unk_23d53b8>(this, desc));  // 0x7100bd77a0
        case 0x0c9f9a465e724a2c:
            return Unk_Taken(Unk_Make<Unk_23d5478>(this, desc));  // 0x7100bd7cc0
        case 0xf63d9515ae6a72de:
            return Unk_Taken(Unk_Make<Unk_23d5538>(this, desc));  // 0x7100bd8320
        case 0xb40d47fe95cf9e80:
            return Unk_Taken(Unk_Make<Unk_23d67f0>(this, desc));  // 0x7100bd8a40
        case 0x331db44e63027d34:
            return Unk_Taken(Unk_Make<Unk_23d55f8>(this, desc));  // 0x7100bd8b70
        case 0xccafa23cf0d50718:
            return Unk_Taken(Unk_Make<Unk_23d8950>(this, desc));  // 0x7100bd9100
        case 0xa0ead94811e29d1c:
            return Unk_Taken(Unk_Make<Unk_23d56b8>(this, desc));  // 0x7100bd9210
        case 0x6c41b58beecf21a6:
            return Unk_Taken(Unk_Make<Unk_23d5778>(this, desc));  // 0x7100bd9f60
        case 0x587f190fdef46deb:
            return Unk_Taken(Unk_Make<Unk_23d5838>(this, desc));  // 0x7100bda870
        case 0xff507c4693926d21:
            return Unk_Taken(Unk_Make<Unk_23d58f8>(this, desc));  // 0x7100bdb500
        case 0xeccade695441cfdb:
            return Unk_Taken(Unk_Make<Unk_23d59b8>(this, desc));  // 0x7100bdbe10
        case 0x9b76492f3bf75c09:
            return Unk_Taken(Unk_Make<Unk_23d5a78>(this, desc));  // 0x7100bdc7d0
        case 0xc519c3b2a5fdf11e:
            return Unk_Taken(Unk_Make<Unk_23d5b38>(this, desc));  // 0x7100bdd0e0
        case 0x203ecec113ba045d:
            return Unk_Taken(Unk_Make<Unk_23d5bf8>(this, desc));  // 0x7100bdd630
        case 0x437885422d5d125e:
            return Unk_Taken(Unk_Make<Unk_23d5cb8>(this, desc));  // 0x7100bde090
        case 0xf27b4f13c1a15675:
            return Unk_Taken(Unk_Make<Unk_23d5d78>(this, desc));  // 0x7100bdedb0
        case 0xe18a78dd31758c74:
            return Unk_Taken(Unk_Make<Unk_23d5e38>(this, desc));  // 0x7100bdf410
        case 0x31dbb046f173da3e:
            return Unk_Taken(Unk_Make<Unk_23d5ef8>(this, desc));  // 0x7100bdf830
        case 0x6b64308c63a10f95:
            return Unk_Taken(Unk_Make<Unk_23d5fb8>(this, desc));  // 0x7100bdfe00
        case 0x7b1090484f0bc45a:
            return Unk_Taken(Unk_Make<Unk_23d6078>(this, desc));  // 0x7100be03d0
        case 0xe4b48c00d0e09eac:
            return Unk_Taken(Unk_Make<Unk_23d6138>(this, desc));  // 0x7100be09d0
        case 0x4ffdd33c6628f5f9:
            return Unk_Taken(Unk_Make<Unk_23d61f8>(this, desc));  // 0x7100be0ca0
        case 0x8c35259171a23a9b:
            return Unk_Taken(Unk_Make<Unk_23d62b8>(this, desc));  // 0x7100be11b0
        case 0xd91b91f75db88a6b:
            return Unk_Taken(Unk_Make<Unk_23d6378>(this, desc));  // 0x7100be14a0
        case 0x476fa46bb2fc99a9:
            return Unk_Taken(Unk_Make<Unk_23d95d0>(this, desc));  // 0x7100be2090
        case 0x98cd6c2acb959f69:
            return Unk_Taken(Unk_Make<Unk_23d8a10>(this, desc));  // 0x7100be21a0
        case 0x6c9815b2487063ef:
            return Unk_Taken(Unk_Make<Unk_23d7ad8>(this, desc));  // 0x7100be22e0
        case 0xd1ee7dd2bf2bd45e:
            return Unk_Taken(Unk_Make<Unk_23d70f0>(this, desc));  // 0x7100be2420
        case 0x4233553c1bfb4cc7:
            return Unk_Taken(Unk_Make<Unk_23d6df0>(this, desc));  // 0x7100be2540
        case 0x556245300151680b:
            return Unk_Taken(Unk_Make<Unk_23d6438>(this, desc));  // 0x7100be2640
        case 0xb292f78b52fa24d3:
            return Unk_Taken(Unk_Make<Unk_23d64f8>(this, desc));  // 0x7100be3b10
        case 0x73d594b9ae139a56:
            return Unk_Taken(Unk_Make<Unk_23d6eb0>(this, desc));  // 0x7100be4b40
        case 0x19e64c4c6bd0d0cc:
            return Unk_Taken(Unk_Make<Unk_23d8cf0>(this, desc));  // 0x7100be4cd0
        case 0xb65f518b3debf713:
            return Unk_Taken(Unk_Make<Unk_23d65b8>(this, desc));  // 0x7100be4de0
        default:
            return Unk_Make<Unk_23d4470>(this, desc);
    }
}

// Whether a command's type is T's or one derived from it.
template <class T>
inline bool Unk_IsA(Unk_239a498& command) {
    const Unk_239a418_Type* type = command.vf_type();
    const Unk_239a418_Type* kind = T::Unk_GetType();
    for (; type != nullptr; type = type->field_0)
        if (type == kind)
            return true;
    return false;
}

template <class T>
inline T* Unk_As(Unk_239a498& command) {
    const Unk_239a418_Type* type = command.vf_type();
    const Unk_239a418_Type* kind = T::Unk_GetType();
    for (; type != nullptr; type = type->field_0)
        if (type == kind)
            return reinterpret_cast<T*>(reinterpret_cast<u64>(&command) - 0x50);
    return nullptr;
}

// 0x7100bc4dd0: the last command of its kind up to this one's time sets the stage's vector,
// or takes it back.
void Unk_bc4dd0(Unk_bc27d0_Owner* self,
                Unk_bc1c90_Desc desc,
                Unk_239a418_Ref<Unk_23d4470> command) {
    if (Unk_IsA<Unk_23d9430>(*command.m_ptr)) {
        Unk_23d9430* set = Unk_As<Unk_23d9430>(*command.m_ptr);
        if (self->field_2b8->field_720 > static_cast<s32>(desc.field_c))
            return;
        self->field_2b8->field_700 = true;
        self->field_2b8->field_710 = set->field_360;
        self->field_2b8->field_720 = desc.field_c;
    } else if (Unk_IsA<Unk_23d9370>(*command.m_ptr)) {
        if (self->field_2b8->field_720 >= static_cast<s32>(desc.field_c))
            return;
        self->field_2b8->field_700 = false;
        memset(&self->field_2b8->field_710, 0, sizeof(float32x4_t));
        self->field_2b8->field_720 = -1;
    }
}
