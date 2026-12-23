// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_691260;
struct Unk_68d950_Self {
    u64 _0[0x1f];
    void* field_f8;
    u8 field_100[0x118];
    u8* field_218;
    u8 _220[0x50];
    void* field_270;
    bool field_278;
};
PKMN_OFFSET_ASSERT(Unk_68d950_Self, field_f8, 0xf8);
PKMN_OFFSET_ASSERT(Unk_68d950_Self, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_68d950_Self, field_218, 0x218);
PKMN_OFFSET_ASSERT(Unk_68d950_Self, field_270, 0x270);
PKMN_OFFSET_ASSERT(Unk_68d950_Self, field_278, 0x278);
void Unk_691260_set(Unk_691260*);
void Unk_68f430(void*, void*, void*, void*);
void Unk_68f220(void*, void*, void*);

// 0x710068d950
void Unk_68d950(void* a0, bool a1) {
    Unk_68d950_Self* self = static_cast<Unk_68d950_Self*>(a0);
    bool v0 = a1;
    Unk_691260_set(static_cast<Unk_691260*>(self->field_270));
    u8* p0 = self->field_218;
    self->field_278 = v0;
    u8 v1 = *p0;
    void* p1 = self->field_f8;
    void* p2 = self->field_270;
    void* p3 = self->field_100;
    if (v1 != 0) {
        Unk_68f430(p1, p3, p0, p2);
        return;
    }
    Unk_68f220(p1, p3, p2);
}
