// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_23a8158;
struct Unk_23c1b18_Context;
struct Unk_241b710_Self;
struct Unk_2419800 {
    void vf15(const Unk_23c1b18_Context&);
    u8 _0[0x498];
    void* field_498;
};
PKMN_OFFSET_ASSERT(Unk_2419800, field_498, 0x498);
void* Unk_112ea00(Unk_241b710_Self*);
void Unk_793ea0(Unk_23a8158*, const void*, u64, u64);
extern u8 Unk_1f07b20;
extern u8 Unk_1f07b10;

// 0x710112f420
void Unk_112f420(void* a0, void* a1) {
    static_cast<Unk_2419800*>(a0)->vf15(*static_cast<Unk_23c1b18_Context*>(a1));
    void* r0 = Unk_112ea00(static_cast<Unk_241b710_Self*>(a0));
    void* p0 = static_cast<Unk_2419800*>(a0)->field_498;
    Unk_793ea0(static_cast<Unk_23a8158*>(p0), static_cast<const void*>(r0),
               reinterpret_cast<u64>(&Unk_1f07b20), reinterpret_cast<u64>(&Unk_1f07b10));
}
