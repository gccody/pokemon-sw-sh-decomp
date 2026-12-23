// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_619130_Self {
    u64 _0[0x6d];
    void* field_368;
    void* field_370;
    u8 _378[0x158];
    u32 field_4d0;
};
PKMN_OFFSET_ASSERT(Unk_619130_Self, field_368, 0x368);
PKMN_OFFSET_ASSERT(Unk_619130_Self, field_370, 0x370);
PKMN_OFFSET_ASSERT(Unk_619130_Self, field_4d0, 0x4d0);
bool Unk_61c110(void*, u32, void*);
void Unk_61b690(void*, bool, u32);

// 0x7100619130
void Unk_619130(void* a0, bool a1, void* a2) {
    Unk_619130_Self* self = static_cast<Unk_619130_Self*>(a0);
    u64* p2_ = static_cast<u64*>(a2);
    u64 v0 = *p2_;
    u64 v1;
    if (a1) {
        v1 = *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0x4d0) | v0;
    } else {
        v1 = self->field_4d0 & ~static_cast<u32>(v0);
    }
    void* p0 = self->field_368;
    void* p1 = self->field_370;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0x4d0) = v1;
    if (p0 == p1) {
        return;
    }
    void* p2 = p0;
    do {
        if (Unk_61c110(p2, 0, p2_)) {
            Unk_61b690(p2, a1, 4);
        }
        p2 = static_cast<u8*>(p2) + 0x48;
    } while (p1 != p2);
}
