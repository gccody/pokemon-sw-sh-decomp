// Scope: common
//
// Makers of the arrays of steps of three sequences, 0x71008eed60, 0x7100928ed0 and 0x7100934a30:
// the memory comes from the owner's allocator, and the array keeps what frees it. Placeholder
// names: rename once the classes are known.
#include <types.h>
#include <new>

#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_2771620.h"

struct Unk_934a30_Owner {
    u8 _0[0x8];
    Unk_239a418_Allocator* field_8;
    u8 _10[0xf0];
    u8 field_100[0x8];
};
PKMN_OFFSET_ASSERT(Unk_934a30_Owner, field_100, 0x100);
struct Unk_23bf428_Callable {
    u64 field_0 = 0;
    u64 field_8 = 0;
    u64 field_10 = 0;
    u64 field_18 = 0;
    alignas(16) u8 field_20[0x60];
};

class Unk_23bd320_Base {
public:
    explicit Unk_23bd320_Base(Unk_934a30_Owner* owner)
        : field_8(owner), field_10(owner->field_100) {}
    virtual ~Unk_23bd320_Base();
    virtual void vf2();

    Unk_934a30_Owner* field_8;
    void* field_10;
};
PKMN_SIZE_ASSERT(Unk_23bd320_Base, 0x18);
class Unk_23bfea0 : public Unk_23bd320_Base {
public:
    explicit Unk_23bfea0(Unk_934a30_Owner* owner) : Unk_23bd320_Base(owner) {}
    ~Unk_23bfea0() override;

    u64 field_18 = 0;
    u64 field_20[26] = {};
};
static_assert(sizeof(Unk_23bfea0) == 0xf0, "Unk_23bfea0");

class Unk_23bf428 : public Unk_23bd320_Base {
public:
    explicit Unk_23bf428(Unk_934a30_Owner* owner) : Unk_23bd320_Base(owner) {}
    ~Unk_23bf428() override;

    Unk_239a418* field_18 = nullptr;
    Unk_23bf428_Callable field_20;
    u64 field_a0 = 0;
    u16 field_a8[123] = {};
};
static_assert(sizeof(Unk_23bf428) == 0x1a0, "Unk_23bf428");

// An array that knows what frees it, and with which size and alignment.
template <class T>
struct Unk_934a30_Array {
    T* field_0;
    Unk_239a418_Allocator* field_8;
    u64 field_10;
    u64 field_18;
};

template <class T, class Owner>
inline Unk_934a30_Array<T> Unk_MakeArray(Unk_239a418_Allocator* allocator,
                                         u32 count,
                                         Owner* owner) {
    T* items = static_cast<T*>(allocator->vf2(sizeof(T) * count, alignof(T)));
    Unk_2771620_Scope scope(allocator);
    for (u32 i = 0; i < count; ++i)
        new (&items[i]) T(owner);
    return {items, allocator, sizeof(T) * count, alignof(T)};
}

class Unk_23bd320 : public Unk_23bd320_Base {
public:
    explicit Unk_23bd320(Unk_934a30_Owner* owner) : Unk_23bd320_Base(owner) {}
    ~Unk_23bd320() override;

    bool field_18 = true;
    u64 field_20[11] = {};
};
// 0x71008eed60: makes the fourteen steps.
Unk_934a30_Array<Unk_23bd320> Unk_8eed60(void* a0) {
    Unk_934a30_Owner* self = static_cast<Unk_934a30_Owner*>(a0);
    return Unk_MakeArray<Unk_23bd320>(self->field_8, 14, self);
}

// 0x7100928ed0: makes the six steps.
Unk_934a30_Array<Unk_23bf428> Unk_928ed0(void* a0) {
    Unk_934a30_Owner* self = static_cast<Unk_934a30_Owner*>(a0);
    return Unk_MakeArray<Unk_23bf428>(self->field_8, 6, self);
}

// 0x7100934a30: makes the seven steps.
Unk_934a30_Array<Unk_23bfea0> Unk_934a30(void* a0) {
    Unk_934a30_Owner* self = static_cast<Unk_934a30_Owner*>(a0);
    return Unk_MakeArray<Unk_23bfea0>(self->field_8, 7, self);
}
