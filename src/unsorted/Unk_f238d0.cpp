// Scope: common
// The state Unk_23fc910 (vtable 0x71023fc910; its destructor is 0x7100f34d40)
// and what makes one. Placeholder names: rename once the class is known.
#include <types.h>
#include <memory>

#include "gflib3/Unk_New.h"
#include "unsorted/Unk_23f43c8.h"
#include "unsorted/Unk_23f4660.h"

// What the state owns at +0x108.
struct Unk_13a10f0 {
    ~Unk_13a10f0();
};

class Unk_23fc910 : public Unk_23f43c8 {
public:
    using Unk_23f43c8::Unk_23f43c8;
    ~Unk_23fc910() override;
    const Unk_239a418_Type* vf_type() override;

    u8 field_78 = 0;
    u32 field_7c = 0;
    u32 field_80 = 0;
    u32 field_84 = 6;
    u64 field_88 = 0;
    u64 field_90 = 0;
    u64 field_98 = 0;
    u64 field_a0 = 0;
    u64 field_a8 = 0;
    u64 field_b0 = 0;
    u64 field_b8 = 0;
    u64 field_c0 = 0;
    u32 field_c8 = 0;
    u32 field_cc = 150;
    u32 field_d0[7] = {8, 8, 8, 8, 8, 8, 8};
    u32 field_ec = 5;
    Unk_239a418_Ref<Unk_239a418> field_f0;
    Unk_239a418_Ref<Unk_239a418> field_f8;
    u8 field_100 = 0;
    u8 field_101 = 0;
    std::unique_ptr<Unk_13a10f0, Unk_23f4660_Deleter> field_108;
};
PKMN_OFFSET_ASSERT(Unk_23fc910, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_23fc910, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_23fc910, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_23fc910, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_23fc910, field_108, 0x108);
PKMN_SIZE_ASSERT(Unk_23fc910, 0x128);

// 0x7100f238d0
template Unk_23fc910* Unk_New::Create<Unk_23fc910>(Unk_239a418_Allocator*,
                                                   Unk_239a418_Ref<Unk_239a418>&&,
                                                   Unk_239a418_Ref<Unk_239a418>&&);
