// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_803c70;
struct Unk_803d20;
struct Unk_8383b0_Record;
struct Unk_8384e0;
struct Unk_840b50_List;
template <typename T>
inline T Unk_Get(const T& member) {
    return member;
}
struct Unk_838210_S1 {
    u32 _0[0x1];
    u16 field_4;
};
PKMN_OFFSET_ASSERT(Unk_838210_S1, field_4, 0x4);
struct Unk_838210_S0 {
    u8 _0[0x2];
    u16 field_2;
};
PKMN_OFFSET_ASSERT(Unk_838210_S0, field_2, 0x2);
u32 Unk_8384e0_getField30(const Unk_8384e0*);
void Unk_838100(void*, void*, void*);
void Unk_803d20_set(Unk_803d20*, u32, u16);
void Unk_803d60(Unk_840b50_List*, u32);
extern u64 Unk_23ad390[] __attribute__((visibility("hidden")));

// 0x7100838210
void Unk_838210(Unk_803c70* a0, const Unk_8383b0_Record* a1) {
    u8 r0 = Unk_8384e0_getField30(reinterpret_cast<const Unk_8384e0*>(a1));
    u8 l0;
    u8 l1;
    Unk_838100(&l0, &l1, const_cast<Unk_8383b0_Record*>(a1));
    u8 v0 = l0;
    if (v0 == 1) {
        u8 v1 = r0 - 0x23;
        if (static_cast<u8>(v1) > 8) {
            return;
        }
        if (!(0x1b7 >> v1 & 1)) {
            return;
        }
        u8 v3 = l1;
        Unk_838210_S0* p0 =
            reinterpret_cast<Unk_838210_S0*>(Unk_23ad390[static_cast<s64>(static_cast<s8>(v1))]);
        u16 v2 = Unk_Get(p0->field_2);
        Unk_803d20_set(reinterpret_cast<Unk_803d20*>(a0), 2, v2);
        Unk_803d60(reinterpret_cast<Unk_840b50_List*>(a0), v3);
        return;
    }
    if (v0 == 0) {
        return;
    }
    u8 v4 = r0 - 0x23;
    if (static_cast<u8>(v4) > 8) {
        return;
    }
    if (!(0x1b7 >> v4 & 1)) {
        return;
    }
    s64 v5 = static_cast<s64>(static_cast<s8>(v4));
    Unk_803d20_set(reinterpret_cast<Unk_803d20*>(a0), 1,
                   reinterpret_cast<Unk_838210_S1*>(Unk_23ad390[v5])->field_4);
}
