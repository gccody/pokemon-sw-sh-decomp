// Scope: common
//
// The shape an object gets the first time it's asked for. Placeholder names: rename once the
// classes are known.
#include <algorithm>

#include "unsorted/Unk_2771620.h"
#include "unsorted/Unk_c6e010_Callable.h"

struct Unk_23dcc30 {
    u8 _0[0x90];
    Unk_c6e010_Callable field_90;
    u8 _110[0x170 - 0x110];
    u64 field_170;
};
PKMN_OFFSET_ASSERT(Unk_23dcc30, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_23dcc30, field_170, 0x170);

struct Unk_c644d0_Self {
    u8 _0[0x2a8];
    u64 field_2a8[3];
    Unk_23dcc30* field_2c0;
    std::vector<Unk_23dcc30*, Unk_2771620_Allocator<Unk_23dcc30*>> field_2c8;
};
PKMN_OFFSET_ASSERT(Unk_c644d0_Self, field_2c0, 0x2c0);
PKMN_OFFSET_ASSERT(Unk_c644d0_Self, field_2c8, 0x2c8);

extern template void std::vector<Unk_23dcc30*, Unk_2771620_Allocator<Unk_23dcc30*>>::
    __push_back_slow_path<Unk_23dcc30* const&>(Unk_23dcc30* const&);

// The callback's functions (src/unsorted/leaf/Unk_c5a8d0.cpp has the last three).
struct Unk_c66100;
struct Unk_c66100_arg1;
struct Unk_c66110;
struct Unk_c66110_arg1;
bool Unk_c66060(void*, void*) __attribute__((visibility("hidden")));
void Unk_c660f0_update() __attribute__((visibility("hidden")));
void Unk_c66100_set(const Unk_c66100* self, Unk_c66100_arg1* value)
    __attribute__((visibility("hidden")));
void Unk_c66110_set(const Unk_c66110* self, Unk_c66110_arg1* value)
    __attribute__((visibility("hidden")));

Unk_23dcc30* Unk_c64660(void* self, void* allocator, void* name, void* kind);

static const u32 kKind = 4;

// NON_MATCHING: the original reads field_2c0 again from the object; here its address stays in a
// register, for the push's sake.
// 0x7100c644d0
void Unk_c644d0(Unk_c644d0_Self* self, Unk_239a418_Allocator* allocator) {
    if (self->field_2c0 != nullptr)
        return;
    self->field_2c0 = (Unk_c64660(self, allocator, self->field_2a8, const_cast<u32*>(&kKind)));
    if (std::find_if(self->field_2c8.begin(), self->field_2c8.end(), [self](Unk_23dcc30* other) {
            return self->field_2c0 == other;
        }) == self->field_2c8.end())
        self->field_2c8.push_back(self->field_2c0);
    self->field_2c0->field_90.Unk_HoldNew<Unk_c644d0_Self*>(
        Unk_c6e010_Words(&Unk_c66060, &Unk_c660f0_update, &Unk_c66100_set, &Unk_c66110_set), self);
    self->field_2c0->field_170 = 0x13f09be44fd5a904;
}
