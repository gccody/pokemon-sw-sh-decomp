// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_e42280;
struct Unk_e42290_Self;
struct Unk_da62b0_Self {
    u64 _0[0xd];
    u32 field_68;
};
PKMN_OFFSET_ASSERT(Unk_da62b0_Self, field_68, 0x68);
void Unk_e42290(Unk_e42290_Self*);
bool Unk_e42280_check(const Unk_e42280*);
extern void* Unk_27dc880;

// 0x7100da62b0
u32 Unk_da62b0(void* a0) {
    Unk_da62b0_Self* self = static_cast<Unk_da62b0_Self*>(a0);
    u32 v0 = self->field_68;
    u32 v1;
    if (v0 == 0) {
        void* p0 = Unk_27dc880;
        Unk_e42290(static_cast<Unk_e42290_Self*>(p0));
        if (Unk_e42280_check(static_cast<const Unk_e42280*>(p0))) {
            ++self->field_68;
            v1 = 1;
            return v1;
        }
    } else {
        if (v0 == 1) {
            v1 = v0;
            return v1;
        }
    }
    return 0;
}
