// Scope: common
//
// The constructor of the field's weather (Unk_23f1e70, named after its vtable): it loads the
// weathers' data and makes the heap what a weather shows is allocated from. Placeholder names:
// rename once the classes are known.
#include <types.h>

#include "gflib3/Unk_239a4c0.h"
#include "unsorted/Unk_236d3d8.h"
#include "unsorted/Unk_23d4470.h"
#include "unsorted/Unk_2771620.h"
#include "unsorted/Unk_5dd790.h"
#include "unsorted/registry/Unk_7be640.h"

Unk_23f4660_Name Unk_e884e0(const char* path);

class Unk_23f1ed8;
// 0x71027e0190: the record of the heap, while it lives.
extern Unk_23f1ed8* Unk_27e0190;

class Unk_23f1ed8 : public Unk_236d228 {
public:
    Unk_23f1ed8() : m_entries() { Unk_27e0190 = this; }
    u32 vf0() override;
    void* vf1(u64 index) override;
    void* vf2(u64 index) override;
    void vf3(u64 index) override;

    Unk_7be720_Entry m_entries[1];
};
PKMN_SIZE_ASSERT(Unk_23f1ed8, 0x28);

class Unk_23f1e70 : public Unk_239a4c0 {
public:
    Unk_23f1e70();
    ~Unk_23f1e70() override;

    Unk_23f1ed8 field_58;
    Unk_239f910* field_80;  // the heap
    Unk_239a418_Ref<Unk_239a418> field_88;
    Unk_239a418_Ref<Unk_239a418> field_90;
    Unk_239a418_Ref<Unk_239a418> field_98;
    Unk_239a418_Ref<Unk_239a418> field_a0;
    void* field_a8;
    Unk_239a418_Ref<Unk_239a418> field_b0;
    Unk_239a418_Ref<Unk_239a418> field_b8;
    Unk_239a418_Ref<Unk_239a418> field_c0;
    Unk_23d4470_Callable field_d0;
    Unk_23d4470_Callable field_150;
    Unk_236d618 field_1d0;  // the weathers' data
    Unk_239a418_Ref<Unk_239a418> field_2e0;
    Unk_239a418_Ref<Unk_239a418> field_2e8;
    u32 field_2f0 = 0;
    u32 field_2f4 = 30;
    u32 field_2f8 = 30;
    bool field_2fc;
};
PKMN_OFFSET_ASSERT(Unk_23f1e70, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_23f1e70, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_23f1e70, field_1d0, 0x1d0);
PKMN_OFFSET_ASSERT(Unk_23f1e70, field_2f0, 0x2f0);
PKMN_SIZE_ASSERT(Unk_23f1e70, 0x300);

namespace {
// Makes a heap of `size` bytes in a block of `resource`, and records both.
inline Unk_239f910* Unk_MakeHeap(Unk_7be720_Entry& record,
                                 Unk_239f910_Base* resource,
                                 const s64& size) {
    record.field_8 = resource;
    record.field_18 = size;
    record.field_10 = resource->vf2(size, 8);
    if (!record.field_10)
        record.field_8->vf23();
    Unk_239f910* heap =
        new (record.field_10) Unk_239f910(static_cast<u8*>(record.field_10) + sizeof(Unk_239f910),
                                          size - sizeof(Unk_239f910), nullptr);
    record.field_0 = heap;
    return heap;
}
}  // namespace

// 0x7100e44510
Unk_23f1e70::Unk_23f1e70() {
    Unk_5dd790_Load(field_1d0, Unk_e884e0("bin/field/param/weather/weather_data.bin"), field_8);
    field_a8 = nullptr;
    field_2fc = false;
    field_80 = Unk_MakeHeap(Unk_27e0190->m_entries[0], reinterpret_cast<Unk_239f910_Base*>(field_8),
                            0xa41000);
}
