// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_f53ea0_Self {
    u64 _0[0xf];
    void* field_78;
    void* field_80;
    void* field_88;
    u8 _90[0x8];
    u32 field_98;
};
PKMN_OFFSET_ASSERT(Unk_f53ea0_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_f53ea0_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_f53ea0_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_f53ea0_Self, field_98, 0x98);
void Unk_f53f40(void*);
void Unk_f54320(void*);
bool Unk_f434e0_call(void*);
bool Unk_f4a350_call(void*);
bool Unk_f496c0_call(void*);
bool Unk_f54000(void*);

// 0x7100f53ea0
bool Unk_f53ea0(void* a0) {
    Unk_f53ea0_Self* self = static_cast<Unk_f53ea0_Self*>(a0);
    u32 v0 = self->field_98;
    switch (v0) {
        case 0:
            Unk_f53f40(self);
            break;
        case 2:
            Unk_f54320(self);
            break;
        case 3: {
            bool r0 = Unk_f434e0_call(self->field_78);
            if (r0 && Unk_f4a350_call(self->field_80) && Unk_f496c0_call(self->field_88)) {
                return true;
            }
            break;
        }
        case 1:
            return Unk_f54000(self);
    }
    return false;
}
