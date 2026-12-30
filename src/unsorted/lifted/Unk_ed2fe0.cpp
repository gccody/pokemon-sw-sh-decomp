// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_ed2fe0_Local220 {
    u64 _0[0x3e];
};
struct Unk_ed2fe0_Self_148_148 {
    u64 _0[0x26];
    void* field_130;
};
PKMN_OFFSET_ASSERT(Unk_ed2fe0_Self_148_148, field_130, 0x130);
struct Unk_ed2fe0_Self_148 {
    u64 _0[0x1c];
    u32 field_e0;
    u8 _e4[0x64];
    Unk_ed2fe0_Self_148_148* field_148;
};
PKMN_OFFSET_ASSERT(Unk_ed2fe0_Self_148, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_ed2fe0_Self_148, field_148, 0x148);
struct Unk_ed2fe0_Self {
    u64 _0[0x29];
    Unk_ed2fe0_Self_148* field_148;
};
PKMN_OFFSET_ASSERT(Unk_ed2fe0_Self, field_148, 0x148);
Unk_ed2fe0_Local220 Unk_5f32b0(u64);
void Unk_619250(void*, void*);
void Unk_619300(void*, u32);
void Unk_682dd0(void*);

// 0x7100ed2fe0
void Unk_ed2fe0(u64 a0, u64 a1) {
    Unk_ed2fe0_Local220 l0 = Unk_5f32b0(reinterpret_cast<u64>(
        reinterpret_cast<Unk_ed2fe0_Self*>(a0)->field_148->field_148->field_130));
    Unk_619250(reinterpret_cast<void*>(a1), &l0);
    Unk_619300(reinterpret_cast<void*>(a1),
               reinterpret_cast<Unk_ed2fe0_Self*>(a0)->field_148->field_e0);
    Unk_682dd0(&l0);
}
