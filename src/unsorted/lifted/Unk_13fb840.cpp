// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_13fb840_Self_60;
struct Unk_13fb840_Self {
    u64 _0[0xc];
    Unk_13fb840_Self_60* field_60;
    Unk_13fb840_Self_60* field_68;
};
PKMN_OFFSET_ASSERT(Unk_13fb840_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_13fb840_Self, field_68, 0x68);
struct Unk_13fb840_Self_60 {
    u64 _0[0x4];
    u64 field_20;
};
PKMN_OFFSET_ASSERT(Unk_13fb840_Self_60, field_20, 0x20);
extern "C" void* memmove(void*, const void*, unsigned long);

// 0x71013fb840
void Unk_13fb840(void* a0, void* a1) {
    Unk_13fb840_Self* self = static_cast<Unk_13fb840_Self*>(a0);
    u64* p1_ = static_cast<u64*>(a1);
    Unk_13fb840_Self_60* p0 = self->field_60;
    Unk_13fb840_Self_60* p1 = self->field_68;
    if (p0 == p1) {
        return;
    }
    Unk_13fb840_Self_60* p2 = p1;
    Unk_13fb840_Self_60* p3 = p0;
    do {
        Unk_13fb840_Self_60* p5;
        Unk_13fb840_Self_60* p6;
        if (p3->field_20 == *p1_) {
            u64 v0 = reinterpret_cast<u64>(p2) - reinterpret_cast<u64>(p3 + 1);
            u64 v1 = (static_cast<s64>(v0) >> 3) * 0xcccccccccccccccd;
            if (p2 != p3 + 1) {
                memmove(p3, reinterpret_cast<const void*>(p3 + 1), v0);
            }
            Unk_13fb840_Self_60* p4 = &p3[v1];
            self->field_68 = p4;
            p5 = p3;
            p6 = p4;
        } else {
            p5 = p3 + 1;
            p6 = p2;
        }
        p2 = p6;
        p3 = p5;
    } while (p3 != p2);
}
