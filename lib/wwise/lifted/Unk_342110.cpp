// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_342110_Self {
    void* field_0;
    u8 field_8;
};
PKMN_OFFSET_ASSERT(Unk_342110_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_342110_Self, field_8, 0x8);
void Unk_3047c0(s32, void*);
extern "C" unsigned long strlen(const char*);
bool Unk_341fc0(void*, void*, void*);
extern u32 Unk_237e820;

// 0x7100342110
bool Unk_342110(void* a0, void* a1, void* a2) {
    Unk_342110_Self* self = static_cast<Unk_342110_Self*>(a0);
    if (self->field_8 != 0) {
        Unk_3047c0(Unk_237e820, self->field_0);
    }
    self->field_0 = nullptr;
    self->field_8 = 0;
    u64 r0 = strlen(static_cast<const char*>(a1));
    u64 r1 = strlen(static_cast<const char*>(a2));
    if (r0 > r1) {
        if (r1 != 0) {
            u64 v0 = 0;
            do {
                if (static_cast<u8*>(reinterpret_cast<void*>(reinterpret_cast<u64>(static_cast<u8*>(a1) + r0) - r1))[v0] != static_cast<u8*>(a2)[v0]) {
                    return Unk_341fc0(self, a1, a2);
                }
                v0 = v0 + 1;
            } while (r1 > static_cast<u64>(static_cast<u32>(v0)));
            self->field_0 = a1;
            self->field_8 = 0;
            return true;
        }
        self->field_0 = a1;
        self->field_8 = 0;
        return true;
    }
    return Unk_341fc0(self, a1, a2);
}
