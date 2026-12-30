#pragma once
// Scope: common
// A part that src/demo/Unk_bc27d0.cpp gives each object of the demo's stage (vtables
// 0x71023d42a8, 0x71023d4328 and 0x71023d4398; made in 0x7100bc7710): a list of the commands
// that move the object, and where it was and is.
#include <functional>

#include <types.h>

#include "gflib3/Unk_1f07ae0.h"
#include "gflib3/Unk_239a418.h"
#include "gflib3/Unk_5db1b0.h"
#include "gflib3/Unk_New.h"
#include "unsorted/Unk_131fb20_Array.h"

struct Unk_bc7be0_Element;
void Unk_bc7be0(void* array,
                void* start,
                u64 capacity,
                Unk_bc7be0_Element* pos,
                u64 count,
                void* first);

// An allocator with its callback, then the entries (src/contents/trainer_license/state's
// Unk_2442140_Table).
struct Unk_23d4298_Table {
    // With room for `capacity` entries, when it isn't 0.
    Unk_23d4298_Table(Unk_239a418_Allocator* allocator, u32 capacity)
        : field_0{allocator},
          field_8(~u64(0) / sizeof(u64)),
          field_40{{allocator}, ~u64(0) / sizeof(u64), {}, nullptr, 0, 0} {
        if (capacity != 0) {
            u64* start = static_cast<u64*>(
                field_40.m_allocator.field_0->vf2(capacity * sizeof(u64), alignof(u64)));
            Unk_bc7be0(&field_40, start, capacity,
                       reinterpret_cast<Unk_bc7be0_Element*>(field_40.m_data + field_40.m_size), 0,
                       nullptr);
        }
    }

    Unk_239a418_StdAllocator<u64> field_0;
    u64 field_8;
    std::function<void()> field_10;
    Unk_131fb20_Array<u64> field_40;
};
PKMN_SIZE_ASSERT(Unk_23d4298_Table, 0xa0);

struct alignas(16) Unk_23d4298_Vec {
    f32 x, y, z, w;
};

class Unk_23d4298 : public Unk_2399bf0 {
public:
    explicit Unk_23d4298(u32 capacity) : Unk_2399bf0(0xff), field_80(field_8, capacity) {}
    ~Unk_23d4298() override;
    const Unk_239a418_Type* vf_type() override;
    void vf12(const Unk_23c1b18_Context& context) override;
    void vf13(const Unk_23c1b18_Arg13* arg) override;

    Unk_23d4298_Table field_80;
    Unk_23d4298_Vec field_120 = {};
    Unk_23d4298_Vec field_130 = {};
    Unk_23d4298_Vec field_140 = {};
    Unk_23d4298_Vec field_150 = Unk_ConstantAs<Unk_23d4298_Vec>(Unk_1f07bd0);
    Unk_23d4298_Vec field_160 = Unk_ConstantAs<Unk_23d4298_Vec>(Unk_1f07bd0);
    Unk_23d4298_Vec field_170 = Unk_ConstantAs<Unk_23d4298_Vec>(Unk_1f07af0);
    Unk_23d4298_Vec field_180 = Unk_ConstantAs<Unk_23d4298_Vec>(Unk_1f07af0);
    Unk_23d4298_Vec field_190 = {};
    f32 field_1a0 = -1.0f;
    f32 field_1a4 = -1.0f;
    s32 field_1a8 = -1;
};
PKMN_OFFSET_ASSERT(Unk_23d4298, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_23d4298, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_23d4298, field_1a8, 0x1a8);
PKMN_SIZE_ASSERT(Unk_23d4298, 0x1b0);
