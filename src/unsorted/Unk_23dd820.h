#pragma once
// Unk_23dd820 (vtable 0x71023dd820), a field object on Unk_23dcdd0 (src/unsorted/Unk_23dcdd0.h),
// constructed by src/unsorted/Unk_c82090.cpp; and Unk_23e4758 (vtable 0x71023e4758) on it,
// constructed by src/unsorted/Unk_ceeb40.cpp. Placeholder names: rename once the classes are known.
#include <arm_neon.h>

#include <nn/os.h>
#include <types.h>

#include "unsorted/Unk_23dcdd0.h"

class Unk_23dd820 : public Unk_23dcdd0 {
public:
    Unk_23dd820(void* allocator, void* field_78, void* table);
    virtual void vf69();
    virtual void vf70();
    virtual void vf71();
    virtual void vf72();
    virtual void vf73();

    u64 field_4b0 = 0;
    u64 field_4b8 = 0;
    u64 field_4c0 = 0;
    bool field_4c8 = false;
    bool field_4c9 = false;
    bool field_4ca = false;
    u32 field_4cc = 0;
    u64 field_4d0 = 0;
    u32 field_4d8;
    f32 field_4dc;
    float32x4_t field_4e0;
    float32x4_t field_4f0;
    float32x4_t field_500;
    u32 field_510;
    f32 field_514;
    float32x4_t field_520;
    float32x4_t field_530;
    float32x4_t field_540;
    u64 field_550 = 0;
};
PKMN_OFFSET_ASSERT(Unk_23dd820, field_4b0, 0x4b0);
PKMN_OFFSET_ASSERT(Unk_23dd820, field_4b8, 0x4b8);
PKMN_OFFSET_ASSERT(Unk_23dd820, field_4c0, 0x4c0);
PKMN_OFFSET_ASSERT(Unk_23dd820, field_4c8, 0x4c8);
PKMN_OFFSET_ASSERT(Unk_23dd820, field_4c9, 0x4c9);
PKMN_OFFSET_ASSERT(Unk_23dd820, field_4ca, 0x4ca);
PKMN_OFFSET_ASSERT(Unk_23dd820, field_4cc, 0x4cc);
PKMN_OFFSET_ASSERT(Unk_23dd820, field_4d0, 0x4d0);
PKMN_OFFSET_ASSERT(Unk_23dd820, field_4d8, 0x4d8);
PKMN_OFFSET_ASSERT(Unk_23dd820, field_4dc, 0x4dc);
PKMN_OFFSET_ASSERT(Unk_23dd820, field_4e0, 0x4e0);
PKMN_OFFSET_ASSERT(Unk_23dd820, field_4f0, 0x4f0);
PKMN_OFFSET_ASSERT(Unk_23dd820, field_500, 0x500);
PKMN_OFFSET_ASSERT(Unk_23dd820, field_510, 0x510);
PKMN_OFFSET_ASSERT(Unk_23dd820, field_514, 0x514);
PKMN_OFFSET_ASSERT(Unk_23dd820, field_520, 0x520);
PKMN_OFFSET_ASSERT(Unk_23dd820, field_530, 0x530);
PKMN_OFFSET_ASSERT(Unk_23dd820, field_540, 0x540);
PKMN_OFFSET_ASSERT(Unk_23dd820, field_550, 0x550);

void Unk_5cf8c0(nn::os::LightEventType* event, nn::os::EventClearMode mode, bool signaled);

// A light event, not signaled at first.
struct Unk_23e4758_Event {
    Unk_23e4758_Event() { Unk_5cf8c0(&field_0, static_cast<nn::os::EventClearMode>(1), false); }

    nn::os::LightEventType field_0;
};
PKMN_SIZE_ASSERT(Unk_23e4758_Event, 0xc);

class Unk_23e4758 : public Unk_23dd820 {
public:
    // 0x7100ceeb40
    Unk_23e4758(void* allocator, void* field_78, void* table);
    ~Unk_23e4758() override;
    // 0x7100ceec20 (src/unsorted/Unk_ceec20.cpp)
    bool vf13(void* arg,
              Unk_239a418_Ref<Unk_239a418> first,
              Unk_239a418_Ref<Unk_239a418> second,
              Unk_239a418_Ref<Unk_239a418> third,
              u64 a5,
              u64 a6) override;
    virtual void vf74(bool value);
    virtual void vf75();
    virtual void vf76();
    virtual void vf77();

    u64 field_558 = 0;
    u8 _560[0x4];
    Unk_23e4758_Event field_564;
    u64 field_570 = 0;
    Unk_239a418_Ref<Unk_239a418> field_578;
    Unk_239a418_Ref<Unk_239a418> field_580;
    bool field_588 = false;
    u8 _589[0x3];
    s32 field_58c[2] = {};
    f32 field_594[8] = {};
    f32 field_5b4 = 1.0f;
    bool field_5b8 = false;
    bool field_5b9 = false;
};
PKMN_OFFSET_ASSERT(Unk_23e4758, field_558, 0x558);
PKMN_OFFSET_ASSERT(Unk_23e4758, field_564, 0x564);
PKMN_OFFSET_ASSERT(Unk_23e4758, field_570, 0x570);
PKMN_OFFSET_ASSERT(Unk_23e4758, field_588, 0x588);
PKMN_OFFSET_ASSERT(Unk_23e4758, field_58c, 0x58c);
PKMN_OFFSET_ASSERT(Unk_23e4758, field_594, 0x594);
PKMN_OFFSET_ASSERT(Unk_23e4758, field_5b4, 0x5b4);
PKMN_OFFSET_ASSERT(Unk_23e4758, field_5b8, 0x5b8);
