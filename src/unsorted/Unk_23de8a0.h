#pragma once
// A class on Unk_23dc940 (src/unsorted/Unk_23dc940.h), vtable 0x71023de8a0, 48
// slots (one of its own), 0x3e0 bytes, made from a table of a serialized buffer
// (unsorted/Unk_Table.h): a field of it, and a mode, three vectors and a value
// from a table in it (field 8), which its vf13 places the object with, as
// Unk_23dec90's does (src/unsorted/Unk_23dec90.h). Its constructor, vf13 and
// vf47 are in src/unsorted/Unk_c8b040.cpp. One of the objects the classes on
// Unk_23e14a8 make is on it (src/unsorted/Unk_d05de0.cpp). Placeholder names:
// rename once the classes are known.
#include <arm_neon.h>
#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_23dc940.h"

// vf13 is its key function: its vtable is emitted with it, with its D0
// (0x7100c8b570), vf_type (0x7100c8b580) and its thunks (0x7100c8b610,
// 0x7100c8b700), and its destructor thunks (0x7100c8b5f0, 0x7100c8b600,
// 0x7100c8b7f0, 0x7100c8b800).
// claims Unk_23de8a0
class Unk_23de8a0 : public Unk_23dc940 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23dc940::Unk_GetType());
        return &type;
    }

    // 0x7100c8b040
    Unk_23de8a0(Unk_239a418_Allocator* allocator,
                Unk_ccb8c0_Field78& field_78,
                const Unk_Table* table);
    ~Unk_23de8a0() override {}
    const Unk_239a418_Type* vf_type() override { return Unk_GetType(); }
    bool vf13(void* arg,
              Unk_239a418_Ref<Unk_239a418> a,
              Unk_239a418_Ref<Unk_239a418> b,
              Unk_239a418_Ref<Unk_239a418> c,
              u64 d,
              u64 e) override;
    virtual bool vf47(Unk_23c1a68& other);

    u64 field_390;
    u32 field_398;
    float32x4_t field_3a0;
    // In radians (the table has degrees): a turn about y only.
    float32x4_t field_3b0;
    float32x4_t field_3c0;
    f32 field_3d0;
};
static_assert(sizeof(Unk_23de8a0) == 0x3e0, "Unk_23de8a0");
PKMN_OFFSET_ASSERT(Unk_23de8a0, field_390, 0x390);
PKMN_OFFSET_ASSERT(Unk_23de8a0, field_398, 0x398);
PKMN_OFFSET_ASSERT(Unk_23de8a0, field_3a0, 0x3a0);
PKMN_OFFSET_ASSERT(Unk_23de8a0, field_3b0, 0x3b0);
PKMN_OFFSET_ASSERT(Unk_23de8a0, field_3c0, 0x3c0);
PKMN_OFFSET_ASSERT(Unk_23de8a0, field_3d0, 0x3d0);
