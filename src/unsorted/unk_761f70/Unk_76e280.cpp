// Scope: common
//
// Four classes with nothing in their vtables but their destructors
// (0x71023a7a08, 0x71023a7a48, 0x71023a7a68, 0x71023a7a88), each owning an
// array of polymorphic elements made by their constructors, freed through an
// allocator. Their destructors are their key functions: their vtables are emitted here.
// Placeholder names: rename once the classes are known.
#include <memory>

#include "unsorted/Unk_23c9470.h"
#include "unsorted/Unk_76e0f0_Array.h"

// The elements: destroyed through their vtables.
class Unk_23a7a28 {
public:
    Unk_23a7a28();
    virtual ~Unk_23a7a28();

    u8 _8[0x198];
};
static_assert(sizeof(Unk_23a7a28) == 0x1a0, "Unk_23a7a28");

class Unk_23a7a08 {
public:
    Unk_23a7a08(Unk_239a418_Allocator* allocator, u32 count);
    virtual ~Unk_23a7a08();

    std::unique_ptr<Unk_23a7a28[], Unk_23c9470_ArrayDeleter> field_8;
    u8 field_28;  // the number of elements
    u8 field_29;
};
static_assert(sizeof(Unk_23a7a08) == 0x30, "Unk_23a7a08");
PKMN_OFFSET_ASSERT(Unk_23a7a08, field_28, 0x28);

// 0x710076e0f0
Unk_23a7a08::Unk_23a7a08(Unk_239a418_Allocator* allocator, u32 count)
    : field_28(count), field_29(0) {
    field_8 = Unk_76e0f0_MakeArray<Unk_23a7a28>(allocator, count);
}

// 0x710076e280, its D0
Unk_23a7a08::~Unk_23a7a08() {}

// The elements: destroyed through their vtables.
class Unk_23a79a8 {
public:
    Unk_23a79a8();
    virtual ~Unk_23a79a8();

    u8 _8[0xb0];
};
static_assert(sizeof(Unk_23a79a8) == 0xb8, "Unk_23a79a8");

class Unk_23a7a48 {
public:
    Unk_23a7a48(Unk_239a418_Allocator* allocator, u8 count);
    virtual ~Unk_23a7a48();

    std::unique_ptr<Unk_23a79a8[], Unk_23c9470_ArrayDeleter> field_8;
    u8 field_28;  // the number of elements
    u8 field_29;
};
static_assert(sizeof(Unk_23a7a48) == 0x30, "Unk_23a7a48");
PKMN_OFFSET_ASSERT(Unk_23a7a48, field_28, 0x28);

// 0x710076e840
Unk_23a7a48::Unk_23a7a48(Unk_239a418_Allocator* allocator, u8 count)
    : field_28(count), field_29(0) {
    field_8 = Unk_76e0f0_MakeArray<Unk_23a79a8>(allocator, count);
}

// 0x710076e9d0, its D0
Unk_23a7a48::~Unk_23a7a48() {}

// The elements: destroyed through their vtables.
class Unk_23a79c8 {
public:
    Unk_23a79c8();
    virtual ~Unk_23a79c8();

    u8 _8[0x110];
};
static_assert(sizeof(Unk_23a79c8) == 0x118, "Unk_23a79c8");

class Unk_23a7a68 {
public:
    Unk_23a7a68(Unk_239a418_Allocator* allocator, u32 count);
    virtual ~Unk_23a7a68();

    std::unique_ptr<Unk_23a79c8[], Unk_23c9470_ArrayDeleter> field_8;
    u32 field_28;  // the number of elements
    u32 field_2c;
};
static_assert(sizeof(Unk_23a7a68) == 0x30, "Unk_23a7a68");
PKMN_OFFSET_ASSERT(Unk_23a7a68, field_28, 0x28);

// 0x710076eb50
Unk_23a7a68::Unk_23a7a68(Unk_239a418_Allocator* allocator, u32 count)
    : field_28(count), field_2c(0) {
    field_8 = Unk_76e0f0_MakeArray<Unk_23a79c8>(allocator, count);
}

// 0x710076ecd0, its D0
Unk_23a7a68::~Unk_23a7a68() {}

// The elements: destroyed through their vtables.
class Unk_23a79e8 {
public:
    explicit Unk_23a79e8(void* arg);
    virtual ~Unk_23a79e8();

    u8 _8[0x28];
};
static_assert(sizeof(Unk_23a79e8) == 0x30, "Unk_23a79e8");

class Unk_23a7a88 {
public:
    Unk_23a7a88(Unk_239a418_Allocator* allocator, u32 count);
    virtual ~Unk_23a7a88();

    std::unique_ptr<Unk_23a79e8[], Unk_23c9470_ArrayDeleter> field_8;
    u32 field_28;  // the number of elements
    u32 field_2c;
};
static_assert(sizeof(Unk_23a7a88) == 0x30, "Unk_23a7a88");
PKMN_OFFSET_ASSERT(Unk_23a7a88, field_28, 0x28);

// 0x710076efc0
Unk_23a7a88::Unk_23a7a88(Unk_239a418_Allocator* allocator, u32 count)
    : field_28(count), field_2c(0) {
    field_8 = Unk_76e0f0_MakeArray<Unk_23a79e8>(allocator, count, allocator);
}

// 0x710076f140, its D0
Unk_23a7a88::~Unk_23a7a88() {}
