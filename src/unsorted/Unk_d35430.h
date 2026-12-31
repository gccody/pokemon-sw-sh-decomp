#pragma once
// The camera that Unk_d34b00.cpp's constructor makes (vtable 0x71023e9640), as its start and its
// frame use it. Placeholder names: rename once the classes are known.
#include <arm_neon.h>
#include <types.h>

#include "gflib3/Unk_239a4c0.h"
#include "unsorted/Unk_d37610.h"
#include "unsorted/Unk_d3aae0.h"

// How far the view is moved while the stick is pushed to one side.
struct Unk_23e9848_Shift {
    bool field_0;          // whether it's in use
    float32x4_t field_10;  // where it goes while the stick is pushed
    f32 field_20;          // how far that takes the stick
    float32x4_t field_30;  // where it is
    f32 field_40;          // how fast it goes
};
PKMN_SIZE_ASSERT(Unk_23e9848_Shift, 0x50);

// How fast all of them go back, while it's in use.
struct Unk_23e9848_Rate {
    bool field_0;
    f32 field_4;
};

// What the view goes through before the last mover (vtable 0x71023e9848).
class alignas(16) Unk_23e9848 : public Unk_239a4c0 {
public:
    Unk_23e9848();
    void Unk_Begin() {
        field_70.field_0 = true;
        field_c0.field_0 = true;
    }

    Unk_239a418_Ref<Unk_239a418_Handle> field_58;  // whose it is
    u8 _60[4];
    bool field_64;
    Unk_23e9848_Shift field_70;   // to the left
    Unk_23e9848_Shift field_c0;   // to the right
    Unk_23e9848_Shift field_110;  // down
    Unk_ce9be0_Value field_160;   // the view that goes in
    Unk_ce9be0_Value field_1a0;   // and that comes out
    Unk_23e9848_Rate field_1e0;
};
PKMN_OFFSET_ASSERT(Unk_23e9848, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_23e9848, field_64, 0x64);
PKMN_OFFSET_ASSERT(Unk_23e9848, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_23e9848, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_23e9848, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_23e9848, field_1a0, 0x1a0);
PKMN_OFFSET_ASSERT(Unk_23e9848, field_1e0, 0x1e0);
PKMN_SIZE_ASSERT(Unk_23e9848, 0x1f0);

// Something that goes from one point to another over a time (Unk_d36aa0.cpp starts one).
struct Unk_d35430_Blend {
    bool field_0;  // whether it's in use
    bool field_1;  // whether it's under way
    float32x4_t field_10;
    float32x4_t field_20;
    f32 field_30;          // how far it is, 0 to 1
    f32 field_34;          // how far it goes in a frame
    u32 field_38;          // the easing (-1: none)
    float32x4_t field_40;  // where it is
};
PKMN_OFFSET_ASSERT(Unk_d35430_Blend, field_40, 0x40);

class Unk_d35430_Camera : public Unk_239a418 {
public:
    const Unk_239a418_Type* vf_type() override;
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
    virtual void vf25();
    virtual void vf26();
    virtual void vf27();
    virtual void vf28();
    virtual void vf29();
    virtual void vf30();
    virtual void vf31();
    virtual void vf32();
    virtual void vf33();
    virtual void vf34();
    virtual void vf35();
    virtual void vf36();
    virtual void vf37();
    virtual void vf38();
    virtual void vf39();
    virtual void vf40();
    virtual void vf41();
    virtual void vf42();
    virtual void vf43();
    virtual void vf44();
    virtual void vf45();
    virtual void vf46();
    virtual float32x4_t vf47();
    virtual void vf48();
    virtual bool vf49();
    // One of the three views.
    Unk_ce9be0_Value Unk_ViewOf() const {
        switch (field_3e0) {
            case 0:
                return field_3f0;
            case 1:
                return field_430;
            case 2:
                return field_470;
        }
        return field_3f0;
    }

    u8 _60[0x338];
    Unk_239a418_Ref<Unk_239a418_Handle> field_398;  // what it follows
    Unk_ce9be0_Value field_3a0;
    u32 field_3e0;  // which of the three views
    Unk_ce9be0_Value field_3f0;
    Unk_ce9be0_Value field_430;
    Unk_ce9be0_Value field_470;
    Unk_239a4c0_Ref<Unk_23e99f0> field_4b0;  // the mover it's with
    Unk_239a4c0_Ref<Unk_23e99f0> field_4b8;
    Unk_239a4c0_Ref<Unk_23e99f0> field_4c0;
    Unk_239a4c0_Ref<Unk_23e99f0> field_4c8;
    Unk_ce9be0_Value field_4d0;
    Unk_d35430_Blend field_510;
    Unk_239a4c0_Ref<Unk_23e9848> field_560;
    Unk_239a4c0_Ref<Unk_23e9938> field_568;
    Unk_ce9be0_Value field_570;
    Unk_ce9be0_Value field_5b0;
    Unk_ce9be0_Value field_5f0;
    Unk_d37610_Self* field_630;  // what follows the view
    u8 _638[0x18];
    bool field_650;
};
PKMN_OFFSET_ASSERT(Unk_d35430_Camera, field_398, 0x398);
PKMN_OFFSET_ASSERT(Unk_d35430_Camera, field_3a0, 0x3a0);
PKMN_OFFSET_ASSERT(Unk_d35430_Camera, field_3e0, 0x3e0);
PKMN_OFFSET_ASSERT(Unk_d35430_Camera, field_4b0, 0x4b0);
PKMN_OFFSET_ASSERT(Unk_d35430_Camera, field_4d0, 0x4d0);
PKMN_OFFSET_ASSERT(Unk_d35430_Camera, field_560, 0x560);
PKMN_OFFSET_ASSERT(Unk_d35430_Camera, field_630, 0x630);
PKMN_OFFSET_ASSERT(Unk_d35430_Camera, field_650, 0x650);
