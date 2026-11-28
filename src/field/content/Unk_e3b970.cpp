// Scope: common
// The resource of bin/test/nest_hole/net_nest_hole_normal_encount.bin
// (Unk_23f1658, on Unk_23f5d00): its constructor, its vf5, the lookups in its
// tables and its file name's static initialiser. Its destructor is the
// generators' (src/unsorted/virtual/Unk_e3b9b0.cpp). Placeholder names:
// rename once the classes are known.
#include <types.h>

#include "field/content/Unk_e3b230.h"
#include "pkmn/version.h"

class Unk_23f1658 : public Unk_23f5d00 {
public:
    Unk_23f1658();
    ~Unk_23f1658() override;
    u8* vf5() override;
    Unk_23f5d00_Member<void> field_180;
};
PKMN_OFFSET_ASSERT(Unk_23f1658, field_180, 0x180);

extern Unk_e3b230_Name Unk_27dfee8 __attribute__((visibility("hidden")));

// 0x7100e3b970
Unk_23f1658::Unk_23f1658() {}

// 0x7100e3ba50
u8* Unk_23f1658::vf5() {
    return reinterpret_cast<u8*>(&Unk_27dfee8);
}

// 0x7100e3ba60 (Shield 0x7100e3ba90): the entry of the root's first field for
// this game (u32 field 6: 1 in Sword, 2 in Shield).
const Unk_Table* Unk_e3ba60(void* self) {
    const u8* buffer = Unk_ead710(self);
    if (Unk_ead710(self) == nullptr) {
        return nullptr;
    }
    const Unk_e3b230_Tables* tables =
        Unk_e3b230_GetRequired<Unk_e3b230_Tables>(Unk_e3b230_Root(buffer), 4);
    Unk_e3b230_Tables::Iterator it = tables->begin();
    Unk_e3b230_Tables::Iterator end = tables->end();
    for (; it != end; ++it) {
        if ((*it)->Get<u32>(6, 0) == PKMN_SW_SH(1, 2)) {
            break;
        }
    }
    if (it == end) {
        return nullptr;
    }
    return *it;
}

// 0x7100e3bb80
const Unk_Table* Unk_e3bb80(u64, void* table, u32 index) {
    return Unk_e3b230_GetAt(static_cast<const Unk_Table*>(table), 0xc, index);
}

// The root's first entry (taken as there).
static inline const Unk_Table* Unk_e3b970_First(void* self) {
    return Unk_e3b230_GetRequired<Unk_e3b230_Tables>(Unk_e3b230_Root(Unk_ead710(self)), 4)->Get(0);
}

// 0x7100e3bbc0: u8 field 8 of the root's first entry.
u8 Unk_e3bbc0(void* self) {
    return Unk_e3b970_First(self)->Get<u8>(8, 0);
}

// 0x7100e3bc40: u8 field 0xa of the root's first entry.
u8 Unk_e3bc40(void* self) {
    return Unk_e3b970_First(self)->Get<u8>(0xa, 0);
}

// 0x7100e3bce0
void Unk_e3bce0_init() {
    Unk_27dfee8.field_0 = 0x46b1422adc1fd22d;
    Unk_27dfee8.field_8 = "bin/test/nest_hole/net_nest_hole_normal_encount.bin";
    Unk_27dfee8.field_10 = 0x33;
    Unk_27dfee8.field_18 = nullptr;
    __cxa_atexit(reinterpret_cast<void (*)(void*)>(Unk_611220_call), &Unk_27dfee8, &__dso_handle);
}
