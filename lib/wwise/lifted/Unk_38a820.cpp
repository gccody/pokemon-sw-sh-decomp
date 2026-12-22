// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_38a820_Self {
    u64 field_0;
    u32 field_8;
    u32 field_c;
    u32 field_10;
};
PKMN_OFFSET_ASSERT(Unk_38a820_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_38a820_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_38a820_Self, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_38a820_Self, field_10, 0x10);
void* Unk_3045e0(s32, u64);
void Unk_389540(void*);
void Unk_389590(void*);
void Unk_3047c0(s32, void*);
extern u32 Unk_237e820;

// 0x710038a820
void* Unk_38a820(void* a0) {
    Unk_38a820_Self* self = static_cast<Unk_38a820_Self*>(a0);
    u32 v0 = self->field_8;
    u32 v1 = self->field_10;
    if (v0 < v1) {
        u32 v2 = Unk_237e820;
        void* r0 = Unk_3045e0(v2, 0x98);
        if (r0 == nullptr) {
            return nullptr;
        }
        Unk_389540(r0);
        u32 v3 = self->field_8;
        u32 v4 = self->field_c;
        if (v3 < v4) {
            u64 v5 = self->field_0;
            self->field_8 = v3 + 1;
            void** p0 = &static_cast<void**>(reinterpret_cast<void*>(v5))[v3];
            if (p0 != nullptr) {
                *p0 = r0;
                return r0;
            }
        }
        u32 v6 = Unk_237e820;
        Unk_389590(r0);
        Unk_3047c0(v6, r0);
    }
    return nullptr;
}
