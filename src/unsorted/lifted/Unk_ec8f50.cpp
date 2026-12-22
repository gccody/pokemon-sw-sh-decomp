// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_137bc50;
namespace std {
inline namespace __1 {
template <bool>
struct __vector_base_common;
}
}  // namespace std
struct Unk_24ba4e0_Data_0_208_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
template <>
struct std::__1::__vector_base_common<true> {
    void __throw_out_of_range() const;
    void* field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(std::__1::__vector_base_common<true>, field_0, 0x0);
PKMN_OFFSET_ASSERT(std::__1::__vector_base_common<true>, field_8, 0x8);
struct Unk_ec8f50_Self {
    u64 _0[0xc];
    std::__1::__vector_base_common<true>* field_60;
    u8 _68[0x3c];
    s32 field_a4;
};
PKMN_OFFSET_ASSERT(Unk_ec8f50_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_ec8f50_Self, field_a4, 0xa4);
struct Unk_24ba4e0_Data_0_208;
struct Unk_24ba4e0_Data_0 {
    u64 _0[0x41];
    Unk_24ba4e0_Data_0_208* field_208;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0, field_208, 0x208);
struct Unk_ec8f50_S0 {
    u64 _0[0x1];
    u64 field_8;
    u8 _10[0x28];
};
PKMN_OFFSET_ASSERT(Unk_ec8f50_S0, field_8, 0x8);
struct Unk_24ba4e0_Data_0_208 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0_208, field_48, 0x48);
void Unk_137bc50_setField284(Unk_137bc50*, u32);
std::__1::__vector_base_common<true>* Unk_ec9070(void*);
extern Unk_24ba4e0_Data_0* Unk_24ba4e0;

// 0x7100ec8f50
std::__1::__vector_base_common<true>* Unk_ec8f50(void* a0) {
    Unk_ec8f50_Self* self = static_cast<Unk_ec8f50_Self*>(a0);
    std::__1::__vector_base_common<true>* p0 = self->field_60;
    s32 v0 = self->field_a4;
    void* p1 = p0->field_0;
    std::__1::__vector_base_common<true>* p5;
    if ((static_cast<s64>(p0->field_8 - reinterpret_cast<u64>(p1)) >> 3) * 0x6db6db6db6db6db7 >
        static_cast<u64>(static_cast<u32>(v0))) {
        u32 v1 = *reinterpret_cast<u32*>(static_cast<u8*>(p1) +
                                         static_cast<u64>(static_cast<u32>(v0)) * 0x38);
        Unk_24ba4e0_Data_0_208* p2 = Unk_24ba4e0->field_208;
        if (p2 != nullptr) {
            reinterpret_cast<Unk_24ba4e0_Data_0_208_48*>(&p2->field_48)->vf2();
        }
        Unk_137bc50_setField284(reinterpret_cast<Unk_137bc50*>(p2), v1);
        if (p2 != nullptr) {
            reinterpret_cast<Unk_24ba4e0_Data_0_208_48*>(&p2->field_48)->vf3();
        }
        std::__1::__vector_base_common<true>* p3 = self->field_60;
        void* p4 = p3->field_0;
        s32 v2 = self->field_a4;
        if ((static_cast<s64>(p3->field_8 - reinterpret_cast<u64>(p4)) >> 3) * 0x6db6db6db6db6db7 >
            static_cast<u64>(static_cast<u32>(v2))) {
            if (static_cast<Unk_ec8f50_S0*>(p4)[static_cast<u32>(v2)].field_8 ==
                0x83f48976e4060ce4) {
                return Unk_ec9070(self);
            }
            return p3;
        }
        p5 = p3;
    } else {
        p5 = p0;
    }
    p5->__throw_out_of_range();
}
