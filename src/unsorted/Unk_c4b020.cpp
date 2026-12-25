// Scope: common
#include <types.h>
#include "gflib3/Unk_239a418.h"
void Unk_c4b090(void*, u64);
extern const u64 Unk_23dbd10[] __attribute__((visibility("hidden")));
struct Unk_c4b020_Self {
    u64 _0[0x29];
    u64 field_148;
    Unk_239a418_Ref<Unk_239a418> field_150;
    s32 field_158;
};
inline u64 Unk_c4b020_NameOf(s32 kind) {
    return Unk_23dbd10[kind];
}

// 0x7100c4b020
void Unk_c4b020(void* a0, u32 a1, u64 a2, void* a3) {
    Unk_c4b020_Self* self = static_cast<Unk_c4b020_Self*>(a0);
    self->field_148 = a2;
    self->field_150 = *static_cast<Unk_239a418_Ref<Unk_239a418>*>(a3);
    self->field_158 = a1;
    Unk_c4b090(self, Unk_23dbd10[self->field_158]);
}
