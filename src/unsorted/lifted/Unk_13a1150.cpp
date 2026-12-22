// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_13a10f0 {
    void Unk_13a1150();
    u32 field_0;
    u32 field_4;
    u32 field_8;
};
PKMN_OFFSET_ASSERT(Unk_13a10f0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_13a10f0, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_13a10f0, field_8, 0x8);
bool Unk_137f6b0(void*, u32);
void Unk_137f800(void*, u32);
bool Unk_137f870(void*, u32);
u32 Unk_137f8e0(void*, u32);
void Unk_137f950(void*, u32);
void Unk_137f9c0(void*, u32);
extern void* Unk_24ba4e0;

// 0x71013a1150
void Unk_13a10f0::Unk_13a1150() {
    void* p0 = Unk_24ba4e0;
    u32 v0 = field_4;
    u32 v1;
    if (v0 == 0) {
        if (!Unk_137f6b0(p0, field_0)) {
            return;
        }
        Unk_137f800(p0, field_0);
        v1 = 1;
    } else {
        if (v0 != 1) {
            return;
        }
        if (!Unk_137f870(p0, field_0)) {
            return;
        }
        field_8 = Unk_137f8e0(p0, field_0);
        Unk_137f950(p0, field_0);
        Unk_137f9c0(p0, field_0);
        v1 = 2;
    }
    field_4 = v1;
}
