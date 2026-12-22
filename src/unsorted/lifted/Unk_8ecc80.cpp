// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_23bdfd0_Entry;
template <u32 N>
struct Unk_Block {
    u32 words[N / 4];
};
struct Unk_8ecc80_Local48 {
    void* field_0;
    struct {
        u8 field_8[0x18];
    };
};
PKMN_OFFSET_ASSERT(Unk_8ecc80_Local48, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_8ecc80_Local48, field_8, 0x8);
struct Unk_8ecc80_Self {
    u64 _0[0x1];
    void* field_8;
    u8 _10[0x48];
    void* field_58;
    struct {
        u8 field_60[0x18];
    };
};
PKMN_OFFSET_ASSERT(Unk_8ecc80_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_8ecc80_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_8ecc80_Self, field_60, 0x60);
struct Unk_23c9470_ArrayDeleter {
    template <class T0>
    void operator()(T0*) const;
};
namespace nn {
namespace diag {
namespace detail {
[[noreturn]] void AbortImpl(const char*, const char*, const char*, s32);
}
}  // namespace diag
}  // namespace nn
Unk_8ecc80_Local48 Unk_8ecd50(void*, u64, void*);

// 0x71008ecc80
void Unk_8ecc80(void* a0) {
    Unk_8ecc80_Self* self = static_cast<Unk_8ecc80_Self*>(a0);
    if (self->field_58 != nullptr) {
        nn::diag::detail::AbortImpl("", "", "", 0);
    }
    void* p0 = self->field_8;
    void* l0;
    l0 = p0;
    Unk_8ecc80_Local48 l1 = Unk_8ecd50(p0, 7, &l0);
    void* p1 = l1.field_0;
    l1.field_0 = nullptr;
    void* p2 = self->field_58;
    self->field_58 = p1;
    Unk_23c9470_ArrayDeleter* p3 = reinterpret_cast<Unk_23c9470_ArrayDeleter*>(self->field_60);
    if (p2 != nullptr) {
        p3->operator()<Unk_23bdfd0_Entry>(static_cast<Unk_23bdfd0_Entry*>(p2));
        void* p4 = l1.field_0;
        *reinterpret_cast<Unk_Block<0x18>*>(
            reinterpret_cast<Unk_23c9470_ArrayDeleter*>(self->field_60)) =
            *reinterpret_cast<Unk_Block<0x18>*>(
                reinterpret_cast<Unk_23c9470_ArrayDeleter*>(l1.field_8));
        l1.field_0 = nullptr;
        if (p4 == nullptr) {
            return;
        }
        reinterpret_cast<Unk_23c9470_ArrayDeleter*>(l1.field_8)
            ->operator()<Unk_23bdfd0_Entry>(static_cast<Unk_23bdfd0_Entry*>(p4));
        return;
    }
    *reinterpret_cast<Unk_Block<0x18>*>(
        reinterpret_cast<Unk_23c9470_ArrayDeleter*>(self->field_60)) =
        *reinterpret_cast<Unk_Block<0x18>*>(
            reinterpret_cast<Unk_23c9470_ArrayDeleter*>(l1.field_8));
    l1.field_0 = nullptr;
}
