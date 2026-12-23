// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_e6f190_Self {
    u64 _0[0x3];
    void* field_18;
};
PKMN_OFFSET_ASSERT(Unk_e6f190_Self, field_18, 0x18);
void Unk_e66a10(void*);
void Unk_e66990(void*);
void Unk_e66e60(void*, u32);

// 0x7100e6f190
void Unk_e6f190(void* a0, u32 a1, bool a2) {
    Unk_e6f190_Self* self = static_cast<Unk_e6f190_Self*>(a0);
    switch (a1) {
        case 4: {
            void* p0 = self->field_18;
            if (a2) {
                Unk_e66a10(p0);
            } else {
                Unk_e66990(p0);
            }
            Unk_e66e60(self->field_18, 1);
            return;
        }
        case 0:
        case 1: {
            void* p1 =
                reinterpret_cast<void**>(reinterpret_cast<u8*>(self) + 0x8)[static_cast<s32>(a1)];
            if (a2) {
                Unk_e66a10(p1);
                return;
            }
            Unk_e66990(p1);
            return;
        }
        case 2: {
            void* p2 = self->field_18;
            if (a2) {
                Unk_e66a10(p2);
            } else {
                Unk_e66990(p2);
            }
            Unk_e66e60(self->field_18, 0);
            return;
        }
        default:
            return;
    }
}
