// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_7ee6b0;
struct Unk_7f2540;
struct Unk_80e230;
struct Unk_8286f0;
struct Unk_82a9e0;
struct Unk_82aa80;
struct Unk_8383b0_Record;
struct Unk_8363b0_Local40 {
    void* field_0;
    u8 field_8;
    u8 field_9;
    u8 _a[0x6];
};
PKMN_OFFSET_ASSERT(Unk_8363b0_Local40, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_8363b0_Local40, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_8363b0_Local40, field_9, 0x9);
struct Unk_8363b0_Local28 {
    bool field_0;
    u8 _1[0x7];
};
PKMN_OFFSET_ASSERT(Unk_8363b0_Local28, field_0, 0x0);
u8 Unk_7f0540(const Unk_7ee6b0*, u32);
u32 Unk_7f2540_getField350(const Unk_7f2540*);
void Unk_8388d0(void*, void*, void*);
void* Unk_8286f0_getField5a0(const Unk_8286f0*);
void* Unk_82aa80_getField60(const Unk_82aa80*);
bool Unk_838420(const Unk_8383b0_Record*);
void* Unk_82a9e0_getField20(const Unk_82a9e0*);
void Unk_80e230_call(const Unk_80e230*, u32, u32);
u8 Unk_7ee6b0_getField7d(const Unk_7ee6b0*);

// 0x71008363b0
bool Unk_8363b0(void* a0, void* a1, void* a2) {
    u8 r0 = Unk_7f0540(static_cast<const Unk_7ee6b0*>(a2),
                       Unk_7f2540_getField350(static_cast<const Unk_7f2540*>(a2)));
    Unk_8363b0_Local28 l1;
    Unk_8363b0_Local40 l0;
    l0.field_0 = a2;
    l0.field_9 = 2;
    l0.field_8 = r0;
    l1.field_0 = false;
    Unk_8388d0(Unk_8286f0_getField5a0(static_cast<const Unk_8286f0*>(
                   Unk_82aa80_getField60(static_cast<const Unk_82aa80*>(a0)))),
               &l1, &l0);
    if (l1.field_0 && !Unk_838420(static_cast<const Unk_8383b0_Record*>(a1))) {
        void* r1 = Unk_82a9e0_getField20(static_cast<const Unk_82a9e0*>(a0));
        Unk_80e230_call(static_cast<const Unk_80e230*>(r1), 0x7d6,
                        Unk_7ee6b0_getField7d(static_cast<const Unk_7ee6b0*>(a2)));
    }
    return l1.field_0;
}
