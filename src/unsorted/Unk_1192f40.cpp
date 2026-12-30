// Scope: common
#include <arm_neon.h>
#include <types.h>

#include "unsorted/Unk_241b640.h"

// 0x710118f760 allocates this 0x120-byte camp part. Its entry at 0x7101193660
// copies both vectors and updates the counters. Slot 9 (0x7101195b80) resets
// the flags at +0xa1 and +0x114 and records the time at +0xd0.
class Unk_241d190 : public Unk_241b640 {
public:
    explicit Unk_241d190(u32 arg);
    const Unk_239a418_Type* vf_type() override;
    void vf7() override;
    void vf9() override;
    void vf10() override;
    virtual u32 vf11();
    virtual u32 vf12();
    virtual void vf13();

    bool field_a1;
    bool field_a2;
    float32x4_t field_b0;
    float32x4_t field_c0;
    u64 field_d0;
    u64 field_d8;
    u64 field_e0;
    u64 field_e8;
    u64 field_f0;
    u64 field_f8;
    s32 field_100;
    s32 field_104;
    bool field_108;
    s32 field_10c;
    s32 field_110;
    bool field_114;
};
PKMN_SIZE_ASSERT(Unk_241d190, 0x120);
PKMN_OFFSET_ASSERT(Unk_241d190, field_a1, 0xa1);
PKMN_OFFSET_ASSERT(Unk_241d190, field_a2, 0xa2);
PKMN_OFFSET_ASSERT(Unk_241d190, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_241d190, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_241d190, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_241d190, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_241d190, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_241d190, field_e8, 0xe8);
PKMN_OFFSET_ASSERT(Unk_241d190, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_241d190, field_f8, 0xf8);
PKMN_OFFSET_ASSERT(Unk_241d190, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_241d190, field_104, 0x104);
PKMN_OFFSET_ASSERT(Unk_241d190, field_108, 0x108);
PKMN_OFFSET_ASSERT(Unk_241d190, field_10c, 0x10c);
PKMN_OFFSET_ASSERT(Unk_241d190, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_241d190, field_114, 0x114);

// 0x7101192f40 (Shield 0x7101192f70)
Unk_241d190::Unk_241d190(u32)
    : Unk_241b640(0),
      field_a1(false),
      field_a2(false),
      field_b0{},
      field_c0{0.0f, 0.0f, 0.0f, 1.0f},
      field_d0(0),
      field_d8(0),
      field_e0(0),
      field_e8(0),
      field_f0(0),
      field_f8(0),
      field_100(0),
      field_104(0),
      field_108(false),
      field_10c(0),
      field_110(0),
      field_114(false) {}
