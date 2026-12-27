// Scope: common
// One step of a sequence: fades the screen, then waits for the object. Placeholder names.
#include <types.h>

extern u64 Unk_24ba638;
void Unk_c43ed0(u64, u32, u32, u32);
bool Unk_c44310(u64, u32);
bool Unk_11c0030(void*);

struct Unk_11bfef0_Self {
    u8 _0[0x78];
    u64 field_78;
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_11bfef0_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_11bfef0_Self, field_80, 0x80);

// 0x71011bfef0
bool Unk_11bfef0(void* a0) {
    Unk_11bfef0_Self* self = static_cast<Unk_11bfef0_Self*>(a0);
    switch (static_cast<u32>(self->field_78)) {
        case 0: {
            const u64 fade = Unk_24ba638;
            switch (static_cast<u32>(self->field_80)) {
                case 0:
                    Unk_c43ed0(fade, 0, 0, 0x28);
                    ++self->field_80;
                    break;
                case 1:
                    if (Unk_c44310(fade, 0))
                        ++self->field_80;
                    break;
                case 2:
                    ++self->field_78;
                    break;
                default:
                    return false;
            }
            break;
        }
        case 1:
            if (Unk_11c0030(self))
                ++self->field_78;
            break;
        case 2:
            return true;
    }
    return false;
}
