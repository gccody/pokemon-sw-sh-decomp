// Scope: common
// Makers of what a battle is set up with: the settings, six more of them, one for
// each place, and in the larger class the rules a battle is held by. Placeholder
// names: rename once the classes are known.
#include <types.h>
#include <memory>

#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_2771620.h"
#include "unsorted/Unk_59e880.h"
#include "unsorted/unk_b2b110/Unk_23cf2f8.h"

// 0x7100b35490
Unk_23cf2b8::~Unk_23cf2b8() {}

// 0x7100b36520
template std::unique_ptr<Unk_23cf2f8, Unk_23f4660_Deleter> Unk_59e880_MakeUnique<Unk_23cf2f8>(
    Unk_239a418_Allocator* allocator);

// 0x7100b36900
template std::unique_ptr<Unk_23cf2b8, Unk_23f4660_Deleter> Unk_59e880_MakeUnique<Unk_23cf2b8>(
    Unk_239a418_Allocator* allocator);

// The battle these start (0x71023d1de8's owner, not in the tree).
struct Unk_b8d5a0_Self {
    u8 _0[0x7c];
    bool field_7c;
    u8 _7d[0x31f];
    bool field_39c;
};
PKMN_OFFSET_ASSERT(Unk_b8d5a0_Self, field_39c, 0x39c);

void Unk_b8d770(void*, const void*, void*);
class Unk_23cf3c0;
class Unk_23d2148;
struct Unk_23cf2b8;
void Unk_b3b9f0(Unk_23cf3c0* self, bool start, const Unk_23cf2b8* settings);
void Unk_b92ec0(Unk_23d2148*, bool);

// 0x7100b41000
Unk_23cf2b8::Unk_23cf2b8(const Unk_23cf2b8& other) = default;

// 0x7100b8e370
Unk_23cf2b8& Unk_23cf2b8::operator=(const Unk_23cf2b8& other) = default;

// 0x7100b8d5a0
void Unk_b8d5a0(Unk_b8d5a0_Self* self, const void* a1) {
    Unk_23cf2b8 settings;
    Unk_b8d770(self, a1, &settings);
    Unk_b3b9f0(reinterpret_cast<Unk_23cf3c0*>(self), true, &settings);
    self->field_39c = self->field_7c;
    Unk_b92ec0(reinterpret_cast<Unk_23d2148*>(self), true);
}

// 0x7100b8dc00
void Unk_b8dc00(Unk_b8d5a0_Self* self, const void* a1) {
    Unk_23cf2b8 settings;
    Unk_b8d770(self, a1, &settings);
    Unk_b3b9f0(reinterpret_cast<Unk_23cf3c0*>(self), false, &settings);
    self->field_39c = self->field_7c;
    Unk_b92ec0(reinterpret_cast<Unk_23d2148*>(self), false);
}
