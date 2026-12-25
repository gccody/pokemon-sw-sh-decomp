#pragma once
// An abstract class on Unk_23f4660 (src/unsorted/Unk_23f4660.h), vtable
// 0x71023f6328, 19 slots (vf18 is pure, so its D0 and the D0 thunks are
// traps): two references, an object it owns, two flags and an Unk_236d3f8,
// 0x6f8 bytes (its data ends at 0x6f1: a derived class puts a u32 at 0x6f4).
// 6 classes derive from it without a destructor of their own: their D2 is
// this one, their D0s and thunks tail-call it (the family's operator delete
// is empty). Their constructors allocate 0x700 bytes with alignment 0x10.
// Its destructor is inline (vf_type is its key function): those D0s and
// thunks still tail-call it, and Unk_23ca420's D2 (0x7100ae3d20, btl_spot)
// has all of it inlined.
// Placeholder names: rename once the classes are known.
#include <memory>

#include "unsorted/Unk_23f4660.h"

// The objects Unk_236d3f8 owns: destroyed through their virtual destructors.
class Unk_236d3f8_Owned {
public:
    virtual ~Unk_236d3f8_Owned();
};

// A member of Unk_23f6328 (vtable 0x710236d3f8), 0xe8 bytes, constructed by
// 0x7100ea46c0: three objects it owns, freed through an allocator. Its
// destructor is inline: its D2 (0x7100008090) and D0 (0x71000081d0, global
// operator delete) are emitted with its vtable wherever it's destroyed.
class Unk_236d3f8 {
public:
    Unk_236d3f8();
    virtual ~Unk_236d3f8() {}

    u64 field_8;
    u64 field_10;
    u64 field_18;
    std::unique_ptr<Unk_236d3f8_Owned, Unk_23f4660_Deleter> field_20;
    std::unique_ptr<Unk_236d3f8_Owned, Unk_23f4660_Deleter> field_40;
    std::unique_ptr<Unk_236d3f8_Owned, Unk_23f4660_Deleter> field_60;
    u64 field_80;
    u64 field_88;
    u64 field_90;
    u64 field_98;
    u64 field_a0;
    u64 field_a8;
    u64 field_b0;
    u64 field_b8;
    u64 field_c0;
    u64 field_c8;
    u64 field_d0;
    u64 field_d8;
    u32 field_e0;
};
static_assert(sizeof(Unk_236d3f8) == 0xe8, "Unk_236d3f8");
static_assert(__builtin_offsetof(Unk_236d3f8, field_20) == 0x20, "Unk_236d3f8::field_20");
static_assert(__builtin_offsetof(Unk_236d3f8, field_80) == 0x80, "Unk_236d3f8::field_80");

// The object Unk_23f6328 owns: destroyed through its virtual destructor.
class Unk_23f6328_5e0 {
public:
    virtual ~Unk_23f6328_5e0();
};

struct Unk_eb8930_Params;

// The messages of a view's slot 17 (two, and five words): what it copies
// on as one struct.
struct Unk_eb8ec0_Messages {
    Unk_239a418* field_0;
    Unk_239a418* field_8;
    u64 field_10;
    u64 field_18;
    u64 field_20;
    u64 field_28;
    u64 field_30;
};
static_assert(sizeof(Unk_eb8ec0_Messages) == 0x38, "Unk_eb8ec0_Messages");

// What a view's slot 17 shows with Unk_eb8930_Params (contents/common/
// framework.h), 0x40 bytes: the messages and three values it copies on.
struct Unk_eb8ec0_Params {
    Unk_eb8ec0_Messages field_0 = {};
    bool field_38 = true;
    u16 field_3a = 0xffff;
    u16 field_3c = 0;
};
static_assert(sizeof(Unk_eb8ec0_Params) == 0x40, "Unk_eb8ec0_Params");
PKMN_OFFSET_ASSERT(Unk_eb8ec0_Params, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_eb8ec0_Params, field_3c, 0x3c);

class Unk_23f6328 : public Unk_23f4660 {
public:
    // Its type, whose parent is Unk_23f4660's (inlined: 0x7100eb84a0 has four
    // guarded statics). Too big to be inlined into vf_type: vf_type, its
    // thunks and the derived classes' getters call it.
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23f4660::Unk_GetType());
        return &type;
    }

    ~Unk_23f6328() override {}
    const Unk_239a418_Type* vf_type() override;
    void vf8() override;
    u32 vf9() override;
    void vf13() override;
    bool vf16() override;
    virtual void vf17(const Unk_eb8930_Params&, const Unk_eb8ec0_Params&);
    virtual u32 vf18() = 0;

    Unk_239a418_Ref<Unk_239a418> field_5d0;
    Unk_239a418_Ref<Unk_239a418> field_5d8;
    std::unique_ptr<Unk_23f6328_5e0, Unk_23f4660_Deleter> field_5e0;
    u8 field_600;
    u8 field_601;
    Unk_236d3f8 field_608;
    u8 field_6f0;
};
static_assert(sizeof(Unk_23f6328) == 0x6f8, "Unk_23f6328");
static_assert(__builtin_offsetof(Unk_23f6328, field_5d0) == 0x5d0, "Unk_23f6328::field_5d0");
static_assert(__builtin_offsetof(Unk_23f6328, field_5e0) == 0x5e0, "Unk_23f6328::field_5e0");
static_assert(__builtin_offsetof(Unk_23f6328, field_600) == 0x600, "Unk_23f6328::field_600");
static_assert(__builtin_offsetof(Unk_23f6328, field_608) == 0x608, "Unk_23f6328::field_608");
static_assert(__builtin_offsetof(Unk_23f6328, field_6f0) == 0x6f0, "Unk_23f6328::field_6f0");
