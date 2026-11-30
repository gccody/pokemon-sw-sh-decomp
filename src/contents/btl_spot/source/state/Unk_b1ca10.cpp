// Scope: common
//
// A state of the battle spot (vtable 0x71023ce160, its constructor
// 0x7100acbc70, its vf7 and vf8 0x7100b191f0 and 0x7100b19490): a class on
// Unk_23c93a0 with a vector of results, optional results and values (a flag,
// then the value), and the callables its vf8 makes, which each hold the state
// weakly (the object and the handle that counts its references) and act only
// while the handle still has references. Their copies and destructors are in
// src/unsorted/leaf/Unk_b1cf40.cpp. Placeholder names: rename once the
// classes are known.
#include <new>
#include <vector>

#include <types.h>

#include "contents/btl_spot/source/state/Unk_b182f0.h"
#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_23f43c8.h"
#include "unsorted/Unk_2771620.h"

// A value that may be there: a flag, then the value. Going clears the flag
// (as in Unk_b15ef0.cpp).
template <class T>
class Unk_23ce160_Optional {
public:
    ~Unk_23ce160_Optional() { Reset(); }

    void Reset() {
        if (m_engaged) {
            m_value.~T();
            m_engaged = false;
        }
    }

    bool m_engaged;
    union {
        T m_value;
    };
};

// What 0x7100b077d0 makes from an entry (0x850 bytes, src/contents/btl_spot/
// source/state/Unk_b15ef0.cpp): trivially copied and destroyed.
struct Unk_b077d0_Result {
    u32 field_0;
    u32 field_4;
    u32 field_8;
    u32 field_c;
    u32 field_10 = 0;
    u32 field_14 = 0;
    u32 field_18 = 0;
    u32 field_1c = 0;
    u32 field_20 = 0;
    u32 field_24 = 0;
    u32 field_28 = 1;
    u32 field_2c = 1;
    u64 field_30 = 0;
    u64 field_38 = 0;
    u64 field_40 = 0;
    u8 field_48[0x800] = {};
    u64 field_848 = 0;
};
static_assert(sizeof(Unk_b077d0_Result) == 0x850, "Unk_b077d0_Result");
PKMN_OFFSET_ASSERT(Unk_b077d0_Result, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_b077d0_Result, field_848, 0x848);

// 0x7100b077d0 (src/contents/btl_spot/source/state/Unk_b15ef0.cpp): the
// result made from a 0x98-byte entry.
Unk_b077d0_Result Unk_b077d0(const void* arg);

// What's in the optionals at +0x1198, +0x1210, +0x12d8 and +0x1350 (0x70
// bytes, the size of the one at +0x8f8 of Unk_b15ef0.cpp's state).
struct Unk_23ce160_70 {
    u64 field_0;
    u8 field_8[0x68];
};
static_assert(sizeof(Unk_23ce160_70) == 0x70, "Unk_23ce160_70");

// claims Unk_23ce160
class Unk_23ce160 : public Unk_23c93a0 {
public:
    ~Unk_23ce160() override;
    void vf7() override;  // 0x7100b191f0
    u32 vf8() override;   // 0x7100b19490
    void vf9() override;

    Unk_239a418_Ref<Unk_239a418> field_88;
    Unk_239a418_Ref<Unk_239a418> field_90;
    u32 field_98;
    // Set by the callables: a value and the flag that says it's set.
    bool field_9c;
    u32 field_a0;
    std::vector<Unk_b077d0_Result, Unk_2771620_Allocator<Unk_b077d0_Result>> field_a8;
    // Flags (each with a value after it the destructor leaves alone).
    bool field_d8;
    u8 _d9[0x7];
    bool field_e0;
    u8 _e1[0x7];
    Unk_23ce160_Optional<Unk_b077d0_Result> field_e8;
    Unk_23ce160_Optional<Unk_b077d0_Result> field_940;
    Unk_23ce160_Optional<Unk_23ce160_70> field_1198;
    Unk_23ce160_Optional<Unk_23ce160_70> field_1210;
    bool field_1288;
    u8 _1289[0x7];
    bool field_1290;
    u8 _1291[0x7];
    Unk_239a418_Ref<Unk_239a418> field_1298;
    Unk_239a418_Ref<Unk_239a418> field_12a0;
    bool field_12a8;
    u8 _12a9[0xf];
    bool field_12b8;
    u8 _12b9[0xf];
    bool field_12c8;
    u8 _12c9[0xf];
    Unk_23ce160_Optional<Unk_23ce160_70> field_12d8;
    Unk_23ce160_Optional<Unk_23ce160_70> field_1350;
    bool field_13c8;
    u8 _13c9[0xf];
    bool field_13d8;
    u8 _13d9[0xf];
    Unk_23ce160_Optional<Unk_b077d0_Result> field_13e8;
    Unk_23ce160_Optional<Unk_b077d0_Result> field_1c40;
    Unk_239a418_Ref<Unk_239a418> field_2498;
    Unk_239a418_Ref<Unk_239a418> field_24a0;
};
PKMN_OFFSET_ASSERT(Unk_23ce160, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_23ce160, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_23ce160, field_9c, 0x9c);
PKMN_OFFSET_ASSERT(Unk_23ce160, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_23ce160, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_23ce160, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_23ce160, field_e8, 0xe8);
PKMN_OFFSET_ASSERT(Unk_23ce160, field_940, 0x940);
PKMN_OFFSET_ASSERT(Unk_23ce160, field_1198, 0x1198);
PKMN_OFFSET_ASSERT(Unk_23ce160, field_1210, 0x1210);
PKMN_OFFSET_ASSERT(Unk_23ce160, field_1288, 0x1288);
PKMN_OFFSET_ASSERT(Unk_23ce160, field_1298, 0x1298);
PKMN_OFFSET_ASSERT(Unk_23ce160, field_12a8, 0x12a8);
PKMN_OFFSET_ASSERT(Unk_23ce160, field_12d8, 0x12d8);
PKMN_OFFSET_ASSERT(Unk_23ce160, field_1350, 0x1350);
PKMN_OFFSET_ASSERT(Unk_23ce160, field_13c8, 0x13c8);
PKMN_OFFSET_ASSERT(Unk_23ce160, field_13e8, 0x13e8);
PKMN_OFFSET_ASSERT(Unk_23ce160, field_1c40, 0x1c40);
PKMN_OFFSET_ASSERT(Unk_23ce160, field_2498, 0x2498);
PKMN_SIZE_ASSERT(Unk_23ce160, 0x24a8);

// 0x7100b1cc70, 0x7100b1cdd0 (D0), thunks 0x7100b1cde0/0x7100b1cdf0 (+0x48)
// and 0x7100b1ce00/0x7100b1ce10 (+0x50)
Unk_23ce160::~Unk_23ce160() {}

// 0x7100b19480
void Unk_23ce160::vf9() {}

// The entries the callable at 0x7100b1ce20 is given (0x98 bytes each, what
// 0x7100b077d0 reads): a vector's first and end.
struct Unk_b1ce20_Entry {
    u8 _0[0x98];
};

struct Unk_b1ce20_arg1 {
    const Unk_b1ce20_Entry* begin() const { return field_0; }
    const Unk_b1ce20_Entry* end() const { return field_8; }

    const Unk_b1ce20_Entry* field_0;
    const Unk_b1ce20_Entry* field_8;
};
PKMN_OFFSET_ASSERT(Unk_b1ce20_arg1, field_8, 0x8);

// The state, its value and the state's handle.
struct Unk_b1ce20 {
    Unk_23ce160* field_0;
    u32 field_8;
    Unk_239a418_Handle* field_10;
};
PKMN_OFFSET_ASSERT(Unk_b1ce20, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_b1ce20, field_10, 0x10);

// 0x7100b1ce20
void Unk_b1ce20_call(const Unk_b1ce20* self, const Unk_b1ce20_arg1* entries) {
    Unk_23ce160* target = self->field_0;
    if (self->field_10 != nullptr && self->field_10->field_54.load() != 0) {
        for (const Unk_b1ce20_Entry& entry : *entries) {
            Unk_b077d0_Result result = Unk_b077d0(&entry);
            target->field_a8.push_back(result);
        }
        target->field_a0 = self->field_8;
        target->field_9c = true;
    }
}

// 0x7100b1cfe0
void Unk_b1cfe0_call(const Unk_b1ce20* self) {
    Unk_23ce160* target = self->field_0;
    if (self->field_10 != nullptr && self->field_10->field_54.load() != 0) {
        target->field_a0 = self->field_8;
        target->field_9c = true;
    }
}
