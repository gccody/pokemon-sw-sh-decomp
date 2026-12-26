// Scope: common
//
// A class on Unk_23f4318 (vtable 0x710242ea28, its destructor in
// src/unsorted/unk_12ed1a0/Unk_12ef0e0.cpp): its constructor makes the three
// texts it shows. Placeholder names: rename once the class is known.
#include <types.h>

#include "gflib3/Unk_New.h"
#include "unsorted/Unk_23f43c8.h"

// A text of up to `length` characters (0x710067b990).
class Unk_23a0e68 : public Unk_239a418 {
public:
    explicit Unk_23a0e68(u32 length);
    u8 _60[0x20];
};
PKMN_SIZE_ASSERT(Unk_23a0e68, 0x80);

// What 0x7100eb8990 shows (as src/unsorted/Unk_eb7a20.cpp has it), as it is
// by default. The messages are plain pointers here: the class's destructor
// doesn't release them.
struct alignas(16) Unk_12eec90_Params {
    Unk_239a418* field_0[7] = {};
    u32 field_38 = 0;
    u64 field_40 = 0x8abaf272a347e952;
    u32 field_48 = 4;
    bool field_4c = true;
    u16 field_4e = 0xffff;
    u16 field_50 = 0;
};
PKMN_SIZE_ASSERT(Unk_12eec90_Params, 0x60);

class Unk_242ea28 : public Unk_23f4318 {
public:
    explicit Unk_242ea28(u64 a1);
    ~Unk_242ea28() override;
    const Unk_239a418_Type* vf_type() override;

    void* field_60 = nullptr;
    Unk_239a418_Ref<Unk_239a418> field_68;
    u32 field_70 = 0;
    Unk_12eec90_Params field_80;
    u8 _e0[0x10];
    Unk_239a418_Ref<Unk_23a0e68> field_f0[3];
    u8 field_108 = 0;
    u8 field_109 = 1;
};
PKMN_OFFSET_ASSERT(Unk_242ea28, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_242ea28, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_242ea28, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_242ea28, field_108, 0x108);

// 0x71012eec90
Unk_242ea28::Unk_242ea28(u64 a1) : Unk_23f4318(reinterpret_cast<void*>(a1)) {
    for (auto& text : field_f0)
        text = Unk_239a418_Ref<Unk_23a0e68>(Unk_New().Create<Unk_23a0e68>(field_8, 0x20u));
}
