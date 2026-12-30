// Scope: common
//
// The constructor of the field object Unk_23ef6a8 (its virtual functions are around
// 0x7100db0b60). Placeholder names: rename once the class is known.
#include <arm_neon.h>
#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_c6e010_Callable.h"
#include "unsorted/Unk_d0c0.h"

// A holder of a file: the file and two callables.
class Unk_23c14c0 {
public:
    Unk_23c14c0() = default;
    virtual void vf0();
    virtual void vf1();

    Unk_239a418_Ref<Unk_239a418> field_8;
    Unk_c6e010_Callable field_10;
    Unk_c6e010_Callable field_90;
};
PKMN_SIZE_ASSERT(Unk_23c14c0, 0x110);
class Unk_23c14a0 : public Unk_23c14c0 {
public:
    Unk_23c14a0() {}
    void vf0() override;
    void vf1() override;
};

// An object with the allocator it's from, its size and alignment.
struct Unk_23ef6a8_Owned {
    void* field_0 = nullptr;
    Unk_239a418_Allocator* field_8 = nullptr;
    u64 field_10 = 0;
    u64 field_18 = 0;
};

struct alignas(16) Unk_23ef6a8_Entry {
    u64 field_0 = 0;
    u64 field_8 = 0;
    u64 field_10 = 0;
    u8 _18[0x50 - 0x18];
    f32 field_50 = 1400.0f;
    f32 field_54 = 1.0f;
    Unk_23ef6a8_Owned field_58;
};
PKMN_SIZE_ASSERT(Unk_23ef6a8_Entry, 0x80);
PKMN_OFFSET_ASSERT(Unk_23ef6a8_Entry, field_50, 0x50);

// What it does in three places (0x7100db3a60, 0x7100db38b0): where the player has
// to be, where it puts them, and what it passes on.
struct Unk_23ef6a8_Area {
    u64 field_0 = 0;
    float32x4_t field_10;  // its least corner
    float32x4_t field_20;  // its greatest
};
struct Unk_23ef6a8_Place {
    u64 field_0 = 0;
    float32x4_t field_10;
    float32x4_t field_20;
    float32x4_t field_30;
};
struct Unk_23ef6a8_Name {
    u64 field_0 = 0;
    u64 field_8 = 0;
    u64 field_10 = 0;
};

class Unk_23ef6a8 : public Unk_239a418 {
public:
    Unk_23ef6a8();
    ~Unk_23ef6a8() override;
    const Unk_239a418_Type* vf_type() override;
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();

    bool field_60 = false;
    u64 field_68[3] = {};
    Unk_23ef6a8_Entry field_80[32];
    s32 field_1080 = 0;
    Unk_23ef6a8_Area field_1090[3];
    Unk_23ef6a8_Place field_1120[3];
    Unk_23ef6a8_Name field_11e0[3];
    u32 field_1228 = 0;
    Unk_5cfaf0_Name field_1230;
    Unk_23c14a0 field_1250;
    u32 field_1360 = 0;
};
PKMN_SIZE_ASSERT(Unk_23ef6a8, 0x1370);
PKMN_OFFSET_ASSERT(Unk_23ef6a8, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_23ef6a8, field_1090, 0x1090);
PKMN_OFFSET_ASSERT(Unk_23ef6a8, field_1120, 0x1120);
PKMN_OFFSET_ASSERT(Unk_23ef6a8, field_11e0, 0x11e0);
PKMN_OFFSET_ASSERT(Unk_23ef6a8, field_1250, 0x1250);
PKMN_OFFSET_ASSERT(Unk_23ef6a8, field_1360, 0x1360);

// 0x7100db0610
Unk_23ef6a8::Unk_23ef6a8() {}
