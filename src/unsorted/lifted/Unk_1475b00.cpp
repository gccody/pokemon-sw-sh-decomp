// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_14eebd0;
struct Unk_14eebe0;
struct Unk_14f1840;
struct Unk_14f1850;
struct Unk_243e198 {
    void Unk_1475b00(bool);
    u64 _0[0xbc];
    void* field_5e0;
};
PKMN_OFFSET_ASSERT(Unk_243e198, field_5e0, 0x5e0);
u32 Unk_14eebd0_get(const Unk_14eebd0*);
u32 Unk_14eebe0_get(const Unk_14eebe0*);
void Unk_14f1840_set(Unk_14f1840*, u32, bool);
void Unk_14f1850_setField79c(Unk_14f1850*, u32);
struct Unk_24454f0_List;
void Unk_14edac0(Unk_24454f0_List*);

// 0x7101475b00
void Unk_243e198::Unk_1475b00(bool a0) {
    u32 v0;
    u32 v1;
    if (a0 & 1) {
        v0 = 0;
        v1 = 0;
    } else {
        v0 = Unk_14eebd0_get(static_cast<const Unk_14eebd0*>(field_5e0));
        v1 = Unk_14eebe0_get(static_cast<const Unk_14eebe0*>(field_5e0));
    }
    Unk_14f1840_set(static_cast<Unk_14f1840*>(field_5e0), v0, false);
    Unk_14f1850_setField79c(static_cast<Unk_14f1850*>(field_5e0), v1);
    Unk_14edac0(reinterpret_cast<Unk_24454f0_List*>(field_5e0));
}
