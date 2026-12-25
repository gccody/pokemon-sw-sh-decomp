// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_5cfaf0_Name;
struct Unk_cfa610_Model;
struct Unk_239ca40 {
    void vf16(void*);
    u64 _0[0x6a];
    void* field_350;
};
PKMN_OFFSET_ASSERT(Unk_239ca40, field_350, 0x350);
void Unk_612ef0(const Unk_cfa610_Model*, const Unk_5cfaf0_Name&);

// 0x7100618c60
void Unk_239ca40::vf16(void* a0) {
    Unk_612ef0(static_cast<const Unk_cfa610_Model*>(field_350), *static_cast<Unk_5cfaf0_Name*>(a0));
}
