// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_239a418;
struct Unk_770ce0;
struct Unk_764b40_Self {
    u64 _0[0x13];
    void* field_98;
};
PKMN_OFFSET_ASSERT(Unk_764b40_Self, field_98, 0x98);
bool Unk_770ce0_check(const Unk_770ce0*);
u32 Unk_771c40(void*);
u32 Unk_771ff0(void*);
u32 Unk_774690(void*);
u8 Unk_77fd10(u32, u32, u32);
u32 Unk_7723b0(void*);

// 0x7100764b40
u32 Unk_764b40(Unk_239a418* a0) {
    Unk_764b40_Self* self = reinterpret_cast<Unk_764b40_Self*>(a0);
    bool r0 = Unk_770ce0_check(static_cast<const Unk_770ce0*>(self->field_98));
    void* p0 = self->field_98;
    if (r0) {
        return Unk_771c40(p0);
    }
    u32 r1 = Unk_771ff0(p0);
    u32 r2 = Unk_774690(self->field_98);
    return Unk_77fd10(r1, r2, Unk_7723b0(self->field_98));
}
