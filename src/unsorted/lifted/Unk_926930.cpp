// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_926930_Self_78;
struct Unk_926930_Self {
    u8 _0[0x78];
    Unk_926930_Self_78* field_78;
    void* field_80;
    u32 field_88;
    u8 field_8c;
};
PKMN_OFFSET_ASSERT(Unk_926930_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_926930_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_926930_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_926930_Self, field_8c, 0x8c);
struct Unk_926930_Self_78 {
    u8 _0[0x768];
    u8 field_768;
    u8 field_769;
};
PKMN_OFFSET_ASSERT(Unk_926930_Self_78, field_768, 0x768);
PKMN_OFFSET_ASSERT(Unk_926930_Self_78, field_769, 0x769);
void Unk_1505a30(void*);
void Unk_920c70_call(void*);
void Unk_15032c0(void*);
bool Unk_1505cf0(void*);

// 0x7100926930
bool Unk_926930(void* a0) {
    Unk_926930_Self* self = static_cast<Unk_926930_Self*>(a0);
    u32 v0 = self->field_88;
    if (v0 != 2) {
        if (v0 != 1) {
            if (v0 != 0) {
                return true;
            }
            self->field_88 = 1;
        }
        void* p0 = self->field_80;
        if (self->field_78->field_768 != 0) {
            Unk_1505a30(p0);
            Unk_920c70_call(self->field_78);
            self->field_8c = self->field_78->field_769;
            self->field_88 = 2;
            return false;
        }
        Unk_15032c0(p0);
        return false;
    }
    if (!Unk_1505cf0(self->field_80)) {
        return false;
    }
    self->field_88 = 3;
    return true;
}
