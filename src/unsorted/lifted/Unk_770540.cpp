// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_7805e0;
struct Unk_780600;
struct Unk_770540_Self {
    u64 field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_770540_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_770540_Self, field_8, 0x8);
u32 Unk_7693e0(u32);
void* Unk_780600_update(Unk_780600*);
u32 Unk_770470(void*, u32);
void* Unk_7805e0_update(Unk_7805e0*);

// 0x7100770540
u32 Unk_770540(void* a0, u32 a1, u16 a2) {
    Unk_770540_Self* self = static_cast<Unk_770540_Self*>(a0);
    void* p0;
    u32 v7;
    if (a1 != 0x351 || a2 != 0) {
        if (a1 != 0x351 || a2 != 1) {
            if (self != nullptr) {
                u64 v0 = self->field_0;
                u64 v1 = self->field_8;
                u64 v2 = v0;
                u64 v3 = v1;
                u32 v4;
                do {
                    v4 = static_cast<u32>(v2) + static_cast<u32>(v3);
                    u64 v5 = (v2 ^ v3) >> 27 | (v2 ^ v3) << 37;
                    u64 v6 = v2 ^ v3 ^ (v2 >> 40 | v2 << 24) ^ (v2 ^ v3) << 0x10;
                    v2 = v6;
                    v3 = v5;
                } while ((v4 & 0x1f) > 0x18);
                self->field_0 = v2;
                self->field_8 = v3;
                return v4 & 0x1f;
            }
            return Unk_7693e0(0x19);
        }
        u8 l0;
        void* r0 = Unk_780600_update(reinterpret_cast<Unk_780600*>(&l0));
        p0 = r0;
        v7 = Unk_770470(self, l0);
    } else {
        u8 l1;
        void* r1 = Unk_7805e0_update(reinterpret_cast<Unk_7805e0*>(&l1));
        p0 = r1;
        v7 = Unk_770470(self, l1);
    }
    return static_cast<u32*>(p0)[static_cast<u8>(v7)];
}
