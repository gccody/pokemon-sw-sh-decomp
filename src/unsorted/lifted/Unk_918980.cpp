// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_919060_Self;
struct Unk_918980_Self {
    u8 _0[0x61d];
    bool field_61d;
    u8 _61e[0xa];
    u32 field_628;
    u8 _62c[0x34];
    u64 field_660;
    u8 _668[0x14];
    bool field_67c;
};
PKMN_OFFSET_ASSERT(Unk_918980_Self, field_61d, 0x61d);
PKMN_OFFSET_ASSERT(Unk_918980_Self, field_628, 0x628);
PKMN_OFFSET_ASSERT(Unk_918980_Self, field_660, 0x660);
PKMN_OFFSET_ASSERT(Unk_918980_Self, field_67c, 0x67c);
void Unk_918f70(void* a0, bool a1, u32 a2);
void Unk_919060(Unk_919060_Self*, bool);
extern u64 Unk_27d3200 __attribute__((visibility("hidden")));

// 0x7100918980
void Unk_918980(void* a0) {
    Unk_918980_Self* self = static_cast<Unk_918980_Self*>(a0);
    self->field_628 = 0;
    self->field_67c = false;
    self->field_61d = false;
    Unk_918f70(self, false, 0);
    Unk_919060(reinterpret_cast<Unk_919060_Self*>(self), self->field_61d);
    self->field_660 = Unk_27d3200;
}
