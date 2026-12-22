// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_1044db0_Self {
    u64 _0[0xc];
    u32 field_60;
    u32 field_64;
    u32 field_68;
};
PKMN_OFFSET_ASSERT(Unk_1044db0_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_1044db0_Self, field_64, 0x64);
PKMN_OFFSET_ASSERT(Unk_1044db0_Self, field_68, 0x68);
u64 Unk_137f870(void*, u32);
void Unk_137f9c0(void*, u32);
u64 Unk_137f950(void*, u32);
extern void* Unk_24ba4e0;

// 0x7101044db0
bool Unk_1044db0(void* a0) {
    Unk_1044db0_Self* self = static_cast<Unk_1044db0_Self*>(a0);
    if (self->field_64 == 1) {
        u32 v0 = self->field_60;
        u64 v1;
        void* p1;
        switch (v0) {
            case 2: {
                u64 r0 = Unk_137f870(Unk_24ba4e0, self->field_68);
                v1 = r0;
                if (!(static_cast<u32>(v1) & 1)) {
                    break;
                }
                void* p0 = Unk_24ba4e0;
                p1 = p0;
                Unk_137f9c0(p1, self->field_68);
                self->field_64 = 2;
                break;
            }
            case 4: {
                u64 r1 = Unk_137f950(Unk_24ba4e0, self->field_68);
                v1 = r1;
                if (!(static_cast<u32>(v1) & 1)) {
                    break;
                }
                void* p2 = Unk_24ba4e0;
                p1 = p2;
                Unk_137f9c0(p1, self->field_68);
                self->field_64 = 2;
                break;
            }
            case 3: {
                void* p3 = Unk_24ba4e0;
                p1 = p3;
                Unk_137f9c0(p1, self->field_68);
            }
            case 0:
            case 1:
            case 5:
                self->field_64 = 2;
                break;
        }
    }
    return self->field_64 != 0;
}
