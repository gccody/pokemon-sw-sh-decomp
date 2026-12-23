// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_619060_0;
struct Unk_619060_Self {
    u64 _0[0x6d];
    void* field_368;
    void* field_370;
    u8 _378[0x150];
    u64 field_4c8;
};
PKMN_OFFSET_ASSERT(Unk_619060_Self, field_368, 0x368);
PKMN_OFFSET_ASSERT(Unk_619060_Self, field_370, 0x370);
PKMN_OFFSET_ASSERT(Unk_619060_Self, field_4c8, 0x4c8);
bool Unk_61c110(void*, u32, void*);
void Unk_61b690(void*, bool, u32);

// 0x7100619060
void Unk_619060(Unk_619060_0* a0, bool a1, const u64& a2) {
    Unk_619060_Self* self = reinterpret_cast<Unk_619060_Self*>(a0);
    u64 v0 = *const_cast<u64*>(&a2);
    u64 v1 = self->field_4c8;
    self->field_4c8 =
        a1 ? v0 | v1 | 1
           : static_cast<u64>(static_cast<u32>(v1) & ~static_cast<u32>(v0)) & 0xfffffffe;
    u64 v2 = *const_cast<u64*>(&a2);
    u64 l0;
    l0 = v2 | 1;
    u64 l1;
    l1 = v2 | 2;
    void* p0 = self->field_368;
    void* p1 = self->field_370;
    if (p0 == p1) {
        return;
    }
    void* p2 = p0;
    do {
        if (Unk_61c110(p2, 0, &l0)) {
            Unk_61b690(p2, a1, 0);
        }
        if (Unk_61c110(p2, 0, &l1)) {
            Unk_61b690(p2, a1, 0);
        }
        p2 = static_cast<u8*>(p2) + 0x48;
    } while (p1 != p2);
}
