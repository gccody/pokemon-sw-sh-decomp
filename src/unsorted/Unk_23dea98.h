#pragma once
// A class on Unk_23dc940 (src/unsorted/Unk_23dc940.h), vtable 0x71023dea98, 48
// slots (one of its own), 0x3e0 bytes, made from a table of a serialized buffer
// (unsorted/Unk_Table.h): a mode, a value and three vectors from a table in it
// (field 10), which its vf13 places the object with, as Unk_23dec90's does
// (src/unsorted/Unk_23dec90.h), and two fields. Its slots 10, 12, 18 and 19
// call Unk_23dc940's. Its constructor and those functions are in
// src/unsorted/Unk_c8b810.cpp. Two of the objects the classes on Unk_23e14a8
// make are on it (src/unsorted/Unk_d50250.cpp,
// src/field/content/Unk_d03e70.cpp). Placeholder names: rename once the
// classes are known.
#include <arm_neon.h>
#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_23dc940.h"

// vf10 is its key function: its vtable is emitted with it, with its D0
// (0x7100c8be30), vf_type (0x7100c8be40) and its thunks (0x7100c8bed0,
// 0x7100c8bfc0), and its destructor thunks (0x7100c8beb0, 0x7100c8bec0,
// 0x7100c8c0b0, 0x7100c8c0c0).
// claims Unk_23dea98
class Unk_23dea98 : public Unk_23dc940 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23dc940::Unk_GetType());
        return &type;
    }

    // 0x7100c8b810
    Unk_23dea98(Unk_239a418_Allocator* allocator,
                Unk_ccb8c0_Field78& field_78,
                const Unk_Table* table);
    ~Unk_23dea98() override {}
    const Unk_239a418_Type* vf_type() override { return Unk_GetType(); }
    bool vf10(void* arg, bool flag) override;
    bool vf12() override;
    bool vf13(void* arg,
              Unk_239a418_Ref<Unk_239a418> a,
              Unk_239a418_Ref<Unk_239a418> b,
              Unk_239a418_Ref<Unk_239a418> c,
              u64 d,
              u64 e) override;
    void vf18() override;
    void vf19() override;
    virtual bool vf47(Unk_23c1a68& other);

    u32 field_390;
    f32 field_394;
    float32x4_t field_3a0;
    float32x4_t field_3b0;
    // In radians (the table has degrees).
    float32x4_t field_3c0;
    u64 field_3d0;
    u32 field_3d8;
};
static_assert(sizeof(Unk_23dea98) == 0x3e0, "Unk_23dea98");
PKMN_OFFSET_ASSERT(Unk_23dea98, field_390, 0x390);
PKMN_OFFSET_ASSERT(Unk_23dea98, field_394, 0x394);
PKMN_OFFSET_ASSERT(Unk_23dea98, field_3a0, 0x3a0);
PKMN_OFFSET_ASSERT(Unk_23dea98, field_3b0, 0x3b0);
PKMN_OFFSET_ASSERT(Unk_23dea98, field_3c0, 0x3c0);
PKMN_OFFSET_ASSERT(Unk_23dea98, field_3d0, 0x3d0);
PKMN_OFFSET_ASSERT(Unk_23dea98, field_3d8, 0x3d8);
