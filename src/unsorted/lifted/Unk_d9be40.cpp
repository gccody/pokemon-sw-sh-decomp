// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_10f79f0;
struct Unk_10f7a10;
struct Unk_10f7c20;
struct Unk_1179f90;
struct Unk_2417bd8;
struct Unk_d9be40_Self {
    u8 _0[0x98];
    void* field_98;
};
PKMN_OFFSET_ASSERT(Unk_d9be40_Self, field_98, 0x98);
bool Unk_1179f90_check(const Unk_1179f90*);
bool Unk_10f67c0(Unk_2417bd8*);
void Unk_10f7a10_set(Unk_10f7a10*);
extern void* Unk_27e1870;
void Unk_10f79f0_clearField1c8(Unk_10f79f0*);
void Unk_10f7c20_set(Unk_10f7c20*);

// 0x7100d9be40
void Unk_d9be40(void* a0) {
    Unk_d9be40_Self* self = static_cast<Unk_d9be40_Self*>(a0);
    if (!Unk_1179f90_check(static_cast<const Unk_1179f90*>(self->field_98))) {
        return;
    }
    void* p0 = Unk_27e1870;
    if (p0 == nullptr) {
        return;
    }
    if (!Unk_10f67c0(static_cast<Unk_2417bd8*>(p0))) {
        return;
    }
    Unk_10f7a10_set(static_cast<Unk_10f7a10*>(p0));
}

// 0x7100d9c410
void Unk_d9c410() {
    void* p0 = Unk_27e1870;
    if (p0 == nullptr) {
        return;
    }
    Unk_10f79f0_clearField1c8(static_cast<Unk_10f79f0*>(p0));
    Unk_10f7c20_set(static_cast<Unk_10f7c20*>(p0));
}
