// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_30b5a0_Self_10;
struct Unk_30b5a0_Self {
    u64 _0[0x2];
    Unk_30b5a0_Self_10* field_10;
};
PKMN_OFFSET_ASSERT(Unk_30b5a0_Self, field_10, 0x10);
struct Unk_30b5a0_Self_10 {
    u64 _0[0x1];
    u32 field_8;
    u8 _c[0x4];
    u64 field_10;
    Unk_30b5a0_Self_10* field_18;
};
PKMN_OFFSET_ASSERT(Unk_30b5a0_Self_10, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_30b5a0_Self_10, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_30b5a0_Self_10, field_18, 0x18);
void Unk_306c70(u64, u64);
void Unk_3047c0(s32, void*);
extern u64 Unk_24bb988;
extern u32 Unk_237e820;

// 0x710030b5a0
void Unk_30b5a0(void* a0) {
    Unk_30b5a0_Self* self = static_cast<Unk_30b5a0_Self*>(a0);
    Unk_30b5a0_Self_10* p0 = self->field_10;
    if (p0 == nullptr) {
        return;
    }
    Unk_30b5a0_Self_10* p1 = p0;
    Unk_30b5a0_Self_10* p2 = nullptr;
    do {
        Unk_30b5a0_Self_10* p5;
        Unk_30b5a0_Self_10* p6;
        if (p1->field_8 == 1) {
            Unk_306c70(Unk_24bb988, p1->field_10);
            Unk_30b5a0_Self_10* p3 = p1->field_18;
            Unk_30b5a0_Self_10* p4 = *&self->field_10;
            *(p4 == p1 ? &self->field_10 : &p2->field_18) = p3;
            Unk_3047c0(Unk_237e820, p1);
            p5 = p3;
            p6 = p2;
        } else {
            Unk_30b5a0_Self_10* p7 = p1->field_18;
            p5 = p7;
            p6 = p1;
        }
        p1 = p5;
        p2 = p6;
    } while (p1 != nullptr);
}
