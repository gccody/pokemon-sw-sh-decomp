// Scope: common
#include <types.h>
struct Unk_7ee6b0;
struct Unk_804200_Iterator;
struct Unk_7d6d40_Self {
    u64 _0[0xb];
    void* field_58;
    u8 _60[0x10];
    void* field_70;
};
PKMN_OFFSET_ASSERT(Unk_7d6d40_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_7d6d40_Self, field_70, 0x70);
struct Unk_7d6d40_S0 {
    u64 _0[0x4];
};
void Unk_804200(Unk_804200_Iterator*, void*, void*);
bool Unk_804480(Unk_804200_Iterator*, void**);
u8 Unk_7cb490(u8);
u8 Unk_7ee6b0_getField7d(const Unk_7ee6b0*);
bool Unk_7ef580(Unk_7ee6b0*);

// 0x71007d6d40
void* Unk_7d6d40(void* a0) {
    Unk_7d6d40_Self* self = static_cast<Unk_7d6d40_Self*>(a0);
    void* l1;
    Unk_7d6d40_S0 l0;
    Unk_804200(reinterpret_cast<Unk_804200_Iterator*>(&l0), self->field_58, self->field_70);
    while (Unk_804480(reinterpret_cast<Unk_804200_Iterator*>(&l0), &l1)) {
        if (Unk_7cb490(Unk_7ee6b0_getField7d(static_cast<const Unk_7ee6b0*>(l1))) == 1 &&
            Unk_7ef580(static_cast<Unk_7ee6b0*>(l1))) {
            return l1;
        }
    }
    return nullptr;
}
