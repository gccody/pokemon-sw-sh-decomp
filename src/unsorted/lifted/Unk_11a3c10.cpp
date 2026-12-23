// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_241b640;
struct Unk_11a3c10_Self {
    u32 _0[0x2b];
    u32 field_ac;
};
PKMN_OFFSET_ASSERT(Unk_11a3c10_Self, field_ac, 0xac);
struct Unk_1f2da88_Data {
    u64 field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_1f2da88_Data, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1f2da88_Data, field_8, 0x8);
struct Unk_11a3c10_Return {
    u64 field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_11a3c10_Return, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_11a3c10_Return, field_8, 0x8);
u32 Unk_116c8d0(void*);
void* Unk_11971b0(Unk_241b640*);
u64 Unk_113e980(s32);
extern Unk_1f2da88_Data Unk_1f2da88;

// 0x71011a3c10
Unk_11a3c10_Return Unk_11a3c10(void* a0, u32 a1) {
    Unk_11a3c10_Self* self = static_cast<Unk_11a3c10_Self*>(a0);
    if (Unk_116c8d0(Unk_11971b0(reinterpret_cast<Unk_241b640*>(self))) != a1) {
        self->field_ac = Unk_116c8d0(Unk_11971b0(reinterpret_cast<Unk_241b640*>(self)));
        switch (a1) {
            case 3:
                return {0x59cc2dcbc8e6af53, Unk_113e980(1)};
            default:
                return {Unk_1f2da88.field_0, Unk_1f2da88.field_8};
            case 1:
                return {0x700c23cb6f47e15b, Unk_113e980(1)};
            case 2:
                return {0xa9f427d82acb43f3, Unk_113e980(1)};
        }
    }
    return {Unk_1f2da88.field_0, Unk_1f2da88.field_8};
}
