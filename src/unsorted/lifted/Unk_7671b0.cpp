// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_762930;
struct Unk_7671b0_Self {
    u64 _0[0x13];
    void* field_98;
};
PKMN_OFFSET_ASSERT(Unk_7671b0_Self, field_98, 0x98);
bool Unk_774a50(void*);
bool Unk_774b90(void*);
bool Unk_774cd0(void*);
u32 Unk_7726d0(void*);
u32 Unk_771ff0(void*);
void Unk_76bc60(u32, u16);
u32 Unk_774690(void*);
u32 Unk_76bc80(u32);

// 0x71007671b0
u32 Unk_7671b0(const Unk_762930* a0) {
    const Unk_7671b0_Self* self = reinterpret_cast<const Unk_7671b0_Self*>(a0);
    u32 v0 = Unk_774a50(self->field_98);
    u32 v1 = Unk_774b90(self->field_98) + v0;
    if (v1 + (Unk_774cd0(self->field_98) & 1) != 1) {
        return 0xff;
    }
    bool r0 = Unk_774b90(self->field_98);
    u32 r1 = Unk_774cd0(self->field_98);
    u32 v2 = r1 & 1 ? 2 : r0;
    u32 r2 = Unk_7726d0(self->field_98);
    u32 r3 = Unk_771ff0(self->field_98);
    Unk_76bc60(r3, Unk_774690(self->field_98));
    u32 r4 = Unk_76bc80(0x1a);
    if (v2 == 0 && r2 == r4) {
        return 0;
    }
    u32 r5 = Unk_76bc80(0x1b);
    if (v2 == 1 && r2 == r5) {
        return 1;
    }
    u32 v3 = (r1 & r2 == Unk_76bc80(0x1c)) != 0 ? 2 : static_cast<u32>(-1);
    return v3;
}
