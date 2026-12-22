// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_59b250_Model;
struct Unk_5b5100;
struct Unk_5b5120;
namespace std {
inline namespace __1 {
template <bool>
struct __vector_base_common;
}
}  // namespace std
template <>
struct std::__1::__vector_base_common<true> {
    [[noreturn]] void __throw_out_of_range() const;
};
struct Unk_2398c40 {
    void Unk_5b50c0();
};
struct Unk_59a930_Arg1 {
    u32 _0[0x1];
    u32 field_4;
};
PKMN_OFFSET_ASSERT(Unk_59a930_Arg1, field_4, 0x4);
struct Unk_59a930_Self {
    u64 _0[0x3a];
    void* field_1d0;
    u64 field_1d8;
};
PKMN_OFFSET_ASSERT(Unk_59a930_Self, field_1d0, 0x1d0);
PKMN_OFFSET_ASSERT(Unk_59a930_Self, field_1d8, 0x1d8);
struct Unk_59b250_Self {
    u64 _0[0x3a];
    Unk_2398c40** field_1d0;
    Unk_2398c40** field_1d8;
};
PKMN_OFFSET_ASSERT(Unk_59b250_Self, field_1d0, 0x1d0);
PKMN_OFFSET_ASSERT(Unk_59b250_Self, field_1d8, 0x1d8);
struct Unk_59b2f0_Arg1 {
    u32 _0[0x1];
    u32 field_4;
};
PKMN_OFFSET_ASSERT(Unk_59b2f0_Arg1, field_4, 0x4);
struct Unk_59b2f0_Self {
    u64 _0[0x3a];
    void* field_1d0;
    u64 field_1d8;
};
PKMN_OFFSET_ASSERT(Unk_59b2f0_Self, field_1d0, 0x1d0);
PKMN_OFFSET_ASSERT(Unk_59b2f0_Self, field_1d8, 0x1d8);
struct Unk_59b330_Arg1 {
    u32 _0[0x1];
    u32 field_4;
};
PKMN_OFFSET_ASSERT(Unk_59b330_Arg1, field_4, 0x4);
struct Unk_59b330_Self {
    u64 _0[0x3a];
    void* field_1d0;
    u64 field_1d8;
};
PKMN_OFFSET_ASSERT(Unk_59b330_Self, field_1d0, 0x1d0);
PKMN_OFFSET_ASSERT(Unk_59b330_Self, field_1d8, 0x1d8);
void Unk_5b5100_call(const Unk_5b5100*, void*);
void Unk_5b5120_call(const Unk_5b5120*);

// 0x710059a930
void Unk_59a930(void* a0, void* a1) {
    Unk_59a930_Self* self = static_cast<Unk_59a930_Self*>(a0);
    Unk_59a930_Arg1* p1_ = static_cast<Unk_59a930_Arg1*>(a1);
    void* p0 = self->field_1d0;
    u32 v0 = p1_->field_4;
    if (static_cast<u64>(static_cast<s64>(self->field_1d8 - reinterpret_cast<u64>(p0)) >> 3) <=
        static_cast<u64>(v0)) {
        reinterpret_cast<std::__1::__vector_base_common<true>*>(&self->field_1d0)
            ->__throw_out_of_range();
    }
    reinterpret_cast<Unk_2398c40*>(static_cast<u64*>(p0)[v0])->Unk_5b50c0();
}

// 0x710059b250
void Unk_59b250(Unk_59b250_Model* a0) {
    Unk_59b250_Self* self = reinterpret_cast<Unk_59b250_Self*>(a0);
    Unk_2398c40** p0 = self->field_1d0;
    if (self->field_1d8 == p0) {
        reinterpret_cast<std::__1::__vector_base_common<true>*>(&self->field_1d0)
            ->__throw_out_of_range();
    }
    (*p0)->Unk_5b50c0();
}

// 0x710059b2f0
void Unk_59b2f0(void* a0, void* a1, void* a2) {
    Unk_59b2f0_Self* self = static_cast<Unk_59b2f0_Self*>(a0);
    Unk_59b2f0_Arg1* p1_ = static_cast<Unk_59b2f0_Arg1*>(a1);
    void* p0 = self->field_1d0;
    u32 v0 = p1_->field_4;
    if (static_cast<u64>(static_cast<s64>(self->field_1d8 - reinterpret_cast<u64>(p0)) >> 3) <=
        static_cast<u64>(v0)) {
        reinterpret_cast<std::__1::__vector_base_common<true>*>(&self->field_1d0)
            ->__throw_out_of_range();
    }
    Unk_5b5100_call(reinterpret_cast<const Unk_5b5100*>(static_cast<u64*>(p0)[v0]), a2);
}

// 0x710059b330
void Unk_59b330(void* a0, void* a1) {
    Unk_59b330_Self* self = static_cast<Unk_59b330_Self*>(a0);
    Unk_59b330_Arg1* p1_ = static_cast<Unk_59b330_Arg1*>(a1);
    void* p0 = self->field_1d0;
    u32 v0 = p1_->field_4;
    if (static_cast<u64>(static_cast<s64>(self->field_1d8 - reinterpret_cast<u64>(p0)) >> 3) <=
        static_cast<u64>(v0)) {
        reinterpret_cast<std::__1::__vector_base_common<true>*>(&self->field_1d0)
            ->__throw_out_of_range();
    }
    Unk_5b5120_call(reinterpret_cast<const Unk_5b5120*>(static_cast<u64*>(p0)[v0]));
}
