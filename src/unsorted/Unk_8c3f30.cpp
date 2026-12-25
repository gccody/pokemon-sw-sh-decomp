// Scope: common
#include <types.h>
struct Unk_7ee6b0;
struct Unk_8c1f10;
struct Unk_8c1f30;
struct Unk_8c3f30_Arg1 {
    u32 field_0;
    u8 _4[0x4];
    u32 field_8;
    u8 _c[0x4];
    u32 field_10;
    u8 _14[0x4];
    u32 field_18;
};
PKMN_OFFSET_ASSERT(Unk_8c3f30_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_8c3f30_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_8c3f30_Arg1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_8c3f30_Arg1, field_18, 0x18);
void* Unk_8c20a0(void*, u32);
void Unk_8c1f30_getField60(const Unk_8c1f30*);
void* Unk_8c1f10_getField68(const Unk_8c1f10*);
bool Unk_780ec0(u32);
u8 Unk_7ee6b0_getField7d(const Unk_7ee6b0*);
s32 Unk_8a8770(void*, u8, u8, u32, bool);

// 0x71008c3f30
u64 Unk_8c3f30(void* a0, void* a1) {
    const Unk_8c3f30_Arg1* arg = static_cast<const Unk_8c3f30_Arg1*>(a1);
    const u32 one = arg->field_0;
    const u32 other = arg->field_8;
    void* first = Unk_8c20a0(a0, one);
    void* second = Unk_8c20a0(a0, other);
    if (first == nullptr || second == nullptr)
        return 0;
    const u32 kind = arg->field_18;
    const u32 move = arg->field_10;
    Unk_8c1f30_getField60(static_cast<const Unk_8c1f30*>(a0));
    void* table = Unk_8c1f10_getField68(static_cast<const Unk_8c1f10*>(a0));
    if (table == nullptr)
        return table != nullptr;
    if (!Unk_780ec0(move))
        return 0;
    const u8 kindOf = Unk_7ee6b0_getField7d(static_cast<const Unk_7ee6b0*>(first));
    const s32 rate = Unk_8a8770(
        table, kindOf, Unk_7ee6b0_getField7d(static_cast<const Unk_7ee6b0*>(second)), move, false);
    if (rate == 0xe)
        return 0;
    if (kind == 5)
        return rate < 6;
    if (kind == 9)
        return rate > 8;
    return rate == static_cast<s32>(kind);
}
