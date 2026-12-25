// Scope: common
// Fills an object's list with 30 objects, makes the one at +0x68, and takes the
// holders for two fixed names.
// Placeholder names: rename once the classes are known.
#include <types.h>

#include "gflib3/Unk_New.h"
#include "unsorted/Unk_2771620.h"
#include "unsorted/Unk_c6e010.h"

class Unk_23f0920 : public Unk_239a418 {
public:
    explicit Unk_23f0920(void* heap);
    alignas(16) u8 field_60[0x160];
};
PKMN_SIZE_ASSERT(Unk_23f0920, 0x1c0);
class Unk_23f0bf0 : public Unk_239a418 {
public:
    explicit Unk_23f0bf0(void* heap);
    alignas(16) u8 field_60[0x240];
};
PKMN_SIZE_ASSERT(Unk_23f0bf0, 0x2a0);
struct Unk_db7880_Self : public Unk_239a418 {
    u64 field_60;
    Unk_239a418_Ref<Unk_23f0bf0> field_68;
    u8 _70[0x70];
    u8 field_e0[0x60];
    Unk_23c14c0 field_140;
    Unk_23c14c0 field_250;
};
PKMN_OFFSET_ASSERT(Unk_db7880_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_db7880_Self, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_db7880_Self, field_140, 0x140);
PKMN_OFFSET_ASSERT(Unk_db7880_Self, field_250, 0x250);
void Unk_dbdfe0(void*, void*);
// 0x7100db7880
bool Unk_db7880(void* a0, void* a1) {
    Unk_db7880_Self* self = static_cast<Unk_db7880_Self*>(a0);
    Unk_239a418_Allocator* allocator = static_cast<Unk_239a418_Allocator*>(a1);
    for (u32 i = 0; i < 0x1e; ++i) {
        Unk_239a418_Ref<Unk_23f0920> object(Unk_New().Create<Unk_23f0920>(allocator, a1));
        Unk_dbdfe0(self->field_e0, &object);
    }
    self->field_68 = Unk_239a418_Ref<Unk_23f0bf0>(Unk_New().Create<Unk_23f0bf0>(allocator, a1));
    void* p1 = Unk_27e0738;
    self->field_140 = Unk_c6e010(p1, 0x2ad771c50499a1d7, a1, true);
    self->field_250 = Unk_c6e010(p1, 0xcf68a434b70395c0, a1, true);
    return true;
}
