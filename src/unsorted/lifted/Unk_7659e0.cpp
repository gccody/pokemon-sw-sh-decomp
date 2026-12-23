// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_770ce0;
struct Unk_7659e0_Self {
    u64 _0[0x13];
    void* field_98;
};
PKMN_OFFSET_ASSERT(Unk_7659e0_Self, field_98, 0x98);
bool Unk_770ce0_check(const Unk_770ce0*);
u32 Unk_771c40(void*);
u32 Unk_771ff0(void*);
u32 Unk_774690(void*);
u8 Unk_77fd10(u16, u8, u32);
u32 Unk_7723b0(void*);
void Unk_76bd60(u32, u32);
void Unk_76bdf0(u8);

// 0x71007659e0
void Unk_7659e0(void* a0) {
    Unk_7659e0_Self* self = static_cast<Unk_7659e0_Self*>(a0);
    bool r0 = Unk_770ce0_check(static_cast<const Unk_770ce0*>(self->field_98));
    void* p0 = self->field_98;
    u32 v0;
    if (r0) {
        v0 = Unk_771c40(p0);
    } else {
        u32 r1 = Unk_771ff0(p0);
        u32 r2 = Unk_774690(self->field_98);
        v0 = Unk_77fd10(static_cast<u16>(r1), static_cast<u8>(r2), Unk_7723b0(self->field_98));
    }
    u32 v1 = v0 + 1 >= 0x64 ? 0x64 : v0 + 1;
    u32 r3 = Unk_771ff0(self->field_98);
    Unk_76bd60(static_cast<u16>(r3), static_cast<u8>(Unk_774690(self->field_98)));
    Unk_76bdf0(static_cast<u8>(v1));
}
