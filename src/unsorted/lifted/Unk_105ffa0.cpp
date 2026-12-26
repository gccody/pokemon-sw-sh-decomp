// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_6ae870;
struct Unk_105ffa0_Self {
    u8 _0[0x70];
    void* field_70;
};
PKMN_OFFSET_ASSERT(Unk_105ffa0_Self, field_70, 0x70);
bool Unk_6ae870_call(const Unk_6ae870*);
struct Unk_105f5b0_Self;
void Unk_1060c30(Unk_105f5b0_Self*);
void Unk_1060da0(void*);
void Unk_1060e90(void*);
void Unk_105f830(void*);
extern void* Unk_24ba170;

// 0x710105ffa0
void Unk_105ffa0(void* a0) {
    Unk_105ffa0_Self* self = static_cast<Unk_105ffa0_Self*>(a0);
    void* p0 = self->field_70;
    if (p0 == nullptr) {
        return;
    }
    if (static_cast<u8*>(p0)[0x7a30] == 0xfd) {
        return;
    }
    if (Unk_6ae870_call(static_cast<const Unk_6ae870*>(Unk_24ba170))) {
        Unk_1060c30(static_cast<Unk_105f5b0_Self*>(p0));
        Unk_1060da0(p0);
        Unk_1060e90(p0);
        return;
    }
    Unk_105f830(p0);
}
