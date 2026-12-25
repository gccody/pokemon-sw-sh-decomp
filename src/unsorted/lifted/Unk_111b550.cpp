// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_239a418_Allocator;
template <typename>
struct Unk_239a418_Ref;
struct Unk_2418ee0;
template <>
struct Unk_239a418_Ref<Unk_2418ee0> {
    Unk_239a418_Ref() {}
    Unk_239a418_Ref(const Unk_239a418_Ref&);
    Unk_2418ee0* m_ptr;
};
PKMN_OFFSET_ASSERT(Unk_239a418_Ref<Unk_2418ee0>, m_ptr, 0x0);
struct Unk_2418ee0 {
    void Unk_111b170(s32, u64, u64);
    u64 _0[0x10];
    void* field_80;
    u64 field_88;
};
PKMN_OFFSET_ASSERT(Unk_2418ee0, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_2418ee0, field_88, 0x88);
struct Unk_111b550_Self {
    void* field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_111b550_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_111b550_Self, field_8, 0x8);
namespace nn {
namespace diag {
namespace detail {
[[noreturn]] void AbortImpl(const char*, const char*, const char*, s32);
}
}  // namespace diag
}  // namespace nn
template <class T0, class... T1>
Unk_239a418_Ref<T0> Unk_113edb0(Unk_239a418_Allocator*, T1&&...);

// 0x710111b550
Unk_239a418_Ref<Unk_2418ee0> Unk_111b550(void* a0, u64 a1) {
    Unk_111b550_Self* self = static_cast<Unk_111b550_Self*>(a0);
    Unk_239a418_Ref<Unk_2418ee0> result;
    if (a1 != 2) {
        nn::diag::detail::AbortImpl("", "", "", 0);
    }
    new (&result) Unk_239a418_Ref<Unk_2418ee0>(
        Unk_113edb0<Unk_2418ee0>(static_cast<Unk_239a418_Allocator*>(self->field_0)));
    result.m_ptr->field_80 = self->field_0;
    result.m_ptr->field_88 = self->field_8;
    result.m_ptr->Unk_111b170(0, 0, 0x1200000);
    result.m_ptr->Unk_111b170(1, 1, 0xc80000);
    result.m_ptr->Unk_111b170(2, 1, 0x2400000);
    result.m_ptr->Unk_111b170(3, 1, 0x2400000);
    result.m_ptr->Unk_111b170(4, 1, 0x2400000);
    result.m_ptr->Unk_111b170(5, 1, 0xe00000);
    result.m_ptr->Unk_111b170(6, 1, 0xe00000);
    result.m_ptr->Unk_111b170(7, 1, 0xe00000);
    result.m_ptr->Unk_111b170(8, 1, 0xe00000);
    result.m_ptr->Unk_111b170(9, 1, 0xe00000);
    result.m_ptr->Unk_111b170(0xa, 1, 0xe00000);
    result.m_ptr->Unk_111b170(0xb, 1, 0xe00000);
    result.m_ptr->Unk_111b170(0xc, 1, 0xe00000);
    result.m_ptr->Unk_111b170(0xd, 1, 0xe00000);
    result.m_ptr->Unk_111b170(0xe, 0, 0x1b00000);
    result.m_ptr->Unk_111b170(0xf, 0, 0xa00000);
    result.m_ptr->Unk_111b170(0x10, 0, 0x1200000);
    result.m_ptr->Unk_111b170(0x11, 0, 0x2c00000);
    result.m_ptr->Unk_111b170(0x14, 0, 0x1480000);
    result.m_ptr->Unk_111b170(0x12, 0, 0xa00000);
    result.m_ptr->Unk_111b170(0x13, 1, 0x800000);
    return result;
}
