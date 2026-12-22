// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_14e62c0_Cell;
struct Unk_91c3c0_Self {
    u64 _0[0xc6];
    void* field_630;
    u64 field_638;
};
PKMN_OFFSET_ASSERT(Unk_91c3c0_Self, field_630, 0x630);
PKMN_OFFSET_ASSERT(Unk_91c3c0_Self, field_638, 0x638);
bool Unk_14e6dd0(void*, void*);
void Unk_14e62c0(u64, const u64&, Unk_14e62c0_Cell*, Unk_14e62c0_Cell*);
void Unk_91b5c0(void*, u64, u64, u32);
extern u8 Unk_23be410 __attribute__((visibility("hidden")));

// 0x710091c3c0
void Unk_91c3c0(void* a0) {
    Unk_91c3c0_Self* self = static_cast<Unk_91c3c0_Self*>(a0);
    if (!Unk_14e6dd0(self->field_630, &self->field_638)) {
        u32 v0 = 0;
        u64 v1 = 0;
        u32 v2;
        for (;;) {
            void* p0 = self->field_630;
            u64 l0;
            l0 = 0;
            Unk_14e62c0(reinterpret_cast<u64>(p0), *reinterpret_cast<u64*>(&Unk_23be410 + v1),
                        reinterpret_cast<Unk_14e62c0_Cell*>(&l0), nullptr);
            bool r0 = Unk_14e6dd0(p0, &l0);
            v2 = v0 + !r0;
            if (v1 == 0xa8 || r0) {
                break;
            }
            v0 = v2;
            v1 = v1 + 0x18;
        }
        self->field_638 = static_cast<u64>(v2) << 0x20;
    }
    Unk_91b5c0(self, reinterpret_cast<u64>(self->field_630), self->field_638, 1);
}
