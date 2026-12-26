// Scope: common
// Makes the ten handles that an object's groups are played on, each with its group's name.
// Placeholder names: rename once the classes are known.
#include <memory>

#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_23f4660.h"
#include "unsorted/Unk_2771620.h"
#include "unsorted/Unk_d0c0.h"

// The handle a sound plays on (vtable 0x71023a8158): its name's string.
class Unk_23a8158 final {
public:
    Unk_23a8158() {}
    virtual ~Unk_23a8158() {}
    virtual void vf2();

    Unk_d0c0_String field_8;
};
PKMN_SIZE_ASSERT(Unk_23a8158, 0x10);

bool Unk_793d10(Unk_23a8158* self, const Unk_5cfaf0_Name& name);

struct Unk_d60ec0_Entry {
    Unk_239a418_Ref<Unk_239a418> field_0;
    std::unique_ptr<Unk_23a8158, Unk_23f4660_Deleter> field_8;
    u8 _28[0x8];
    u64 field_30[2];
    u64 field_40[2];
    f32 field_50;
    u8 _54[0xc];
    s32 field_60;
    bool field_64;
    u8 _65[0xb];
};
PKMN_OFFSET_ASSERT(Unk_d60ec0_Entry, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_d60ec0_Entry, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_d60ec0_Entry, field_60, 0x60);
PKMN_SIZE_ASSERT(Unk_d60ec0_Entry, 0x70);

struct Unk_d60ec0_Self {
    Unk_d60ec0_Entry& Unk_Entry(u64 i) { return field_50[i]; }
    u8 _0[0x50];
    Unk_d60ec0_Entry field_50[10];
    u8 _4b0[0x10];
    u32 field_4c0;
};
PKMN_OFFSET_ASSERT(Unk_d60ec0_Self, field_4c0, 0x4c0);

// 0x7100d60ec0 (0x7100d61200 is the destructor of its names)
void Unk_d60ec0(void* a0, Unk_239a418_Allocator* allocator) {
    Unk_d60ec0_Self* self = static_cast<Unk_d60ec0_Self*>(a0);
    static const Unk_5cfaf0_Name names[10] = {
        {"Group0", 6}, {"Group1", 6}, {"Group2", 6}, {"Group3", 6}, {"Group4", 6},
        {"Group5", 6}, {"Group6", 6}, {"Group7", 6}, {"Group8", 6}, {"Group9", 6}};
    for (u64 i = 0; i < 10; ++i) {
        Unk_d60ec0_Entry& entry = self->Unk_Entry(i);
        entry.field_0.Reset();
        entry.field_30[0] = 0;
        entry.field_30[1] = 0;
        entry.field_40[0] = 0;
        entry.field_40[1] = 0;
        entry.field_50 = 10000.0f;
        entry.field_64 = false;
        entry.field_8 = Unk_2771620_MakeUnique<Unk_23a8158>(allocator);
        Unk_793d10(entry.field_8.get(), names[i]);
        entry.field_60 = i % 4;
    }
    self->field_4c0 = 0;
}
