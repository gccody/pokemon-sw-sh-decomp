// Scope: common
// What a team kept in the boxes is locked for. Placeholder names: rename once the classes are
// known.
#include <types.h>

#include "contents/btl_spot/source/state/Unk_b22330_Data.h"
#include "gflib3/Unk_239a418.h"

struct Unk_1435270_Global {
    u8 _0[0x90];
    Unk_239a418_Ref<Unk_239a418> field_90;
};
PKMN_OFFSET_ASSERT(Unk_1435270_Global, field_90, 0x90);
extern Unk_1435270_Global* Unk_24ba5a8;
struct Unk_1435270_Save {
    u8 _0[0x228];
    Unk_239a418_Ref<Unk_239a418> field_228;  // the teams
};
PKMN_OFFSET_ASSERT(Unk_1435270_Save, field_228, 0x228);
extern Unk_1435270_Save* Unk_24ba4e0;

// What 0x710138c900 fills in.
struct Unk_1435270_Block {
    u8 _0[0xa] = {};
    u8 field_a = 0;
    u8 _b[0x2945] = {};
    u8 field_2950 = 0;  // the team
    u8 _2951[0x10] = {};
};
PKMN_OFFSET_ASSERT(Unk_1435270_Block, field_a, 0xa);
PKMN_OFFSET_ASSERT(Unk_1435270_Block, field_2950, 0x2950);
PKMN_SIZE_ASSERT(Unk_1435270_Block, 0x2961);

bool Unk_1354400(void* teams, u32 team);
void Unk_138c900(u64 block);

// Whether a kind of battle has the team registered.
static inline bool Unk_1435270_Is1(u32 team) {
    Unk_b22330_Data data;
    Unk_1386b00(reinterpret_cast<Unk_1388b10_T*>(&data));
    return data.field_33b8 != 0 && data.field_33b4 == team;
}
static inline bool Unk_1435270_Is2(u32 team) {
    Unk_1435270_Block block;
    Unk_138c900(reinterpret_cast<u64>(&block));
    return block.field_a == 2 && block.field_2950 == team;
}
// 0x7101435270
u32 Unk_1435270(u32 team) {
    Unk_239a418_Ref<Unk_239a418> player = Unk_24ba5a8->field_90;
    Unk_239a418_Ref<Unk_239a418> teams = Unk_24ba4e0->field_228;
    if (!Unk_1354400(teams.m_ptr, team))
        return 0;
    if (Unk_1435270_Is1(team))
        return 2;
    if (Unk_1435270_Is2(team))
        return 1;
    Unk_b22330_Data data;
    Unk_1386d20(reinterpret_cast<Unk_1388b10_T*>(&data));
    return 3;
}
