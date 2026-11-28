// Scope: common
//
// A callable's invoker (its manager and copiers are 0x7100bb1660 to
// 0x7100bb1680): it runs 0x7100baeb10 on the object it holds and the number
// it's given. Placeholder names: rename once the classes are known.
#include <types.h>

void Unk_baeb10(unsigned long object, u32 value);

// The callable's storage: the object, and what it runs.
struct Unk_bb1650 {
    void operator()(u32 value) const { Unk_baeb10(field_0, value); }

    u64 field_0;
};
PKMN_OFFSET_ASSERT(Unk_bb1650, field_0, 0x0);

// 0x7100bb1650
void Unk_bb1650_call(const Unk_bb1650* self, const u32* value) {
    (*self)(*value);
}
