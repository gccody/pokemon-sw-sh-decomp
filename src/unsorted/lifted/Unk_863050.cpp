// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_23acc98_Message;
struct Unk_23acc98_Result;
struct Unk_23b1220;
struct Unk_829060;
struct Unk_82a9e0;
struct Unk_82aa80;
struct Unk_863050_Arg;
struct Unk_863050_Local40 {
    void* field_0;
    u32 field_8;
    bool field_c;
    u8 _d[0x3];
};
PKMN_OFFSET_ASSERT(Unk_863050_Local40, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_863050_Local40, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_863050_Local40, field_c, 0xc);
struct Unk_863050_Arg2 {
    u8 field_0;
    u8 _1[0x3];
    u32 field_4;
    u8 field_8[0x8];
};
PKMN_OFFSET_ASSERT(Unk_863050_Arg2, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_863050_Arg2, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_863050_Arg2, field_8, 0x8);
struct Unk_863050_Local48 {
    u8 field_0;
    u8 _1[0x7];
};
PKMN_OFFSET_ASSERT(Unk_863050_Local48, field_0, 0x0);
void* Unk_82ab10(void*, u8);
bool Unk_7ef2b0_call(void*);
void Unk_82c9c0(void*, void*, void*);
void* Unk_829060_getField1920(const Unk_829060*);
void* Unk_82aa80_getField60(const Unk_82aa80*);
void Unk_80dd60(void*, const Unk_23acc98_Message*);
void* Unk_82a9e0_getField20(const Unk_82a9e0*);

// 0x7100863050
void Unk_863050(Unk_23b1220* a0, Unk_23acc98_Result& a1, const Unk_863050_Arg& a2) {
    *reinterpret_cast<bool*>(&a1) = false;
    void* r0 = Unk_82ab10(
        a0, reinterpret_cast<Unk_863050_Arg2*>(const_cast<Unk_863050_Arg*>(&a2))->field_0);
    if (Unk_7ef2b0_call(r0)) {
        return;
    }
    u32 v0 = reinterpret_cast<Unk_863050_Arg2*>(const_cast<Unk_863050_Arg*>(&a2))->field_4;
    Unk_863050_Local40 l0;
    l0.field_0 = r0;
    l0.field_c = false;
    l0.field_8 = v0;
    Unk_863050_Local48 l1;
    Unk_82c9c0(Unk_829060_getField1920(static_cast<const Unk_829060*>(
                   Unk_82aa80_getField60(reinterpret_cast<const Unk_82aa80*>(a0)))),
               &l1, &l0);
    if (l1.field_0 == 0) {
        return;
    }
    Unk_80dd60(Unk_82a9e0_getField20(reinterpret_cast<const Unk_82a9e0*>(a0)),
               reinterpret_cast<const Unk_23acc98_Message*>(
                   reinterpret_cast<Unk_863050_Arg2*>(const_cast<Unk_863050_Arg*>(&a2))->field_8));
    *reinterpret_cast<bool*>(&a1) = true;
}
