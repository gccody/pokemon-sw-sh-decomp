// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_6aedb0;
struct Unk_6aedc0;
struct Unk_27e3668_Data_8;
struct Unk_27e3668_Data {
    u8 _0[0x8];
    Unk_27e3668_Data_8* field_8;
    Unk_27e3668_Data_8* field_10;
};
PKMN_OFFSET_ASSERT(Unk_27e3668_Data, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_27e3668_Data, field_10, 0x10);
struct Unk_27e3668_Data_8 {
    u8 _0[0x20];
    u8 field_20[0x60];
};
PKMN_OFFSET_ASSERT(Unk_27e3668_Data_8, field_20, 0x20);
void Unk_6aedc0_call(const Unk_6aedc0*);
void Unk_6aedb0_call(const Unk_6aedb0*, void*);
extern void* Unk_24ba170;
extern Unk_27e3668_Data Unk_27e3668;

// 0x7101046f20
bool Unk_1046f20(void*) {
    void* p0 = Unk_24ba170;
    if (p0 == nullptr) {
        return false;
    }
    Unk_6aedc0_call(static_cast<const Unk_6aedc0*>(p0));
    Unk_27e3668_Data_8* p1 = Unk_27e3668.field_8;
    Unk_27e3668_Data_8* p2 = Unk_27e3668.field_10;
    if (p1 == p2) {
        return true;
    }
    Unk_27e3668_Data_8* p3 = p1;
    do {
        Unk_6aedb0_call(static_cast<const Unk_6aedb0*>(p0), p3->field_20);
        p3 = p3 + 1;
    } while (p2 != p3);
    return true;
}
