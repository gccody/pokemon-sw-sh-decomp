// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_767f20_Self {
    u64 _0[0x13];
    void* field_98;
};
PKMN_OFFSET_ASSERT(Unk_767f20_Self, field_98, 0x98);
struct Unk_76a5c0_Result {
    u64 _0[0x4e];
    void* field_270;
};
PKMN_OFFSET_ASSERT(Unk_76a5c0_Result, field_270, 0x270);
u32 Unk_771ff0(void*);
u32 Unk_7835b0(void*, void*, u64, u64, void*);
Unk_76a5c0_Result* Unk_76a5c0_get();

// 0x7100767f20
bool Unk_767f20(void* a0, void* a1, u64 a2, void* a3, void* a4) {
    Unk_767f20_Self* self = static_cast<Unk_767f20_Self*>(a0);
    u32* p3_ = static_cast<u32*>(a3);
    u32 r0 = Unk_771ff0(self->field_98);
    u32 r1 = Unk_7835b0(Unk_76a5c0_get()->field_270, self, a2, reinterpret_cast<u64>(a1), a4);
    *p3_ = r1;
    return r0 != r1;
}
