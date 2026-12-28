// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_691ac0_Self {
    u64 _0[0x47];
    void* field_238;
};
PKMN_OFFSET_ASSERT(Unk_691ac0_Self, field_238, 0x238);
struct Unk_691c10_Self {
    u64 _0[0x47];
    void* field_238;
};
PKMN_OFFSET_ASSERT(Unk_691c10_Self, field_238, 0x238);
void Unk_68db00(void*);
void Unk_694510(void*);
void Unk_6955b0(void*);

// 0x710068c960
void Unk_68c960(void* a0) {
    operator delete(a0);
}

// 0x710068e840
void Unk_68e840(u64 a0) {
    Unk_68db00(reinterpret_cast<void*>(a0 - 0x48));
}

// 0x7100691ac0
void Unk_691ac0(void* a0) {
    Unk_691ac0_Self* self = static_cast<Unk_691ac0_Self*>(a0);
    Unk_694510(self->field_238);
}

// 0x7100691c10
void Unk_691c10(void* a0, u64, f32) {
    Unk_691c10_Self* self = static_cast<Unk_691c10_Self*>(a0);
    Unk_6955b0(self->field_238);
}
