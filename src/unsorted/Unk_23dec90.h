#pragma once
// A class on Unk_23dc940 (src/unsorted/Unk_23dc940.h), vtable 0x71023dec90, 48
// slots (one of its own), 0x3e0 bytes, made from a table of a serialized buffer
// (unsorted/Unk_Table.h): a mode, three vectors and a value from a table in it
// (field 6), which its vf13 places the object with. Its constructor and vf13 are
// in src/unsorted/Unk_c8c0d0.cpp. One of the objects the classes on Unk_23e14a8
// make is on it (src/unsorted/Unk_d02210.cpp). Placeholder names: rename once
// the classes are known.
#include <arm_neon.h>
#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_23dc940.h"

// What vf13 calls with the object, by the mode (not decompiled): 0x7100c70cc0
// with one vector and the value, 0x7100c70dd0 with the three.
bool Unk_c70cc0(Unk_23dc940* self, const float32x4_t& a, u32 flags, f32 value);
bool Unk_c70dd0(Unk_23dc940* self,
                const float32x4_t& a,
                const float32x4_t& b,
                const float32x4_t& c,
                u32 flags);

// vf13 is its key function: its vtable is emitted with it, with its D0
// (0x7100c8c590), vf_type (0x7100c8c5a0) and its thunks (0x7100c8c640,
// 0x7100c8c730), vf47 (0x7100c8c610) and its destructor thunks (0x7100c8c620,
// 0x7100c8c630, 0x7100c8c820, 0x7100c8c830).
// claims Unk_23dec90
class Unk_23dec90 : public Unk_23dc940 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23dc940::Unk_GetType());
        return &type;
    }

    // 0x7100c8c0d0
    Unk_23dec90(Unk_239a418_Allocator* allocator,
                Unk_ccb8c0_Field78& field_78,
                const Unk_Table* table);
    ~Unk_23dec90() override {}
    const Unk_239a418_Type* vf_type() override { return Unk_GetType(); }
    bool vf13(void* arg,
              Unk_239a418_Ref<Unk_239a418> a,
              Unk_239a418_Ref<Unk_239a418> b,
              Unk_239a418_Ref<Unk_239a418> c,
              u64 d,
              u64 e) override;
    virtual u32 vf47() { return 0; }

    u32 field_390;
    float32x4_t field_3a0;
    // In radians (the table has degrees).
    float32x4_t field_3b0;
    float32x4_t field_3c0;
    f32 field_3d0;
    u32 field_3d4;
    u32 field_3d8;
};
static_assert(sizeof(Unk_23dec90) == 0x3e0, "Unk_23dec90");
PKMN_OFFSET_ASSERT(Unk_23dec90, field_390, 0x390);
PKMN_OFFSET_ASSERT(Unk_23dec90, field_3a0, 0x3a0);
PKMN_OFFSET_ASSERT(Unk_23dec90, field_3b0, 0x3b0);
PKMN_OFFSET_ASSERT(Unk_23dec90, field_3c0, 0x3c0);
PKMN_OFFSET_ASSERT(Unk_23dec90, field_3d0, 0x3d0);
PKMN_OFFSET_ASSERT(Unk_23dec90, field_3d8, 0x3d8);
