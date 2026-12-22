// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_24284d0;
struct Unk_2427f68 {
    void* Unk_1263300();
};
struct Unk_1293780_Self_0 {
    u8 _0[0x3c0];
    void* field_3c0;
};
PKMN_OFFSET_ASSERT(Unk_1293780_Self_0, field_3c0, 0x3c0);
void Unk_13149a0(void*, u32, void*);

// 0x7101293780
void Unk_1293780(Unk_24284d0** a0, unsigned long long* a1) {
    Unk_1293780_Self_0** self = reinterpret_cast<Unk_1293780_Self_0**>(a0);
    Unk_2427f68** p1_ = reinterpret_cast<Unk_2427f68**>(a1);
    Unk_2427f68* p0 = *p1_;
    Unk_1293780_Self_0* p1 = *self;
    void* r0 = p0->Unk_1263300();
    void* p2 = p1->field_3c0;
    Unk_13149a0(r0, 0, p2);
}
